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
    double a,b,s,q,r,d,m;
    cout<< "enter two numbers: "<<endl;
    cin>>a>>b;
    s=add(a,b);
    q=quo(a,b);
    r=rem(a,b);
    d=dif(a,b);
    m=mul(a,b);
    cout<< "the sum of the two numbers is: "<<s<<endl;
    cout<< "the difference of the two numbers is: "<<d<<endl;
    cout<< "the multiple of the two numbers is: "<<m<<endl;
    cout<< "the quotient of the two numbers is: "<<q<<endl;
    cout<< "the remainder of the two numbers is: "<<r<<endl;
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
{
    int sum=a+b;
    return sum;
}

int dif(int a, int b)
{
    int dif=a-b;
    return dif;
}
