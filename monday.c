#include <iostream>
using namespace std;
template <typename T>
void swap_values(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}
int main() {
    int num1 = 10, num2 = 20;
    cout<< "Before swap: num1 = " <<num1<< ", num2 = "<<num2<<endl;
    swap_values(num1,num2);
    cout<< "After swap: num1 = " <<num1<<", num2 = "<< num2<<endl;
    float f1=3.14f,f2=6.28f;
    cout<<"\nBefore swap:f1 = "<<f1<<",f2 = "<<f2<<endl;
    swap_values(f1, f2);
    cout<< "After swap: f1 = "<<f1<< ", f2 = "<<f2<<endl;

    double d1 = 123.456, d2 = 789.012;
    cout<< "\nBefore swap: d1 = "<<d1<<", d2 = "<<d2<<endl;
    swap_values(d1,d2);
    cout<<"After swap: d1 = " <<d1<< ", d2 = "<<d2<<endl;
    return 0;
}