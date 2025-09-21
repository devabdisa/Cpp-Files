#include<iostream>
using namespace std;
class Hello
{
public:
    Hello(string name)
    {
        setName(name);
    }
    void setName(string name)
    {
        userName=name;
    }
    string getName()
    {
        return userName;
    }
    void display()
    {
        cout<< "Welcome Mr."<<getName()<<endl;
    }
private:
   string userName;
};

int main()
{
    Hello h1( "Bill Gate!!!");
    Hello h2( "professor Haile Gerima!!!");
    string n1,n2;
    cout<< "My first user is "<<h1.getName()<<endl;
    cout<< "My first user is "<<h2.getName()<<endl;
    cout<< "Enter your name,please"<<endl;
    getline(cin,n1);
    h1.setName(n1);
    h1.display();
    cout<< "Enter another name,please"<<endl;
    getline(cin,n2);
    h2.setName(n2);
    h2.display();
    return 0;
}
