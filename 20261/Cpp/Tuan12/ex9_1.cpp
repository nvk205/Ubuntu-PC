/*
Bài 1. Xây dựng một lớp tên Person để đại diện cho một người với các yêu cầu:
    Tên có độ dài tối đa 50 ký tự
    Ngày, tháng, năm sinh có kiểu int
    Quê quán có độ dài tối đa 100 ký tự
    Hàm nhập tên, ngày sinh, quê từ bán phím
    Hàm hiển thị thông tin ra màn hình
    Hàm lấy tên, hàm gán tên
    Hàm lấy quê quán, hàm gán quê quán
    Hàm lấy ngày sinh, hàm gán ngày sinh
    Viết chương trình chính minh họa cách sử dụng
*/

#include <iostream>
#include <string.h>
using namespace std;

class Person{
    private:
        char name[50];
        int d, m, y;
        char hometown[100];
    
    public:
        void in() {
        cout << "Nhap ten: ";
        cin.getline(name, sizeof(name));

        cout << "Nhap ngay, thang, nam sinh (dd mm yyyy): ";
        cin >> d >> m >> y;
        cin.ignore();

        cout << "Nhap que quan: ";
        cin.getline(hometown, sizeof(hometown));
        }

        
        void out(){
            cout << "Ten: " << name << endl;
            cout << "Ngay sinh: " << d << '/' << m << "/" << y << endl;
            cout << "Que quan: " << hometown << endl;
        }

        const char* getName() const {
            return name;
        }

        void setName(const char* newName) {
            strncpy(name, newName, sizeof(name) - 1);
            name[sizeof(name) - 1] = '\0';
        }

        const char* getHometown() const {
            return hometown;
        }

        void setHometown(const char* newHometown) {
            strncpy(hometown, newHometown, sizeof(hometown) - 1);
            hometown[sizeof(hometown) - 1] = '\0';
        }

        void getDob(int& day, int& month, int& year) const {
            day = d;
            month = m;
            year = y;
        }

        int getDay() const { return d; }
        int getMonth() const { return m; }
        int getYear() const { return y; }

        void setDob(int day, int month, int year) {
            d = day;
            m = month;
            y = year;
    }

};

int main(){

    Person p1;

    cout << "Nhap thong tin nguoi 1\n";
    p1.in();

    cout << "\nThong tin vua nhap \n";
    p1.out();

    p1.setName("Nguyen Van Khanh");
    p1.setDob(21, 4, 2005);
    p1.setHometown("Ha Noi");

    cout << "\nUpdate inf...\n";
    cout << "Ten moi: " << p1.getName() << endl;
    cout << "Ngay sinh moi: " << p1.getDay() << "/"
         << p1.getMonth() << "/" << p1.getYear() << endl;
    cout << "Que quan moi: " << p1.getHometown() << endl;

    return 0;
}