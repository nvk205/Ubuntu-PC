#include <iostream>
#include <string>

using namespace std;

class Date {
private:
    int day;
    int month;
    int year;

public:
    Date(int d = 1, int m = 1, int y = 2000) : day(d), month(m), year(y) {}

    void input() {
        cout << "Nhap ngay, thang, nam sinh (dd mm yyyy): ";
        cin >> day >> month >> year;
    }

    void output() const {
        cout << day << "/" << month << "/" << year;
    }

    int getDay() const { return day; }
    int getMonth() const { return month; }
    int getYear() const { return year; }

    void setDay(int d) { day = d; }
    void setMonth(int m) { month = m; }
    void setYear(int y) { year = y; }
};

class Person {
private:
    string name;
    Date dob;
    string hometown;

public:
    Person() : name(""), dob(), hometown("") {}

    Person(const string& personName, const Date& birthDate, const string& personHometown)
        : name(personName), dob(birthDate), hometown(personHometown) {}

    void input() {
        cout << "Nhap ten: ";
        getline(cin >> ws, name);

        dob.input();

        cout << "Nhap que quan: ";
        getline(cin >> ws, hometown);
    }

    void output() const {
        cout << "Ten: " << name << endl;
        cout << "Ngay sinh: ";
        dob.output();
        cout << endl;
        cout << "Que quan: " << hometown << endl;
    }

    string getName() const { return name; }
    void setName(const string& newName) { name = newName; }

    Date getDob() const { return dob; }
    void setDob(const Date& newDob) { dob = newDob; }

    string getHometown() const { return hometown; }
    void setHometown(const string& newHometown) { hometown = newHometown; }
};

int main() {
    Person p1;

    cout << "Nhap thong tin nguoi 1\n";
    p1.input();

    cout << "\nThong tin vua nhap\n";
    p1.output();

    p1.setName("Nguyen Van Khanh");
    p1.setDob(Date(21, 4, 2005));
    p1.setHometown("Ha Noi");

    cout << "\nUpdate...\n";
    cout << "Ten: " << p1.getName() << endl;
    cout << "Ngay sinh: ";
    p1.getDob().output();
    cout << endl;
    cout << "Que quan: " << p1.getHometown() << endl;

    return 0;
}