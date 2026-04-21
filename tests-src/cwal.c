#define STB_IMAGE_IMPLEMENTATION
#include "/usr/include/stb/stb_image.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <math.h>

#define K 16
#define ITERATIONS 15

typedef struct {
    float r, g, b;
} Color;

float luminance(Color c)
{
    return 0.299f * c.r + 0.587f * c.g + 0.114f * c.b;
}

float distance2(Color a, Color b)
{
    float dr = a.r - b.r;
    float dg = a.g - b.g;
    float db = a.b - b.b;
    return dr*dr + dg*dg + db*db;
}

int main(int argc, char **argv)
{
    if(argc<2)
    {
        printf("usage: %s <filename>", argv[0]);
        return 1;
    }

    int mode = 1;
    int width, height, channels;

    unsigned char *data = stbi_load(argv[1], &width, &height, &channels, 3);

    if(!data)
    {
        printf("error in load image\n");
        return 1;
    }

    srand(time(NULL));

    int pixel_count = width * height;

    Color *centroids = malloc(sizeof(Color) * K);
    int *labels = malloc(sizeof(int) * pixel_count);

    for(int i=0;i<K;i++)
    {
        int idx = rand() % pixel_count;
        centroids[i].r = data[idx*3 + 0];
        centroids[i].b = data[idx*3 + 1];
        centroids[i].g = data[idx*3 + 2];
    }

    for(int it=0;it<ITERATIONS;it++)
    {
        for(int i=0;i<pixel_count;i++)
        {
            Color p = {
                data[i*3 + 0],
                data[i*3 + 1],
                data[i*3 + 2]
            };

            float best_dist= 1e30;
            int best_k = 0;

            for(int k=0;k<K;k++)
            {
                float d = distance2(p, centroids[k]);
                if(d<best_dist)
                {
                    best_dist = d;
                    best_k = k;
                }
            }

            labels[i] = best_k;

        }

        Color new_centroids[K] = {0};
        int counts[K] = {0};

        for(int i=0;i<pixel_count;i++)
        {
            int k = labels[i];
            new_centroids[k].r += data[i*3 + 0];
            new_centroids[k].g += data[i*3 + 1];
            new_centroids[k].b += data[i*3 + 2];

            counts[k]++;
        }
        for(int k=0;k<K;k++)
        {
            if(counts[K]>0)
            {
                centroids[k].r = new_centroids[k].r / counts[k];
                centroids[k].g = new_centroids[k].g / counts[k];
                centroids[k].b = new_centroids[k].b / counts[k];
            }
        }
        int bg_index = 0;
        float best_luma = luminance(centroids[0]);

        for(int k=1;k<K;k++)
        {
            float l = luminance(centroids[k]);

            if(mode)
            {
                if(l<best_luma)
                {
                    best_luma = l;
                    bg_index = k;
                }
            } else {
                if(l>best_luma)
                {
                    best_luma = l;
                    bg_index = k;
                }
            }
        }

        int fg_index = 0;
        float max_contrast = 0.0f;

        Color bg = centroids[bg_index];
        float bg_luma = luminance(bg);

        for(int k=0;k<K;k++)
        {
            if(k==bg_index) continue;

            float l = luminance(centroids[k]);
            float contrast = fabsf(l - bg_luma);

            if(contrast>max_contrast)
            {
                max_contrast = contrast;
                fg_index = k;
            }
        }

    printf("\n");
    for(int k=0;k<K;k++)
    {
        printf("Background #%02x%02x%02x\n",
                (int)centroids[bg_index].r,
                (int)centroids[bg_index].g,
                (int)centroids[bg_index].b
              );
        printf("Foreground #%02x%02x%02x\n",
                (int)centroids[fg_index].r,
                (int)centroids[fg_index].g,
                (int)centroids[fg_index].b
                );

//        printf("\nAccents:\n");
//        for(int k=0;k<K;k++)
//        {
//        if(k == bg_index || k == fg_index) continue;
//
//        printf("#%02x%02x%02x\n",
//                (int)centroids[k].r,
//                (int)centroids[k].g,
//                (int)centroids[k].b
//                );
//      }
    }

    free(centroids);
    free(labels);
    stbi_image_free(data);

    return 0;
    }
}
