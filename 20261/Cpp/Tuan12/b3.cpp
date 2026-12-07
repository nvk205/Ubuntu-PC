#include <iostream>
#include <math.h>
using namespace std;

class Point{
    float x, y;

public:
    void nhap(){
        cout << "Nhap x = ";
        cin >> x;
        cout << "Nhap y = ";
        cin >> y;
    }

    void hienthi(){
        cout <<"("<< x << "," << y << ")"<< endl;
    }

    void set_x(float _x){
        x = _x;
    }
    void set_y(float _y){
        x = _y;
    }
    float get_x(){
        return x;
    }
    float get_y(){
        return y;
    }
    void set_xy(float _x, float _y){
        x = _x;
        y = _y;
    }
    void get_xy(float& _x, float& _y){
        _x = x;
        _y = y;
    }

    float DistanceTo(Point other){
        return sqrt((x - other.x) * (x - other.x) + (y - other.y) * (y - other.y));
    }
};

int main(){

Point A;
    A.nhap();
    A.hienthi();
    Point B;
    cout << "\nNhap toa do diem B:\n";
    B.nhap();
    cout << "Khoang cach tu A den B: " << A.DistanceTo(B) << endl;

    return 0;
}