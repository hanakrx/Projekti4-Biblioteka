// Book.h - Anetari 2 (branch: feature/books)
// Librat: si ruhet nje liber dhe funksionet per librat.
#ifndef BOOK_H
#define BOOK_H

#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Liber {
    int id;
    string titulli;
    string autori;
    int huazuarNga;   // 0 = libri eshte i lire, perndryshe ID e anetarit
};

// Shton nje liber te ri ne liste
void shtoLiber(vector<Liber>& librat) {
    Liber l;
    l.id = librat.size() + 1;
    cout << "Titulli: ";
    getline(cin, l.titulli);
    cout << "Autori: ";
    getline(cin, l.autori);
    l.huazuarNga = 0;
    librat.push_back(l);
    cout << "Libri u shtua.\n";
}

// Shfaq te gjithe librat
void listoLibrat(vector<Liber>& librat) {
    if (librat.size() == 0) {
        cout << "Nuk ka libra.\n";
        return;
    }
    for (int i = 0; i < librat.size(); i++) {
        cout << librat[i].id << ". " << librat[i].titulli << " - " << librat[i].autori;
        if (librat[i].huazuarNga == 0) cout << " (i lire)\n";
        else cout << " (i huazuar)\n";
    }
}

// Kthen pozicionin e librit ne liste, ose -1 nese nuk ekziston
int gjejLibrin(vector<Liber>& librat, int id) {
    for (int i = 0; i < librat.size(); i++) {
        if (librat[i].id == id) return i;
    }
    return -1;
}

// TODO (Anetari 2): shto funksionin kerkoLiber() qe kerkon sipas titullit

#endif
