#include <iostream>
using namespace std;

//int sum(int a, int b=40, int c=20);//default argument

int sum(int a, int b=40, int c=20)
{
    int result=a+b+c;
    return (result);
}

int main ()
{
    int x=100,y=200,z=300,s;

    s= sum(x,y,z);
    cout<< "the result is: "<<s<<endl;
    s= sum(x,y);
    cout<< "the result is: "<<s<<endl;
    s= sum(x);
    cout<< "the result is: "<<s<<endl;
    return 0;

}
