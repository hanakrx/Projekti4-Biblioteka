// main.cpp - Hana (branch: feature/menu)
// Menuja kryesore e programit.
#include "Book.h"
#include "Member.h"
#include "Loan.h"

int main() {
    vector<Liber> librat;      // te gjithe librat
    vector<Anetar> anetaret;   // te gjithe anetaret
    int zgjedhja;

    while (true) {
        cout << "\n===== BIBLIOTEKA =====\n";
        cout << "1. Shto liber\n";
        cout << "2. Listo librat\n";
        cout << "3. Shto anetar\n";
        cout << "4. Listo anetaret\n";
        cout << "5. Huazo liber\n";
        cout << "6. Kthe liber\n";
        cout << "7. Kerko liber\n";
        cout << "8. Listo huazimet\n";
        cout << "0. Dil\n";
        cout << "Zgjedhja: ";

        // Nese perdoruesi shkruan shkronja ne vend te numrit
        if (!(cin >> zgjedhja)) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Shkruaj nje numer.\n";
            continue;
        }
        cin.ignore(1000, '\n');   // pastron Enter-in qe mbetet pas numrit

        if (zgjedhja == 1) shtoLiber(librat);
        else if (zgjedhja == 2) listoLibrat(librat);
        else if (zgjedhja == 3) shtoAnetar(anetaret);
        else if (zgjedhja == 4) listoAnetaret(anetaret);
        else if (zgjedhja == 5) huazoLiber(librat, anetaret);
        else if (zgjedhja == 6) ktheLiber(librat);
        else if (zgjedhja == 7) kerkoLiber(librat);
        else if (zgjedhja == 8) listoHuazimet(librat, anetaret);
        else if (zgjedhja == 0) {
            cout << "Mirupafshim!\n";
            break;
        }
        else cout << "Zgjedhje e pavlefshme.\n";
    }
    return 0;
}
