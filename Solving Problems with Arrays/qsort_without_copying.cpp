#include<iostream>
#include<cstdlib>
using namespace std;
int compareFunc(const void * voidA,const void * voidB)  {
    int * intA = (int *)(voidA);
    int * intB = (int *)(voidB);
    return *intA - *intB;
}

int main() {
    const int ARRAY_SIZE = 15;
    int intArray[ARRAY_SIZE] = {8,3,1,4,5,11,45,98,454,234,876,12,84,20,34};
    qsort(intArray,ARRAY_SIZE,sizeof(int),compareFunc);
    for(int i=0;i<ARRAY_SIZE;i++) {
        cout<<intArray[i]<<"\t";
    }
}