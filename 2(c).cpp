#include<iostream>
using namespace std;
class student
{
	public:
	int rollno;
	student()
	{
		rollno=20;//default constructor
	}	
	void show()
	{
		cout<<"roll no"<<rollno;
	}
};
int main()
{
	student s1;
	s1.show();
	return 0;
}
