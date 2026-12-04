#include <iostream>
using namespace std;

class Date{
private:
    int day;
    int month;
    int year;

public:
    void set_date(int d, int m, int y){
        day = d;
        month = m;
        year = y;
    }

    void hienthi(){
        cout << day << "/" << month << "/" << year << endl;
    }
};

class SinhVien{
private:
    char name[50];
    long mssv;
    Date ntms;

public:
    void nhap(){
        cout << "\nNhap mssv: ";
        cin >> mssv;
        cin.ignore();
        cout << "\nNhap ho va ten: ";
        cin.getline(name, 50);
        cout << "\nNhap dd/mm/yyyy: ";
        ntms.set_date(21, 0, 2005);
    }

    void hienthi(){
        cout << "Ho va ten: " << name << endl;
        cout << "Mssv: " << mssv << endl;
        ntms.hienthi();
    }
};


int main(){
    SinhVien a;
    a.nhap();
    return 0;
}