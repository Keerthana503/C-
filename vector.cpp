# include <iostream>
# include <vector>
using namespace std;

int main() {
    // vector <int> vec= {1,2,3};
    // cout << vec[0] << endl;
    
    // vector <int> vec {3,0};
    // cout << vec[0] << endl;
    // cout << vec[1] << endl;
    // cout << vec[2] << endl;

    // 
    
    // vector <char> vec {'a','b','c','d','e','f'};
    // for(char val : vec ) {
    //     cout << val <<endl;
    // }

    //VECTOR FUNCTIONS
    // 1. SIZE
    // vector <char> vec {'a','b','c','d','e','f'};

    // cout << "size ="<< vec.size() << endl;

    // for(char val : vec ) {
    //     cout << val <<endl;
    // }

    // 2) PUSH BACK
    // vector <char> vec {'a','b','c','d','e','f'};

    // cout << "size ="<< vec.size() << endl;
   
    // vec.push_back(25);

    // cout <<"after push back size =" << vec.size() << endl;

    // vec.pop_back();

    // for(char val : vec ) {
    //     cout << val <<endl;
    // }

    // 3) POP BACK
    // vector<char> vec {'a','b','c','d','e','f'};

    // cout << "size ="<< vec.size() << endl;

    // vec.pop_back();

    // cout <<"after pop back size =" << vec.size() << endl;

    // for(char val : vec ) {
    //     cout << val <<endl;
    // }

    // 4) FRONT
    // vector<char> vec {'a','b','c','d','e','f'};

    // cout << "size ="<< vec.size() << endl;

    // vec.pop_back();

    // cout <<"after pop back size =" << vec.size() << endl;

    // cout << vec.front() << endl;

    // 5) BACK
    // vector<char> vec {'a','b','c','d','e','f'};

    // cout << "size ="<< vec.size() << endl;

    // vec.pop_back();

    // cout <<"after pop back size =" << vec.size() << endl;

    // cout << vec.back() << endl;

    // 6) AT
    vector<char> vec {'a','b','c','d','e','f'};

    cout << "size ="<< vec.size() << endl;

    cout <<"val =" << vec.size() << endl;

    cout <<"element:" << vec.at(0) << endl;

    return 0;

}