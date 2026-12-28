# Kalkulačka rezistoru pro LED

Jednoduchý program v C pro začátečníky. Spočítá odpor předřadného rezistoru při napájení 3,3 V a proudu 1 mA.

## Spuštění s GCC

V terminálu ve složce s programem spusť tyto příkazy.

```sh
gcc -std=c11 main.c -o led
./led
```

Ve Windows použij pro spuštění ` .\led.exe`.

## Vyzkoušej si výpočet

Zadej napětí LED větší než 1,5 V a nejvýše 3 V. Můžeš použít tečku i čárku.

Pro LED s napětím 2 V zbývá na rezistoru 1,3 V. Podle Ohmova zákona vyjde R = 1,3 / 0,001 = 1 300 Ω.

| Vstup | Výsledek |
| --- | --- |
| 1,5 | Chybný rozsah |
| 2 | 1 300 Ω |
| 2,7 | 600 Ω |
| 3 | 300 Ω |
| 3,1 | Chybný rozsah |
