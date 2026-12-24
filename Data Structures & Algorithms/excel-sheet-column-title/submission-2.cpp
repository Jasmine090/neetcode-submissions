class Solution {
public:
    string convertToTitle(int columnNumber) {
        string re = "";
        
        while(columnNumber>0){
            columnNumber--;
            // int j = columnNumber%26;
            re += char('A'+(columnNumber)%26);
            // cout << columnNumber << endl;
            columnNumber /= 26;
        }
        reverse(re.begin(), re.end());
        return re;
    }
};