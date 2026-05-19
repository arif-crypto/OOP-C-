#include<bits/stdc++.h>
using namespace std;

class Vector {
    int x, y, z;
    public:
    Vector(){
    x = y = z = 0;
    }
public:
    Vector(int a ,int b,int c) {
        x = a;
        y = b;
        z = c;
    }

    Vector operator + (Vector v) {
        Vector temp;
        temp.x = x + v.x;
        temp.y = y + v.y;
        temp.z = z + v.z;
        return temp;
    }
    void display() {
        cout << "(" << x << ", " << y <<","<< z <<")" << endl;}
};
int main() {
    Vector v1(2, 3, 5);
    Vector v2(4, 5, 9);
    Vector v3;
    v3 = v1 + v2;
    cout << "Vector 1: ";
    v1.display();
    cout << "Vector 2: ";
    v2.display();
    cout << "Sum Vector: ";
    v3.display();
    return 0;
}
