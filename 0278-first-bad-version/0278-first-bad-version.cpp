// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int s=1, e=n;
        while(s <= e){
            int mid= s+(e-s)/2;

            bool res=isBadVersion(mid);

            if(!res){
                s= mid+1;
            }
            else{
                e= mid-1;
            }
        }
        return s;
    }
};