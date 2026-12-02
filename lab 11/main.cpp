#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Student {
private:
    string surname;
    string recordBook;
    int grades[5];

public:
    Student() {
        surname = "";
        recordBook = "";
        for (int i = 0; i < 5; i++) {
            grades[i] = 0;
        }
    }

    void input() {
        cout << "Введiть прiзвище студента: ";
        cin >> surname;

        cout << "Введiть номер залiкової книжки: ";
        cin >> recordBook;

        cout << "Введiть 5 оцiнок: ";
        for (int i = 0; i < 5; i++) {
            cin >> grades[i];
        }
    }

    double getAverage() const {
        double sum = 0;

        for (int i = 0; i < 5; i++) {
            sum += grades[i];
        }

        return sum / 5;
    }

    void display() const {
        cout << "Прiзвище: " << surname << endl;
        cout << "Номер залiкової книжки: " << recordBook << endl;
        cout << "Оцiнки: ";

        for (int i = 0; i < 5; i++) {
            cout << grades[i] << " ";
        }

        cout << endl;
        cout << "Середнiй бал: "
             << fixed << setprecision(2) << getAverage() << endl;
    }
};

class Group {
private:
    Student students[5];
    int count;

public:
        Group() {
        count = 5;
    }

        void inputStudents() {
        for (int i = 0; i < count; i++) {
            cout << "\nСтудент №" << i + 1 << endl;
            students[i].input();
        }
    }

     void displayTopThree() const {
        int indexes[5];

            for (int i = 0; i < count; i++) {
            indexes[i] = i;
        }

               for (int i = 0; i < count - 1; i++) {
            for (int j = i + 1; j < count; j++) {
                if (students[indexes[i]].getAverage() <
                    students[indexes[j]].getAverage()) {

                    int temp = indexes[i];
                    indexes[i] = indexes[j];
                    indexes[j] = temp;
                }
            }
        }

        cout << "\n================================\n";
        cout << "  TOP 3 STUDENTY GRUPY\n";
        cout << "================================\n";

        for (int i = 0; i < 3 && i < count; i++) {
            cout << "\nМiсце: " << i + 1 << endl;
            students[indexes[i]].display();
            cout << "--------------------------------\n";
        }
    }
};

int main() {
    Group group;

    cout << "ВВЕДЕННЯ ДАНИХ СТУДЕНТIВ\n";
    group.inputStudents();

    cout << "\nРЕЗУЛЬТАТИ:\n";
    group.displayTopThree();

    return 0;
}
