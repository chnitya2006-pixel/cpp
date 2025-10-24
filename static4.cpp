// To count number of objects created for a class
#include <iostream>
using namespace std;
class sample 
{
	public:
		static int count;
		sample()
			{
				count++;
			}
			
};
int sample::count;
int main()
{
	sample s1,s2,s3;
	cout<<s1.count;
	cout<<s2.count;
	cout<<s3.count;
	
}
