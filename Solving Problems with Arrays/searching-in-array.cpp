#include<iostream>
using namespace std;
int main() {
    const int ARRAY_SIZE = 10;
    int intArray[ARRAY_SIZE] = {10,20,30,40,50,60,70,80,90,100};
    int target = 90;
    int targetPos = 0;
    while((intArray[targetPos]) != target && (targetPos < ARRAY_SIZE))
    targetPos++;

    cout<<targetPos;
    return 0;

}