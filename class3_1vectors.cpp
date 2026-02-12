//=========using the vector==========//
#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> x;
    for(int a = 0;a < 1000; a++){
        x.push_back(a); //push_back is used to add the elements in the vector
    }

    vector<int>::iterator p;
    for(p = x.begin(); p != x.end(); p++){
        cout << *p << " "; //iterator is used to access the elements of the vector 
    }
}