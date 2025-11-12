#include<iostream>
using namespace std;
template<typename T>
T add(T a,T b)
{
	return a+b;
}
int main()
{
	cout<<"for integers"<<add(2,5)<<endl;
	cout<<"for integers"<<add(2.5,2.8)<<endl;
}
