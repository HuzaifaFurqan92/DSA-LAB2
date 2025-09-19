#include<iostream>
using namespace std;

void analyze_pointer(int* ptr){

    cout << "The location to which pointer points to: " << ptr  << endl;
    cout << "The value of integer at the location: " << *ptr <<endl;

}

int main(){

    int x =10;

    int* y = new int;
    *y = 42; 
    
    cout <<"Int on Stack"<<endl;
    analyze_pointer(&x);
    cout<< endl;

    cout <<"Int on Heap"<<endl;
    analyze_pointer(y);


    return 0;

}