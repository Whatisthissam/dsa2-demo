// Two sum
#include<iostream>
using namespace std;

int main(){
    int n = 5;
    int arr[] ={1,2,3,4,5};
    int sum = 6;

 for(int i = 0 ; i < n; i++ ){
    for(int j = 1; j < n ; j++)
       for(int k = 2; k < n ; k++ ){
            if(arr[i]+arr[j] + arr[k] == sum ){
               cout<<i<<endl;
               cout<<j<<endl;
               cout<<k<<endl;
    }
    }
    
}
 }


// another method
// #include<iostream>
// using namespace std;

// int twoSum(int numbers, int target){
//     int left =0, right = numbers.size() -1;
//     while(left < right){
//         if(numbers[left] + numbers[right] == target) return [left+1,right+1];
//         else if (numbers[left] + numbers[right] >= target) right--;
//         else left++;
//     }
//     return 0;
// }
// int main(){
    
//     int numbers[] ={1,2,3,4,5};
//     int target = 3;

// }




