jumlahBarang = int(input())
stok = {}

for i in range(jumlahBarang):
    namaBarang, persediaan = input().split()
    stok[namaBarang] = int(persediaan)

jumlahPenjualan  = int(input())

for i in range(jumlahPenjualan):
    namaBarang, terjual = input().split()
    terjual = int(terjual)

    if namaBarang not in stok:
        print(f"Barang {namaBarang} tidak ada")     
    elif stok[namaBarang] < terjual:
        print(f"Stok {namaBarang} tidak cukup")
    else:
        sisa = stok[namaBarang] - terjual
        stok[namaBarang] = sisa
        print(f"Terjual {namaBarang} {terjual}, sisa {sisa}")

print(f"Stok akhir : {stok}") 