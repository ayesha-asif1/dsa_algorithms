#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>vec;//static memory compile time
    vec.push_back(23);//dynamic memory run time arrays are store is stack and vectors in heap memory
     vec.push_back(56);
      vec.push_back(56);
       vec.push_back(89);
        vec.push_back(0);
    
    cout<<"size="<<vec.size()<<endl;
    vec.pop_back();
    vec.pop_back();

    for(int value: vec){
        cout<<value<<endl;
    }
     cout<<vec.front()<<endl;
     cout<<vec.back();
     vec.at(0);
     cout<<vec.size()<<endl;
     cout<<vec.capacity();
}