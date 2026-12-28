# VoltLab 2.0

[Otevřít kalkulačky / Open calculators](https://josefbartu1980-cyber.github.io/LED-Resistor-Calculator/) · [English](#english)

Osm elektrotechnických kalkulaček pro studenty. Zadej hodnoty, vyber jednotky a pod schématem uvidíš dosazení do vzorce. Výpočty probíhají přímo v prohlížeči.

## Vyzkoušej si to

| Kalkulačka | Zadání | Výsledek |
|---|---|---|
| Předřadný rezistor LED | 3,3 V, LED 2 V, 1 mA | 1 300 Ω |
| Ohmův zákon | 5 V, 10 mA | 500 Ω |
| Nezatížený dělič | 12 V, R₁ = 10 kΩ, R₂ = 5 kΩ | 4 V na R₂ |
| Rezistory v sérii | 100 Ω a 220 Ω | 320 Ω |
| Paralelní rezistory | 100 Ω a 220 Ω | 68,75 Ω |
| Kondenzátory | 10 µF a 20 µF | paralelně 30 µF, sériově ≈ 6,67 µF |
| Stejnosměrný výkon | 12 V, 250 mA | 3 W |
| Čtyři proužky | hnědá, černá, červená, zlatá | 1 kΩ ±5 % |

- Klepnutím na příslušnou součástku ve schématu vybereš její vstup. Změnou jednotky změníš význam zadaného čísla.
- U odporů a kapacit můžeš kombinovat dvě až šest součástek. Výpočty předpokládají ideální součástky.
- Tlačítkem **Uložit výpočet** uložíš až 20 výsledků v tomto prohlížeči. Historii vymažeš přes **Smazat vše**.
- Pro použití bez internetu stáhni a otevři `index.html`. Není potřeba nic instalovat.

## Původní program v C

Soubor `main.c` počítá odpor pro napájení 3,3 V a proud 1 mA. Zadej napětí LED větší než 1,5 V a nejvýše 3 V. Program přijímá čárku i tečku. Při 2 V dostaneš (3,3 − 2) / 0,001 = 1 300 Ω.

```sh
gcc -std=c11 main.c -o led
./led
```

Ve Windows spusť `.\\led.exe`.

## English

VoltLab is a bilingual collection of eight electronics calculators. Open the link above and select **EN**, or download and open `index.html` offline. No build step or external dependencies are required.

- Find the LED series resistance, solve Ohm’s law, or calculate the unloaded voltage across the lower resistor in a voltage divider.
- Combine two to six resistors or capacitors in series or parallel. The calculations assume ideal components.
- Calculate DC power or decode a four-band resistor, including its tolerance range.
- Tap an input component in the diagram to select its field. Changing the unit reinterprets the number. For example, 12 V and 250 mA give 3 W.
- Switch between light and dark themes. **Save result** keeps up to 20 results locally in your browser. Use **Clear all** to remove them.

The original C exercise in `main.c` uses a fixed 3.3 V supply and 1 mA current. Compile using the GCC commands above. Enter an LED voltage greater than 1.5 V and at most 3 V.

[Report an issue / Nahlásit chybu](https://github.com/josefbartu1980-cyber/LED-Resistor-Calculator/issues) · [MIT](LICENSE)
