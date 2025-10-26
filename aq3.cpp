#include <iostream>
using namespace std;

int missingnum(int arr[],int n){
    int total=(arr[0]+arr[n-1])*(n+1)/2;
    int sum_arr=0;
    for (int i = 0; i < n; i++) {
        sum_arr += arr[i];
    }
    return total - sum_arr; 

}
int main(){
    int arr[]={1,2,3,5,6,7};
    int n= sizeof(arr)/sizeof(arr[0]);
    int miss=missingnum(arr,n);
    cout<<"missing number is:"<<miss<<endl;
    return 0;

}