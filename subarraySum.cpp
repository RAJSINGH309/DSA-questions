#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
using namespace std;





int subarraySum(){

   // Most Optimized Approach // 
     vector<int> arr = {9,4,20,3,10,5};
     int k = 33;
    int n = arr.size();
    int count = 0;
    
    vector<int> prefixSum(n,0);
    prefixSum[0] = arr[0];

    for(int i=1; i <n; i++){ 
        
        prefixSum[i] = prefixSum[i-1] + arr[i];
    }

    unordered_map<int,int> m;
   

    for(int j=0; j < n; j++){

        if(prefixSum[j] == k) count++;

        int val = prefixSum[j] - k;

        if(m.find(val) != m.end()){
            count += m[val];
        }

        m[prefixSum[j]]++;
    }

    

    
return count;



}

int main(){

    //Brute Force Approach //
    vector<int> arr = {9,4,20,3,10,5};
    int count = 0;
    int k = 33;

    for(int i=0; i<arr.size();i++){
         int sum = 0;
        for(int j=i;j<arr.size();j++){
            sum += arr[j];
           if(sum == k) count++;
        }
    }
   
   

    cout << count << endl << subarraySum();






    return 0;
}