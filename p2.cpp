#include <iostream>
using namespace std;

int main(){

int previous{},num{},n{},count{0},input{};

cin>>n;
for(int i=1; i<=n; i++){
    cin>>input;
    num=input;
 if(previous%2==0 && num%2==0){
    cout<<count;
    return 0;
 }
 else if(previous%2==1 && num%2==1){
    cout<<count;
    return 0;
 }
else{
    count++;
}

previous=num;

}
cout<<count;
}