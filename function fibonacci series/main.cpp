#include <iostream>

using namespace std;
int main(){
    int num,first=0,second=1,next;
    cout<<"enter the number"<<endl;
    for(int i=0;i=num;i++)
    {
        cout<<first<<endl;
        next=first+second;
        fisrt=second;
        second=next;
    }
    return 0;

}
