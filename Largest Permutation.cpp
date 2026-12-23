class Solution {
  public:
    vector<int> largestPermutation(vector<int> &arr) {
        // code here
        int n=arr.size();
        deque<int> dq;
        
        for(int i=0;i<n;i++){
            if(dq.empty()){
                dq.push_back(arr[i]);
            }else{
                if( arr[i] >= dq.front() ){
                    dq.push_front( arr[i] );
                }else {
                    dq.push_back(arr[i]);
                }
            }
        }
        vector<int> ans;
        while(!dq.empty()){
            ans.push_back( dq.front() );
            dq.pop_front();
        }
        return ans;
    }
};
