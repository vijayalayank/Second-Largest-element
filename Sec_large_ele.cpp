
#include <bits/stdc++.h>
using namespace std;

int main() {

   vector<int> arr = {2,4,1,3,5,2,4,7,2,7,6};
   int large=INT_MIN;
   int sec_lar=INT_MIN;
   for(int i=0;i<arr.size();i++){
       if(arr[i]>large){
            sec_lar = large;
            large = arr[i];    
       }
       else if(arr[i] > sec_lar && arr[i] != large){
           sec_lar = arr[i];
       }
   }
    cout<<sec_lar;
}
