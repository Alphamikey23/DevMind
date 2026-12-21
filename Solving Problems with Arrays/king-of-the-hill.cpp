#include<iostream>
using namespace std;
int main() {
    const int ARRAY_SIZE = 10;
    int intArray[ARRAY_SIZE] = {23,92,12,54,64,32,55,9,14,80};
    int highest = intArray[0];
    for(int i=0;i<ARRAY_SIZE;i++) {
        if(intArray[i] > highest) {
            highest = intArray[i];
        }
    }
    cout<<"The kig of the hill is "<<highest;
}