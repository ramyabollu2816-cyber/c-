#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	int a,b,c,x1,x2,D,realpart,imaginarypart;
	cout<<"enter a,b,c values";
	cin>>a>>b>>c;
	 D=b*b-4*a*c;
	 if(D>0)
	 {
	  x1=-b+sqrt(D)/(2*a);
	  x2=-b-sqrt(D)/(2*a);
	  cout<<"the roots are real and different";
	  cout<<"x1="<<x1<<endl<<"x2="<<x2<<endl;
	  	
	 }
	 else if(D=0)
	 {
	 x1=-b/(2*a);
	 cout<<"roots are real and equal";
	 cout<<"x1="<<x1<<endl;	
	 }
	 else if(D<0)
	 {
	 	realpart=-b/(2*a);
	 	imaginarypart=sqrt(-D)/(2*a);
	 	cout<<"roots are imaginary";
	 	cout<<"x1="<<realpart<<"+"<<imaginarypart<<"i";
	 	cout<<"x2="<<realpart<<"-"<<imaginarypart<<"i";
	  	return 0;
	 }
}
