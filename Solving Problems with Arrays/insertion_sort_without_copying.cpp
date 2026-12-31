#include<iostream>
using namespace std;
int main() {
    int start = 0;
    const int ARRAY_SIZE = 5;
    int end = ARRAY_SIZE-1;
    int intArray[ARRAY_SIZE] = {4,2,76,6,1};
    for(int i=start+1;i<=end;i++) {
        for(int j=i;j>start && intArray[j-1] > intArray[j]; j--) {
            int temp = intArray[j-1];
            intArray[j-1] = intArray[j];
            intArray[j] = temp;
        }
    }

    for(int i=0;i<=end;i++){
        cout<<intArray[i]<<"\t";
    }
}