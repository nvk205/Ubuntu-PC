#include <iostream>
#include <string.h>
using namespace std;

class Person{
    char name[50];
    int d, m, y;
    char hometown[100];

public:
    void Nhap(){
        cout << "Nhap ten: ";
        cin.getline(name, 50);
        cout << "Nhap ngay/thang/nam sinh: ";
        cin >> d >> m >> y;
        cin.ignore();
        cout << "Que quan: ";
        cin.getline(hometown, 100);
    }

    void Hienthi(){
        cout << "Ten: " << name << endl;
        cout << "Que quan: " << hometown << endl;

    }

    char* getName(){
        return name;
    }

    void getName(char _name[50]){
        strcpy(name,_name);
    }
};

int main(){

    Person p;
    p.Nhap();
    char* name = p.getName();
    cout << name << endl;
    return 0;
}