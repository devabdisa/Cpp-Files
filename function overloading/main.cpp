#include <iostream>

using namespace std;
int square(int x);
float square(float x);

int main()
{
   float a=6.6;
   float s=square(a);
   cout<<s<<endl;

   int b=8;
   int d=square(b);
   cout<<d<<endl;
   return 0;
}

int square(int x)
{
    cout<< "i am an integer"<<endl;
    return x*x;
}

float square(float x)

{
    cout<< "i am float"<< endl;
    return x*x;
}
