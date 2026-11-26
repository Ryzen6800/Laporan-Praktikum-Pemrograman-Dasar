#include <stdio.h>

void tukar(int *a, int *b)
{
    int sementara;

    sementara = *a;
    *a = *b;
    *b = sementara;
}

int main()
{
    int kursiAndi, kursiBudi;

    scanf("%d %d", &kursiAndi, &kursiBudi);

    printf("Sebelum ditukar: Andi = %d, Budi = %d\n", kursiAndi, kursiBudi);

    tukar(&kursiAndi, &kursiBudi);

    printf("Sesudah ditukar: Andi = %d, Budi = %d\n", kursiAndi, kursiBudi);

    return 0;
}
