// Unary operator overloading using member function//
#include<iostream>
using namespace std;
class unary
{
	int x,y,z;
	public:
		void get()
		{
			y=-78;
			x=47;
			z=-38;
		}
		void show()
		{
			cout<<"x="<<x<<endl;
			cout<<"y="<<y<<endl;
			cout<<"z="<<z<<endl;	
		}
		void operator -() // SYNTAX:  returntype operator op(args)//
		{
			x=-x;
			y=-y;
			z=-z; 
		}
};
    int main ()
    {
    	unary u;
    	u.get();
		-u;    // or else u.operator -()
		u.show();

   }

