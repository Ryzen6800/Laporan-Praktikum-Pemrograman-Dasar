#include <stdio.h>

int main()
{
    int nilai;
    scanf("%d", &nilai);

    int *nilaiUbah = &nilai;

    printf("Nilai variabel = %d\n", nilai);
    printf("Alamat variabel = %p\n", &nilai);
    printf("Nilai melalui pointer = %d\n", *nilaiUbah);

    *nilaiUbah *= 2;
    printf("Nilai setelah diubah lewat pointer = %d\n", *nilaiUbah);

    return 0;
}