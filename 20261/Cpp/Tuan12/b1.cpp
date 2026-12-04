#include <iostream>
using namespace std;

struct Date
{
    int d, m, y;
};

void setDate(Date& date, int a, int b, int c){
    date.d = a;
    date.m = b;
    date.y = c;
}

void PrintDate(Date a){
    cout << a.d << "/" << a.m << "/" << a.y << endl;
}

int main(){

    Date a;
    setDate (a, 21, 4, 2005);
    PrintDate(a);

    return 0;
}