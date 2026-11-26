#include <stdio.h>

struct Dompet
{
    char nama[1000];
    int saldo;
};

void topUp(struct Dompet *a, int b) 
{
    a->saldo = a->saldo + b;
    printf("Top up %d berhasil, saldo = %d\n", b, a->saldo);
}

void bayar(struct Dompet *a, int b)
{
    if (a->saldo >= b)
    {
        a->saldo = a->saldo - b;
        printf("Bayar %d berhasil, saldo = %d\n", b, a->saldo);
    }
    else
    {
                
    }
}

int main()
{
    struct Dompet d;
    int jumlahTransaksi;
    int nominal;
    char jenisTransaksi;

    scanf("%s %d", d.nama, &d.saldo);
    scanf("%d", &jumlahTransaksi);

    for (int i = 0; i < jumlahTransaksi; i++)
    {
        scanf("%s %d", &jenisTransaksi, &nominal);

        if (jenisTransaksi == 'T')
        {
            topUp(&d, nominal);
        }
        else if (jenisTransaksi == 'B')
        {
            bayar(&d, nominal);
        }
    }
    printf("Saldo akhir %s = %d", d.nama, d.saldo);
    return 0;
}
