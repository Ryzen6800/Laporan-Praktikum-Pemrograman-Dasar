#include <stdio.h>

    struct Peserta
{
    char nama[100];
    int umur;
    int skor;
};

int main()
{
    struct Peserta p[100];
    int n, juara = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        scanf("%99s %d %d", &p[i].nama, &p[i].umur, &p[i].skor);
    }

    for (int i = 1; i < n; i++)
    {
        if (p[i].skor > p[juara].skor)
        {
            juara = i;
        }
    }

    printf("Peserta dengan skor tertinggi adalah %s dengan skor %d\n", p[juara].nama, p[juara].skor);

    return 0;
}