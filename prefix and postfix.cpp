#include<iostream>
using namespace std;
 
class Number
{
    public:int value;
    Number(int v = 0)
    {
        value = v;  
    }
    void operator++()
    {
        value++;
    }
    void operator++(int)
    {
        value++;
    }
    void display()
    {
        cout << "Value: " << value << endl;
    }

};
int main()
{
    Number n1(5), n2(10);
    cout << "Before Incrementing: " << endl;
    n1.display();
    n2.display();
    ++n1; // Calls prefix increment
    n2++; // Calls postfix increment
    cout << "After Incrementing: " << endl;
    n1.display();
    n2.display();
    return 0;
}
