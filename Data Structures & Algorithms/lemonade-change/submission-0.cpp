class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        vector<int> mp(2, 0);
        for(int i=0;i<bills.size();i++){
            // cout << i << endl;;
            if(bills[i]==5){
                mp[0]++;
            }
            else if(bills[i]==10 && mp[0]){
                mp[0]--;
                mp[1]++;
            }
            else if(bills[i]==20 && ((mp[0] && mp[1])||(mp[0]>=3))){
                if(mp[0] && mp[1]){
                    mp[0]--;
                    mp[1]--;
                }
                else{
                    mp[0]=mp[0]-3;
                }
            }
            else return false;
        }
        return true;
    }
};