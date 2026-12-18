// Loan.h - Aurela  (branch: feature/loans)
// Huazimi dhe kthimi i librave.
#ifndef LOAN_H
#define LOAN_H

#include "Book.h"
#include "Member.h"

// Nje anetar huazon nje liber
void huazoLiber(vector<Liber>& librat, vector<Anetar>& anetaret) {
    int idLibri, idAnetari;
    cout << "ID e librit: ";
    cin >> idLibri;
    cout << "ID e anetarit: ";
    cin >> idAnetari;

    int l = gjejLibrin(librat, idLibri);
    int a = gjejAnetarin(anetaret, idAnetari);

    if (l == -1) {
        cout << "Libri nuk ekziston.\n";
    } else if (a == -1) {
        cout << "Anetari nuk ekziston.\n";
    } else if (librat[l].huazuarNga != 0) {
        cout << "Libri eshte tashme i huazuar.\n";
    } else {
        librat[l].huazuarNga = idAnetari;
        cout << anetaret[a].emri << " huazoi: " << librat[l].titulli << "\n";
    }
}

// Libri kthehet ne biblioteke
void ktheLiber(vector<Liber>& librat) {
    int idLibri;
    cout << "ID e librit: ";
    cin >> idLibri;

    int l = gjejLibrin(librat, idLibri);
    if (l == -1 || librat[l].huazuarNga == 0) {
        cout << "Ky liber nuk eshte i huazuar.\n";
    } else {
        librat[l].huazuarNga = 0;
        cout << "Libri u kthye.\n";
    }
}

// Shfaq te gjithe librat e huazuar dhe kush i ka
void listoHuazimet(vector<Liber>& librat, vector<Anetar>& anetaret) {
    bool kaHuazime = false;
    for (int i = 0; i < librat.size(); i++) {
        if (librat[i].huazuarNga != 0) {
            int a = gjejAnetarin(anetaret, librat[i].huazuarNga);
            cout << librat[i].titulli << " -> ";
            if (a != -1) cout << anetaret[a].emri << "\n";
            else cout << "?\n";
            kaHuazime = true;
        }
    }
    if (!kaHuazime) cout << "Nuk ka huazime aktive.\n";
}

#endif
