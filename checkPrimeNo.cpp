#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"ENTER THE NUMBER TO CHECK PRIME NUMB : ";
    cin>>n;
    
    for(int i=2;i<=n-1;i++){
        if(n%i==0){
            cout<<n<<" IS NOT A PRIME NUMBER";
            break;
        } else{
            cout<<n<<" IS A PRIME NUMBER";       
            break;
        }
    }
    
    return 0;
}