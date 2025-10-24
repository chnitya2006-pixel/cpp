#include<iostream>
using namespace std;
class person{
	protected:
		string name;
		char gender;
		int age;
		public:
			void getp(){
				cout<<"Enter name,gender,age:";
	        	cin>>name>>gender>>age;
			}
			void showp(){
				cout<<"Name:"<<name<<endl;
				cout<<"Gender:"<<gender<<endl;
				cout<<"Age:"<<age<<endl;
			}
};
class student:public person{
	private:
		int pinno;
		float per;
		public:
			void getst(){
				getp();
				pinno=222;
				per=89.6;
			}
			void display(){
				showp();
				cout<<"pinno:"<<pinno<<endl;
				cout<<"percentage:"<<per<<endl;
			}
};
class faculty:public person{
	private:
		int empid;
		float exp;
		public:
			void getf(){
				getp();
				empid=111;
				exp=5;
			}
			void showf(){
				showp();
				cout<<"Empid:"<<empid<<endl;
				cout<<"Exp:"<<exp<<endl;
			}
};
int main(){
	faculty f;
	student s;
	s.getst();
	s.display();
	f.getf();
	f.showf();
}
