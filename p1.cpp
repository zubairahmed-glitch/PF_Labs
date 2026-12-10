#include <iostream>
using namespace std;
int main() {

    int n{},k{1},a{1},b{},c{2},d{2},e{2};

    cin>>n;
    b=n;
    for(int i=1; i<=n; i++){
        for(int j=b; j>=1;j--){
            if(k>9){
            cout<<k<<" ";
            }
            else{
                cout<<"0"<<k<<" ";
            }              
            k=k+a;
            a=a+1;
            
        }
        b--;
        k=i+c;
        a=e;
        e++;
        c=c+d;
        d++;
        cout<<endl;
    }
    

   
}
