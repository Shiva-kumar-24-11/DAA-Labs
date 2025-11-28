#include<iostream>
using namespace std;

int main(){
    cout<<"Enter size of array";
    int size;
    cin>>size;

    int array [size];
    for(int ind=0;ind<size;ind++)
    {
        cout<<"Enter array element at index "<<ind;
        cin>>array[ind];
    }

    for(int pass=0;pass<size;pass++){
        for(int ele = 0;ele<size-1;ele++){
            if(array[ele]>array[ele+1])
            {
                int temp = array[ele];
                array[ele] = array[ele+1];
                array[ele+1] = temp;
            }
        }
    }


    return 0;
}