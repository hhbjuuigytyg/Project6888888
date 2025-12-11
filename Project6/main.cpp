#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Student
{
private:
    string name;
    string surname;
    int age;
public:
    Student(string n = "", string s = "", int a = 0)
    {
        name = n;
        surname = s;
        age = a;
    }

    void Print()
    {
        cout << "Имя: " << name;
        cout << ", Фамилия: " << surname;
        cout << ", Возраст: " << age << endl;
    }

    void Input()
    {
        cout << "Введите имя: ";
        cin >> name;

        cout << "Введите фамилию: ";
        cin >> surname;

        cout << "Введите возраст: ";
        cin >> age;
    }

    void SaveFile(string filename)
    {
        ofstream fout(filename);

        if (!fout.is_open()) {
            cout << "Ошибка открытия файла!" << endl;
            return;
        }

        fout << name << endl;
        fout << surname << endl;
        fout << age << endl;

        fout.close();
        cout << "Данные успешно сохранены!" << endl;
    }

    void LoadFile(string filename)
    {
        ifstream fin(filename);

        if (!fin.is_open()) {
            cout << "Ошибка открытия файла!" << endl;
            return;
        }

        getline(fin, name);
        getline(fin, surname);
        fin >> age;

        fin.close();
        cout << "Данные успешно загружены!" << endl;
    }
};

int main()
{
    Student obj1("Иван", "Иванов", 19);

    cout << "Исходные данные:" << endl;
    obj1.Print();

    obj1.SaveFile("student.txt");

    Student obj2;
    obj2.LoadFile("student.txt");

    cout << "\nПосле загрузки:" << endl;
    obj2.Print();
}