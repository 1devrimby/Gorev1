mesafeler=[12,23,35,49,51,62,1,420,78,88,93,126,386,364,264,296,263,163,197,132,152,55]
def en_kucuk(lst):
	kucuk=lst[0]
	for a in lst:
		if  a <kucuk:
			kucuk=a
	return kucuk
def en_buyuk(lst):
	buyuk=lst[0]
	for  a in lst:
		if  a > buyuk:
			buyuk=a
	return buyuk
def ortalama(lst):
    toplam=0
    for a in lst:
        toplam=toplam+a
    return toplam/len(lst)

temiz_mesafeler = []
for a in mesafeler:
	if 2<=a<=400:
		temiz_mesafeler.append(a)

print("Ham En Kucuk:", en_kucuk(mesafeler))

print("Ham En Buyuk:", en_buyuk(mesafeler))

print("Ham Ortalama:", ortalama(mesafeler))

print("Temiz Liste:", (temiz_mesafeler))

print("Temiz En Kucuk:", en_kucuk(temiz_mesafeler))

print("Temiz En Buyuk:", en_buyuk(temiz_mesafeler))

print("Temiz Ortalama:", ortalama(temiz_mesafeler))
