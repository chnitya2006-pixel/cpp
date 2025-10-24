#include<iostream>
using namespace std;
class Area{
	protected:
		void calarea(int l,int b){
			cout<<"Area of rectangle="<<l*b<<endl;
		}
};
class perimeter{
	protected:
		void calperimeter(int l,int b){
			cout<<"Perimeter of rectangle="<<2*(l+b)<<endl;
		}
};
class rectangle:public Area,public perimeter{
	public:
		int l,b;
		void result(){
			cout<<"Enter l,b values:";
			cin>>l>>b;
			calarea(l,b);
			calperimeter(l,b);
		}
};
int main(){
	rectangle r;
	r.result();
}
