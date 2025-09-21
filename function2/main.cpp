/*write a program to accept a number from the keybourd and
print the square and cube of that number using two
different functions*/
#include<iostream>

using namespace std;

double square(int a);
double cube(int b);

 int main()
 {
     int x,s,c;
     cout<< "enter a number: ";
     cin>>x;
     s=square(x);
     c=cube(x);
      cout<< "square of the number is: "<<s<< endl;
       cout<<"the cube of the number is: "<<c;
     return 0;
 }
 double square(int a)
 {
     double sqr;
     sqr=a*a;
     return sqr;
 }
   double cube(int b)
   {
       double cb;
       cb=b*b*b;
       return cb;
   }
