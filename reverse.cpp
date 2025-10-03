# include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the number:";
    cin>> n;

    int reverse= 0;
    while(n>0){
        int lastDigit= n%10;
        reverse = reverse*10 + lastDigit;
        n= n/10;
    }
    cout<<reverse<<endl;
}


#include <iostream>
#include <string>
using namespace std;

int main() {
    string input;
    cout << "Enter a string: ";
    cin >> input;

    string reversed = "";
    for (int i = input.length() - 1; i >= 0; i--) {
        reversed += input[i];
    }

    cout << "Reversed string: " << reversed << endl;
    return 0;
}