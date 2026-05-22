#include <iostream>
#include <climits>
#include <vector>
#include <algorithm>
using namespace std;

int swap_alt(int arr[],int size){
    int a=0;
    int b=1;
    while(b<size){
        swap(arr[a],arr[b]);
        a+=2;
        b+=2;
    }
}
