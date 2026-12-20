class Solution {
public:
    class segmentTree {
        public:
        vector<int>seg;

        segmentTree(int n){
            seg.resize(4*n,0);
        }

        int getQuery(int index,int l,int r,int low,int high){
            if(l>=low && r<=high) return seg[index];

            if(l>high || r < low) return 0;
            int mid = (l+r)/2;

            int left = getQuery(2*index+1,l,mid,low,high);
            int right = getQuery(2*index+2,mid+1,r,low,high);

            return seg[index] = left + right;
        }

        void Update(int index,int low,int high,int val,int pos){
            if(pos == high && pos == low){
                seg[index]+=val;
                return ;
            }

            int mid = (low+high)/2;

            if(pos<=mid) Update(2*index+1,low,mid,val,pos);
            if(pos>mid) Update(2*index+2,mid+1,high,val,pos);

            seg[index] = seg[2*index+1] + seg[2*index+2];
        }
    };
    vector<int> countSmaller(vector<int>& nums) {
        int maxi = INT_MIN;
        for(auto it : nums){
            maxi = max(maxi,abs(it));
        }
        segmentTree p = segmentTree(maxi+1);
        segmentTree n = segmentTree(maxi+1);
        vector<int>ans(nums.size(),0);
        for(int i = nums.size()-1;i>=0;i--){
            int cnt = 0;
            if(nums[i]-1>=0){
                cnt+= p.getQuery(0,0,maxi,0,nums[i]-1);
                cnt+= n.getQuery(0,0,maxi,0,maxi);
            }
            else{
                cnt+= n.getQuery(0,0,maxi,abs(nums[i]-1),maxi);
            }

            if(nums[i]>-1) p.Update(0,0,maxi,1,nums[i]);
            else n.Update(0,0,maxi,1,abs(nums[i]));

            ans[i] = cnt;
        }
        return ans;
    }
};