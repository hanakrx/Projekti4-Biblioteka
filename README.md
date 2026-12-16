# Sistemi i Menaxhimit të Bibliotekës

Projekti 4 – Veglat bazë softuerike, Universiteti i Prishtinës "Hasan Prishtina", FIEK.

Një aplikacion i thjeshtë konsole në C++ për menaxhimin e librave, anëtarëve dhe huazimeve.

## Funksionalitetet
- Shtimi dhe listimi i librave
- Regjistrimi dhe listimi i anëtarëve
- Huazimi dhe kthimi i librave

## Struktura e projektit
| Skedari | Përshkrimi | Përgjegjës |
|---|---|---|
| `main.cpp` | Menuja kryesore | Hana Krasniqi |
| `Book.h` | Librat | Leuarta Vokshi |
| `Member.h` | Anëtarët | Albiona Muriqi |
| `Loan.h` | Huazimi dhe kthimi | Aurela Nikqi |

## Si të nisni projektin lokal
Kërkohet një kompajler C++ (p.sh. g++).

```bash
git clone https://github.com/hanakrx/Projekti4-Biblioteka.git
cd Projekti4-Biblioteka
g++ main.cpp -o biblioteka
biblioteka
```

## Si të kontribuoni
1. Merrni versionin më të ri: `git checkout main` dhe `git pull`
2. Krijoni një branch të ri: `git checkout -b feature/emri-i-ndryshimit`
3. Bëni ndryshimet dhe commit me mesazh të qartë: `git commit -m "Shto kerkimin e librave"`
4. Bëni push: `git push -u origin feature/emri-i-ndryshimit`
5. Hapni një Pull Request në GitHub drejt `main`
6. Një anëtar tjetër e rishikon (code review) dhe e bën merge

## Anëtarët e ekipit
- Hana Krasniqi  
- Leuarta Vokshi  
- Albiona Muriqi  
- Aurela Nikqi 
