class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.length(),ans=0,m=0;;
        vector<int> arr;
        sort(s.begin(),s.end());
        for(int i=0; i<n; i+=m){
            m=0;
            for(int j=i; j<n && s[j]==s[i]; j++){
              m++;
            }
            arr.push_back(m);
        }
        sort(arr.begin(),arr.end());
        int ars=arr.size();
        for(int i=0; i<ars-k; i++){
            ans+=arr[i];
        }
        return ans;
    }
};