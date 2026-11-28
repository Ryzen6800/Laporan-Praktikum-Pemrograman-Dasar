jumlahKota = int(input())
daftarKota = []

for i in range(jumlahKota):
    nama, lintang, bujur = input().split()

    kota = (nama, float(lintang), float(bujur))
    daftarKota.append(kota)

for nama, lintang, bujur in daftarKota:
    print(f"{nama} : lintang {lintang}, bujur {bujur}")

print("Tujuan pertama :", daftarKota[0])