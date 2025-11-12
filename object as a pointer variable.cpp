#include<iostream>
using namespace std;
class box
{
	int length;
public:
	void setLength(int l) {length = l;}
	void showLength() {cout<<"length:"<<length<<endl;}
};
int main(){
	box b1;
	box *ptr = &b1;
	ptr->setLength(15);
	ptr->showLength();
	return 0;
}
