#include<iostream>
using namespace std;
int main() {
    int start = 0;
    const int ARRAY_SIZE = 10;
    int end = ARRAY_SIZE - 1;
    int intArray[ARRAY_SIZE] = {4,5,1,34,7,12,56,89,22,28};
    for(int i=start+1;i<=end;i++) {
        for(int j=i; j>start && intArray[j-1] > intArray[j];j--) {
            int temp = intArray[j-1];
            intArray[j-1] = intArray[j];
            intArray[j] = temp;
        }
    }

    for(int i=0;i<ARRAY_SIZE;i++) {
        cout<<intArray[i]<<"\t";
    }
}