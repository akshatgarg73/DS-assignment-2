#include<iostream>
using namespace std;

int binarysearch(int arr[], int left, int right ,int target){
    if (left > right){
        return -1;
    }
    int mid = left +(right - left)/2;
    if (arr [mid]== target){
        return mid;

    }
    else if (arr[mid] < target){
        return binarysearch( arr,mid+1 ,  right , target);
    }
    else{
        return binarysearch( arr,  left, mid -1 , target);
    }


}

int main(){
int arr[]={11,22,33,44,55};
int n = sizeof(arr)/ sizeof(arr[0]);
int target;
cout<<"enter element you want to find"<<endl;
cin>>target;
int result= binarysearch(arr,0,n-1,target);
if (result!=-1){
    cout << "Element found at index: " << result << endl;
}
else
        cout << "Element not found" << endl;

    return 0;


}