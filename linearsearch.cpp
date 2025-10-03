# include <iostream>
using namespace std;
 int linearSearch(int arr[], int size, int target) {
    for(int i=0; i<size; i++){  //This is a loop that starts at i = 0 and goes through each element in the array until i is equal to size.
        if(arr[i]== target){    // Inside the loop, we check: Is the current element equal to the target
            return i;  // If we find the target, we return its position (index).
        }
    }
    return -1;

 }
 int main() {
    int arr[]= {4,2,7,8,1,2};
    int size = 6; // We're telling the program that the array has 6 elements.
    int target = 8;

    cout << linearSearch(arr, size, target);  //  We call the linearSearch function, and print its result. It will print the index where the number 8 is found in the array.
    return 0;
 }


 //  This defines a function named linearSearch. It takes three inputs arr[]: the array to search in, size: number of elements in the array ,target: the number you're searching for
 // It returns an int, which will be the position (index) of the target if found, or -1 if not found.
 


