#include<iostream>
using namespace std;
int max(int a,int b)
{
	return(a>b?a:b);
}
float max(float x,float y)
{
	return(x>y?x:y);
	
}
int main()
{
cout<<max(2,5)<<endl;
cout<<max(2.8,55)<<endl;
return 0;	
}
