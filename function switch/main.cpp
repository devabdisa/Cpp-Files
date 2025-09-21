#include<iostream>
#include<cmath>

using namespace std;

int add(int , int);
int dif(int , int );
int mul(int , int );
int quo(int , int );
int rem(int , int );

int main()
{
    double a1,b1,a2,b2,a3,b3,a4,b4,a5,b5,s,q,r,d,m;
    char choice;

    cout<< "enter your choice a for sum b for quotient c for remainder e for multiplication d for subtraction: "<<endl;
    cin>>choice;

    switch(choice)
    {
        case 'a':
         case 'A':
    cout<< "enter two numbers to add: "<<endl;
    cin>>a1>>b1;
    s=add(a1,b1);
     cout<< "the sum of the numbers is: "<<s<<endl;
     break;

     case 'b':
     case 'B':
    cout<< "enter two numbers to divide: "<<endl;
    cin>>a2>>b2;

    q=quo(a2,b2);
    cout<< "the quotient of the numbers is: "<<q<<endl;
     break;

     case 'c':
     case 'C':
    cout<< "enter two numbers to find remainder: "<<endl;
    cin>>a3>>b3;

    r=rem(a3,b3);
    cout<< "the remainder of the numbers is: "<<r<<endl;
     break;

     case 'd':
     case 'D':
    cout<< "enter two numbers to add subtract: "<<endl;
    cin>>a4>>b4;

    d=dif(a4,b4);
     cout<< "the difference of the numbers is: "<<d<<endl;
     break;

     case 'e':
     case 'E':
    cout<< "enter two numbers to multiply: "<<endl;
    cin>>a5>>b5;

    m=mul(a5,b5);
    cout<< "the multiple of the numbers is: "<<m<<endl;
    break;
     }
     return 0;

}
int rem(int a, int b)
{
    int rem=a%b;
    return rem;
}

int mul(int a, int b)
{
    int mul=a*b;
    return mul;
}

int quo(int a, int b)
{
    int quo=a/b;
    return quo;
}

int add(int a, int b)
{sss
    int sum=a+b;
    return sum;
}

int dif(int a, int b)
{
    int dif=a-b;
    return dif;
}
