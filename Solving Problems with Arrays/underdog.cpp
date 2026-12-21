#include<iostream>
using namespace std;
int main() {
    const int ARRAY_SIZE = 20;
    int intArray[ARRAY_SIZE] = {12,34,87,3,14,87,45,92,48,17,93,32,16,44,76,81,66,13,9,2};
    int underdog = intArray[0];
    for(int i = 0;i<ARRAY_SIZE;i++) {
        if(intArray[i] < underdog) {
            underdog = intArray[i];
        }
    }
    cout<<"The underdog is "<<underdog;
}