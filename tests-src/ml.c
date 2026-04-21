#include <stdio.h>

#define N 4

void d_relu(float *x, float *W, float *b, float *y) 
{
    for(int i = 0; i < N; i++) 
    {
        float acc = b[i];
        for(int j = 0; j < N; j++) 
        {
            acc += W[i*N + j] * x[j];
        }
        y[i] = acc > 0 ? acc : 0; // ReLU
    }
}

int main() 
{
    float x[N] = {1.0 -2.0, 0.5, 0.5, 3.0};
    float W[N*N] = {
        0.2, -0.1, 0.4, 0.7,
        0.5, 0.3, -0.2, 0.1,
        -0.6, 0.8, 0.9, -0.4,
        0.1, 0.2, 0.3, 0.4
    };

    float b[N] = {0.1, 0.2, 0.3, 0.4};
    float y[N];

    d_relu(x, W, b, y);

    for(int i = 0; i < N; i++) 
    {
        printf("y[%d] = %f\n", i, y[i]);
    }
}
