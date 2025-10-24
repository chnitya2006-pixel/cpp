#include<iostream>
using namespace std;
class Rectangle
{
	private:
		int l,b;// data members
		public:
			void input(int l, int b)// formal arguments
			{
				this->l=l;
				this->b=b;
			}
			void area()
			{
				cout<<"Area of rectangle="<<l*b;
			}
};
int main()
{
	Rectangle r;
	r.input(10,20);
	r.area();
}
