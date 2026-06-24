#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    int pasirinkimas;
    char valiuta;
    double suma;
    char testi;

    double GBP_Pirkti = 0.8600;
    double GBP_Parduoti = 0.9220;

    double USD_Pirkti = 1.1460;
    double USD_Parduoti = 1.2340;

    double INR_Pirkti = 101.3862;
    double INR_Parduoti = 107.8546;

    do {
        cout << "\n Valiutu keitykla \n";
        cout << "1 - palyginti kursus\n";
        cout << "2 - pirkti valiuta\n";
        cout << "3 - parduoti valiuta\n";
        cout << "Pasirinkimas: ";
        cin >> pasirinkimas;

        if (pasirinkimas == 1) {
            cout << "\nGBP: pirkti " << GBP_Pirkti << ", parduoti " << GBP_Parduoti << endl;
            cout << "USD: pirkti " << USD_Pirkti << ", parduoti " << USD_Parduoti << endl;
            cout << "INR: pirkti " << INR_Pirkti << ", parduoti " << INR_Parduoti << endl;
        }

        else if (pasirinkimas == 2) {
            cout << "Valiuta (G - GBP, U - USD, I - INR): ";
            cin >> valiuta;
            cout << "Iveskite EUR suma: ";
            cin >> suma;

            double rezultatas = 0;
            string pavadinimas = "";

            if (valiuta == 'G') {
                rezultatas = suma * GBP_Pirkti;
                pavadinimas = "GBP";
            }
            else if (valiuta == 'U') {
                rezultatas = suma * USD_Pirkti;
                pavadinimas = "USD";
            }
            else if (valiuta == 'I') {
                rezultatas = suma * INR_Pirkti;
                pavadinimas = "INR";
            }

            cout << fixed << setprecision(2);
            cout << "Gausite: " << rezultatas << " " << pavadinimas << endl;
        }

        else if (pasirinkimas == 3) {
            cout << "Valiuta (G - GBP, U - USD, I - INR): ";
            cin >> valiuta;
            cout << "Iveskite suma valiuta: ";
            cin >> suma;

            double rezultatas = 0;
            string pavadinimas = "EUR";

            if (valiuta == 'G') {
                rezultatas = suma * GBP_Parduoti;
                pavadinimas = "EUR (is GBP)";
            }
            else if (valiuta == 'U') {
                rezultatas = suma * USD_Parduoti;
                pavadinimas = "EUR (is USD)";
            }
            else if (valiuta == 'I') {
                rezultatas = suma * INR_Parduoti;
                pavadinimas = "EUR (is INR)";
            }

            cout << fixed << setprecision(2);
            cout << "Gausite: " << rezultatas << " " << pavadinimas << endl;
        }

        else {
            cout << "Neteisingas pasirinkimas\n";
        }

        cout << "\nAr testi? (t/n): ";
        cin >> testi;

    } while (testi == 't' || testi == 'T');

    cout << "Programa baigta.\n";

    return 0;
}