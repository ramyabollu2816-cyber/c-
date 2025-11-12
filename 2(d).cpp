#include<iostream>
using namespace std;
class student
{
	public:
		int rollno;
		student()
		{
			rollno=101;//default constructor
		}
		student(int r)//paraametrized constrctor
		{
		rollno=r;
     	}
     	void show()
     	{
     	cout<<"the rollno is:"<<rollno<<endl;
        }
};
int main()
{
	student s1,s2(112);
	s1.show();
	s2.show();
	return 0;
	
}
