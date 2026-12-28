class Solution {
public:
    int minLights(vector<int>& lights) {
        int n= lights.size();
        vector<bool> light(n, 0);
        int l=-1;
        for(int i=0;i<n;i++){
            if(lights[i]>0) l= max(l, i+lights[i]);
            if(l>= i) light[i]=1;
        }
        l=n;
        for(int i= n-1; i>=0; i--){
            if(lights[i]>0) l= min(l, i-lights[i]);
            if(l <= i) light[i]=1;
        }
        int count=0;
        int ans=0;
        for(bool b: light){
            if(!b){
                count++;
            }else{
                ans += (count+2)/3;
                count=0;
            }
        }
        ans+= (count+2)/3;
        return ans;
    }
};