#include<iostream>
using namespace std;
void changeX(int x){
    x=x*2;
    cout<<"x= "<<x<<endl;//change in it 
}
int main(){
    int x=2;
    changeX(x);
    cout<<x;//do not change bcz pass by value primitive data type variables always pass by value
    return 0;

}