# include <iostream>
# include <climits>
using namespace std;

int main() {
    // int marks[5] ={99, 100,87,67,44};
    // int size=5;
    //or

    // int size=5;
    // int marks[size];

    // for(int i=0; i<size; i++){
    //     cin>>marks[i];
    // }

    // cout << marks[0] << endl;
    // cout << marks[1] << endl;
    // cout << marks[2] << endl;
    // cout << marks[3] << endl;
    // cout << marks[4] << endl;
    // cout << marks[5] << endl; // will get garbage value bcz out of the array
    // cout << sizeof(marks) << endl;
    // cout << sizeof(marks) / sizeof(int) << endl;

    // with loop 
    // for (int i=0; i<size; i++){
    //     cout<< marks[i] << endl;
    // }

    // // finding the smallest and largest in the array using loops
    int nums[] = {5,15,22,1,-15,-24};
    int size = 6;

    int smallest = INT_MAX;
    int largest = INT_MIN;

    for(int i=0; i<size; i++) {
        // if(nums[i] < smallest ) {
        //     smallest = nums[i];
        // } 

        // if(nums[i] > largest) {
        //     largest = nums[i];
        // }
        // OR 
        
        smallest = min(nums[i],smallest);
        largest = max(nums[i],largest);
    }
    cout <<"smallest =" << smallest << endl;
    cout <<"largest =" << largest << endl;
    return 0;
}