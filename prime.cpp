# include<iostream>
using namespace std;
int main() {
    int n;
    cout<<"enter the number:";
    cin>> n;

    bool isPrime = true;
    
    if(n<=1){
        isPrime =false;
    } else{
        for(int i=2; i*i<=n; i++){
            if(n%i==0){
                isPrime= false;
                break;
            }
        }
    }
    if(isPrime){
        cout<<"the number is prime"<<endl;
    }else{
        cout<<"the number is non prime"<<endl;
    }
return 0;
}