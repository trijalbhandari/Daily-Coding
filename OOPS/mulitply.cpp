#include<iostream>
using namespace std;

class Base {
    int a;
    
public:
    int b;
    
    void get_ab() {
        cout << "Enter a and b: ";
        cin >> a >> b;
    }
    
    int get_a() {
        return a;
    }
    
    void show() {
        cout << "a = " << a << endl;
        cout << "b = " << b << endl;
    }
};

class Derived : public Base {
    int c;
    
public:
    void mul() {
        c = get_a() * b;
    }
    
    void display() {
        show();
        cout << "Multiplication = " << c << endl;
    }
};

int main() {
    Derived d;
    
    d.get_ab();
    d.mul();
    d.display();
    
    return 0;
}