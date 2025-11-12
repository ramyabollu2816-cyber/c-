#include<iostream>
using namespace std;
class animal
{
	public:
		virtual void makesound()
		{
			cout<<"sound not yet decided"<<endl;
		}
};
class dog : public animal
{
	void makesound()
	{
		cout<<"the sound of dog woof"<<endl;
	}
};
class cat : public animal
{
	public:
		void makesound()
		{
			cout<<"the sound of a cat meow"<<endl;
		}
};
int main()
{
	animal A;
	dog d;
	cat c;
	animal *ptr=&A;
	ptr->makesound();
	ptr=&d;
	ptr->makesound();
	ptr=&c;
	ptr->makesound();
	return 0;
}
