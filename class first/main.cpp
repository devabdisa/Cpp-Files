#include <iostream>
using namespace std;
class Hello{
 public:
     void setName(string name)
     {
     userName=name;
     }
     string getName()
     {
         return userName;
     }
      void display(){
    cout<< "welcome Mr."<<getName()<<endl;
    }
 private:
    string userName;
};
int main()
{
    Hello h;
    string n;
    cout<<"my first user is "<< h.getName()<<endl;
    cout<< "enter your name please "<<endl;
    getline(cin,n);
    h.setName(n);
    h.display();
    return 0;
}
