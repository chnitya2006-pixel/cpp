#include<iostream>
using namespace std;
class student
{
	private:
		int pinno;
		string name; 
		float per;
		public:
			void get()
			{
				cout<<"enter name";
				cin>>name;
				getline(cin,name);
				cout<<"enter pinno";
				cin>>pinno;
				cout<<"enter percentage";
				cin>>per;
			}
			void show()
			{
				cout<<"name="<<name<<endl;
				cout<<"rno="<<pinno<<endl;
				cout<<"percentage="<<per;
			}
};
int main()
{
	student s;
	s.get();
	s.show();
}
