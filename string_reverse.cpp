// Online C++ compiler to run C++ program online
#include <iostream>
#include <cstring>
using namespace std;

int main() {
    int size;
    cout << "Enter the maximum length of string: ";
    cin >> size;
    cin.ignore(); 
    
    char* charptr = new char[size + 1];
    
    cout << "Enter your String: ";
    cin.getline(charptr, size +1);
    
    int length=strlen(charptr);
   for(int i = 0 ; i < length/2; i++){
       char temp = charptr[i];
       charptr[i] = charptr[length - i -1];
      charptr[length - i -1]=temp;
   }
    
    cout << "Reversed String: ";
      for(int i =0; i < length; i++){
        cout << charptr[i];
    }
    
    delete[] charptr;

    return 0;
}