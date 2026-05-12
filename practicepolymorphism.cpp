#include <bits/stdc++.h>
using namespace std;

class Complex {
public:
    void display(int x) {
        cout << x << endl;
    }
    void display(double x) {
        cout << x << endl;
    }
    void display(int x, int y) {
        cout << x <<" "<< y << endl;
    }
};

int main() {
   Complex value;

   value.display(3);
   value.display(3.456);
   value.display(4,7);
   return 0;
}