#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int main(){
   vector<int> arr = {5,2,11,7,15};
   int tar = 9;
   vector<int> ans;
   unordered_map<int,int> m;

   for(int i=0;i<arr.size();i++){
    int complement = tar - arr[i];

    if(m.find(complement) != m.end()){
        ans.push_back(i);       
        // store index of the previously seen complement, not the value
        ans.push_back(m[complement]);
    }

    m[arr[i]] = i;
   }

   for(int i=0;i< ans.size();i++){
    cout << ans[i] << " ";
   }




    return 0;
}