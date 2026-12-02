class Solution {
public:
    vector<int>majorityElement(vector<int>&nums) {
        int n=nums.size();
        int c1=0,c2=0;
        int ele1=0,ele2=0;

        for (int i=0;i<n;i++) 
        {
            if (c1==0 && nums[i]!=ele2) 
            {
                ele1=nums[i];
                c1=1;
            }
            else if (c2==0 && nums[i]!=ele1) 
            {
                ele2=nums[i];
                c2=1;
            }
            else if (nums[i]==ele1) 
            {
                c1++;
            }
            else if (nums[i]==ele2) 
            {
                c2++;
            }
            else {
                c1--;
                c2--;
            }
        }
        c1=0;
        c2=0;

        for (int x : nums) 
        {
            if (x==ele1) 
            c1++;
            else if (x==ele2) 
            c2++;
        }

        vector<int> ans;
        if (c1>n/3) ans.push_back(ele1);
        if (c2>n/3) ans.push_back(ele2);
        return ans;
    }
};