#include<iostream>
using namespace std;
template<typename R>
R max(R a,R b)
{
	return (a>b?a:b)
}
int main()
{
	cout<<"the number"<<max(8,3)<<endl;
	cout<<"the number"<<max(28,25)<<endl;
}
