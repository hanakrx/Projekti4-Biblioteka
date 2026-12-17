// Member.h - Albiona Muriqi (branch: feature/members)
// Anetaret e bibliotekes: si ruhet nje anetar dhe funksionet per ta.
#ifndef MEMBER_H
#define MEMBER_H

#include <iostream>
#include <string>
#include <vector>
using namespace std;

struct Anetar {
    int id;
    string emri;
    string email;

};

// Regjistron nje anetar te ri
void shtoAnetar(vector<Anetar>& anetaret) {
    Anetar a;
    a.id = anetaret.size() + 1;
    cout << "Emri: ";
    getline(cin, a.emri);
    cout << "Email: ";
    getline(cin, a.email);
    anetaret.push_back(a);
    cout << "Anetari u shtua.\n";
}

// Shfaq te gjithe anetaret
void listoAnetaret(vector<Anetar>& anetaret) {
    if (anetaret.size() == 0) {
        cout << "Nuk ka anetare.\n";
        return;
    }
    for (int i = 0; i < anetaret.size(); i++) {
        cout << anetaret[i].id << ". " << anetaret[i].emri << " (" << anetaret[i].email << ")\n";
    }
}

// Kthen pozicionin e anetarit ne liste, ose -1 nese nuk ekziston
int gjejAnetarin(vector<Anetar>& anetaret, int id) {
    for (int i = 0; i < anetaret.size(); i++) {
        if (anetaret[i].id == id) return i;
    }
    return -1;
}


#endif
