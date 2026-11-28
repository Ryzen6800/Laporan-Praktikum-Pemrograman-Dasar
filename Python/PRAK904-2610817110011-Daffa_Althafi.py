jumlahBarang = int(input())
stok = {}

for i in range(jumlahBarang):
    namaBarang, persediaan = input().split()
    stok[namaBarang] = int(persediaan)
    
for namaBarang, persediaan in stok.items():
    print(f"{namaBarang} : {persediaan}")
    
cariBarang = input()
    
if cariBarang in stok:
    print(f"Stok {cariBarang} saat ini : {stok[cariBarang]}")
else:
    print(f"Barang {cariBarang} tidak ada di gudang")
