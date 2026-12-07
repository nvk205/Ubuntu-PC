#include <iostream>
using namespace std;

class Complex{
    float re, im;

public:
    void nhap(){
        cout << "Nhap re: "; cin >> re;
        cout << "Nhap im: "; cin >> im;
    }

    void in(){
        cout << "Complex: " <<re << " + j" << im << endl;
    }

    void set_re(float _re){
        re = _re;
    }

    void get_re(float& _re){
        _re = re;
    }

    void set_im(float _im){
        im = _im;
    }

    void get_im(float& _im){
        _im = im;
    }

    void set_imre(float _im, float _re){
        re = _re;
        im = _im;
    }

    void get_imre(float& _re, float& _im){
        _im = im;
        _re = re;
    }

    Complex sum(Complex a, Complex b, Complex Result){
        Result.im = a.im + b.im;
        Result.re = a.re + b.re;
        return Result;
    }


};

int main(){
    Complex a;
    cout << "Nhap a: " << endl;
    a.nhap();
    Complex b;
    cout << "Nhap b: " << endl;
    b.nhap();
    Complex result;
    result.sum(a, b, result);
    result.in();
    
    return 0;
}