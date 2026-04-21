#include <stdio.h>
#include <stdint.h>

#define SAMPLE_RATE 8000
#define SECONDS 10
#define NSAMPLES (SAMPLE_RATE * SECONDS)

int main() {
    FILE *f = fopen("out.wav", "wb");

    uint32_t datasize = NSAMPLES * 2;
    fwrite("RIFF", 1, 4, f);
    uint32_t size = 36 + datasize;
    fwrite(&size, 4, 1, f);
    fwrite("WAVEfmt ", 1, 8, f);

    uint32_t fmt_size = 16;
    uint16_t audio_fmt = 1;
    uint16_t channels = 1;
    uint32_t samplerate = SAMPLE_RATE;
    uint32_t byterate = SAMPLE_RATE * 2;
    uint16_t align = 2;
    uint16_t bits = 16;

    fwrite(&fmt_size, 4, 1, f);
    fwrite(&audio_fmt, 2, 1, f);
    fwrite(&channels, 2, 1, f);
    fwrite(&samplerate, 4, 1, f);
    fwrite(&byterate, 4, 1, f);
    fwrite(&align, 2, 1, f);
    fwrite(&bits, 2, 1, f);

    fwrite("data", 1, 4, f);
    fwrite(&datasize, 4, 1, f);

    double a=0,b=0,c=0,d=0,e=0;
    double n = 1.23;

    for (long t = 0; t < NSAMPLES; t++) {
        b += (n * 2 * (1 << ((t>>12)&7)) / 12);
        a += b;
        c = (a - b) / 800;

        e += (n * (1 << ((t>>16)&7)) / 12);
        d += e;
        double g = d - 1600;

        double sample = c + g;

        if (sample > 1) sample = 1;
        if (sample < -1) sample = -1;

        int16_t out = (int16_t)(sample * 32767);
        fwrite(&out, 2, 1, f);
    }

    fclose(f);
}
