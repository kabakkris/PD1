#include <iostream>
#include <string>

using namespace std;

int main() {
    const int MAX_STUDENTS = 100;
    const int MAX_GRADES = 10;

    string names[MAX_STUDENTS];
    int grades[MAX_STUDENTS][MAX_GRADES];
    int gradeCount[MAX_STUDENTS];

    int studentCount = 0;
    int choice;

    do {
        cout << "\n1 Prideti mokini\n";
        cout << "2 Rodyti visus mokinius\n";
        cout << "3 Rodyti vieno mokinio pazymius\n";
        cout << "4 Atnaujinti pazymi\n";
        cout << "5 Pasalinti mokini\n";
        cout << "0 Baigti\n";
        cout << "Pasirinkimas: ";
        cin >> choice;

        if (choice == 1) {
            if (studentCount >= MAX_STUDENTS) {
                cout << "Limitas pasiektas\n";
                continue;
            }

            cout << "Ivesk varda: ";
            cin >> names[studentCount];

            int n;
            cout << "Kiek pazymiu (max 10): ";
            cin >> n;

            if (n > MAX_GRADES) n = MAX_GRADES;

            gradeCount[studentCount] = n;

            for (int i = 0; i < n; i++) {
                cout << "Pazymis " << i + 1 << ": ";
                cin >> grades[studentCount][i];
            }

            studentCount++;
        }

        else if (choice == 2) {
            for (int i = 0; i < studentCount; i++) {
                cout << names[i] << ": ";

                double sum = 0;

                for (int j = 0; j < gradeCount[i]; j++) {
                    cout << grades[i][j] << " ";
                    sum += grades[i][j];
                }

                double avg = 0;
                if (gradeCount[i] > 0) {
                    avg = sum / gradeCount[i];
                }

                cout << " | Vidurkis: " << avg << "\n";
            }
        }

        else if (choice == 3) {
            string name;
            cout << "Ivesk varda: ";
            cin >> name;

            bool found = false;

            for (int i = 0; i < studentCount; i++) {
                if (names[i] == name) {
                    cout << names[i] << ": ";

                    double sum = 0;

                    for (int j = 0; j < gradeCount[i]; j++) {
                        cout << grades[i][j] << " ";
                        sum += grades[i][j];
                    }

                    double avg = 0;
                    if (gradeCount[i] > 0) {
                        avg = sum / gradeCount[i];
                    }

                    cout << " | Vidurkis: " << avg << "\n";

                    found = true;
                }
            }

            if (!found) cout << "Nerasta\n";
        }

        else if (choice == 4) {
            string name;
            cout << "Ivesk varda: ";
            cin >> name;

            int index = -1;

            for (int i = 0; i < studentCount; i++) {
                if (names[i] == name) {
                    index = i;
                    break;
                }
            }

            if (index == -1) {
                cout << "Nerasta\n";
                continue;
            }

            int pos;
            cout << "Kuris pazymis (0-" << gradeCount[index] - 1 << "): ";
            cin >> pos;

            if (pos < 0 || pos >= gradeCount[index]) {
                cout << "Blogas indeksas\n";
                continue;
            }

            cout << "Naujas pazymis: ";
            cin >> grades[index][pos];
        }

        else if (choice == 5) {
            string name;
            cout << "Ivesk varda: ";
            cin >> name;

            int index = -1;

            for (int i = 0; i < studentCount; i++) {
                if (names[i] == name) {
                    index = i;
                    break;
                }
            }

            if (index == -1) {
                cout << "Nerasta\n";
                continue;
            }

            for (int i = index; i < studentCount - 1; i++) {
                names[i] = names[i + 1];
                gradeCount[i] = gradeCount[i + 1];

                for (int j = 0; j < MAX_GRADES; j++) {
                    grades[i][j] = grades[i + 1][j];
                }
            }

            studentCount--;
        }

    } while (choice != 0);

    return 0;
}