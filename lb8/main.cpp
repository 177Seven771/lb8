#include "Auto.h"
#include "Registry.h"
#include <iostream>
#include <windows.h>
#include <conio.h>

using namespace std;

void showMainMenu() {
    cout << "--- ÃÎËÎÂÍÅ ÌÅÍÞ ---" << endl;
    cout << "1. Äîäàòè àâòîìîá³ëü äî ðåºñòðó." << endl;
    cout << "2. Âèâåñòè ñïèñîê âñ³õ àâòîìîá³ë³â." << endl;
    cout << "3. Âèâåñòè 3 íàéñòàð³ø³ àâòîìîá³ë³ (ìàðêà òà íîìåð)." << endl;
    cout << "0. Âèõ³ä." << endl;
    cout << "---------------------" << endl;
    cout << "Âàø âèá³ð -> ";
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    REGISTRY registry;

    while (true) {
        showMainMenu();
        int ch = 0;
        cin >> ch;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(10000, '\n');
            ch = -1;
        }

        switch (ch) {
        case 1: {
            system("CLS");
            AUTO newAuto;
            cin >> newAuto;
            registry.addAuto(newAuto);
            cout << "\nÀâòîìîá³ëü óñï³øíî äîäàíî!" << endl;
            _getch();
            system("CLS");
            break;
        }
        case 2: {
            system("CLS");
            cout << "--- ÏÎÂÍÈÉ ÐÅªÑÒÐ ÀÂÒÎÌÎÁ²Ë²Â ---" << endl;
            registry.printAll();
            _getch();
            system("CLS");
            break;
        }
        case 3: {
            system("CLS");
            cout << "--- 3 ÍÀÉÑÒÀÐ²Ø² ÀÂÒÎÌÎÁ²Ë² ---" << endl;
            registry.printThreeOldest();
            _getch();
            system("CLS");
            break;
        }
        case 0: {
            return 0;
        }
        default: {
            system("CLS");
            cout << "Íåâ³ðíèé âèá³ð! Ñïðîáóéòå ùå ðàç." << endl;
            _getch();
            system("CLS");
            break;
        }
        }
    }
}