class Solution {
public:
    long long maxScore(vector<int>& nums) {
        long long mx=0;
        int n=nums.size();
       for(int skip=-1;skip<n;skip++){
        long long g=0,l=0;

        for(int j=0;j<n;j++){
            if(j==skip){continue;}
            long long x=nums[j];
            if(g==0){
                g=x;
                l=x;
            }else{

            g=gcd(g,x);
            l=lcm(l,x);
            }

        }

       mx=max(mx,g*l);
       }
       return mx;
    }
};
