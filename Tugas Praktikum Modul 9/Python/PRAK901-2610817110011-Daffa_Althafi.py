daftarBarang = input().split(", ")
tambahBarang = input()
sudahBeli = input()

daftarBarang.append(tambahBarang)

if sudahBeli in daftarBarang:
    daftarBarang.remove(sudahBeli)
else:
    print(f"{sudahBeli} tidak ada di daftar")

print(f"Daftar belanja : {daftarBarang}")
print(f"Jumlah barang : {len(daftarBarang)}")    