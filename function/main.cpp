#include <iostream>
//every c++ program should have main function
/*every c++ program starts with main function
and ends with main fuction*/

using namespace std;

void display(); //function declaration
void showresult();
float mul();
double area(double w, double h);//parameters
int main()

{
    display();
    showresult();
    int p = mul();
    cout<< "the product is: " <<p<<endl;
    double width ,height;
    cout<< "enter width \n";
    cin>>width;
    cout<< "enter height \n";
    cin>>height;
    double a=area(width , height);//argument
    cout<<"the area is: " <<a;
    return 0;
}

void display()//function definition
{
    cout << "hello world" << endl;}

   void showresult(){
int a,b;
cout <<"enter two numbers\n";
cin >>a>>b;
int sum=a+b;
cout << "the sum is : "<<sum<<endl;
}

float mul()
{
    float x,y,pro;
    cout << "enter two numbers:\n ";
    cin>>x>>y;
    pro = x*y;
    return pro;
}

double area(double w, double h)
{
    double a;
    a=w*h;
    return a;
}
