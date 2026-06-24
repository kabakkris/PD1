#include <iostream>
#include <fstream>
#include <vector>
#include <iomanip>
#include <sstream>

using namespace std;

struct menuItemType {
    string menuItem;
    double menuPrice;
};

vector<menuItemType> menuList;

void getData() {
    ifstream file("menu.txt");
    string line;

    while (getline(file, line)) {
        if (line.empty()) continue;

        stringstream ss(line);
        string name;
        double price;

        getline(ss, name, '\t');
        ss >> price;

        menuItemType item;
        item.menuItem = name;
        item.menuPrice = price;

        menuList.push_back(item);
    }
}

void showMenu() {
    cout << "<================= PIETU MENIU =================>\n\n";

    for (size_t i = 0; i < menuList.size(); i++) {
        cout << "<" << i + 1 << "> "
            << left << setw(40)
            << menuList[i].menuItem
            << fixed << setprecision(2)
            << menuList[i].menuPrice << " EUR" << endl;
    }

    cout << "\n< IVESK: numeris + kiekis | 0 0 pabaiga >\n";
}

void printCheck(vector<int> qty) {
    double sum = 0;

    cout << "\n<================= SASKAITA =================>\n\n";

    ofstream file("receipt.txt");

    file << "SASKAITA\n\n";

    for (size_t i = 0; i < menuList.size(); i++) {
        if (qty[i] > 0) {
            double total = qty[i] * menuList[i].menuPrice;
            sum += total;

            cout << qty[i] << " x "
                << left << setw(40)
                << menuList[i].menuItem
                << fixed << setprecision(2)
                << total << " EUR" << endl;

            file << qty[i] << " x "
                << menuList[i].menuItem
                << " " << fixed << setprecision(2)
                << total << " EUR\n";
        }
    }

    double tax = sum * 0.21;
    double finalSum = sum + tax;

    cout << "\n< MOKESCIAI (21%) > " << fixed << setprecision(2) << tax << " EUR\n";
    cout << "< GALUTINE SUMA > " << fixed << setprecision(2) << finalSum << " EUR\n";

    file << "\nMOKESCIAI 21% " << tax << " EUR\n";
    file << "GALUTINE SUMA " << finalSum << " EUR\n";

    file.close();
}

int main() {
    getData();

    vector<int> qty(menuList.size(), 0);

    showMenu();

    int choice, count;

    while (true) {
        cin >> choice >> count;

        if (choice == 0) break;

        if (choice > 0 && choice <= (int)menuList.size()) {
            qty[choice - 1] += count;
        }
    }

    printCheck(qty);

    return 0;
}