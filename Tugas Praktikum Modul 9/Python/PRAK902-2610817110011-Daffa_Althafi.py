nilai = list(map(int, input().split()))
nilaiTertinggi = max(nilai)
nilaiTerendah = min(nilai)
nilaiRata2 = sum(nilai) / len(nilai)

nilai.sort()

print(f"Nilai urut : {nilai}")
print(f"Tertinggi : {nilaiTertinggi}")
print(f"Terendah : {nilaiTerendah}")
print(f"Rata-rata : {nilaiRata2:.2f}")   