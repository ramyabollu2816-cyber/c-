#include<iostream>
using namespace std;
class print
{
	public:
		void display(int i)
		{
			cout<<"integer:"<<i<<endl;
		}
		void display(double d)
		{
			cout<<"double:"<<d<<endl;
		}
		void display(string s)
		{
			cout<<"string :"<<s<<endl;
		}
};
int main()
{
	print p;
    p.display(10);
    p.display(10.5);
    p.display("hello");
    return 0 ;
}
