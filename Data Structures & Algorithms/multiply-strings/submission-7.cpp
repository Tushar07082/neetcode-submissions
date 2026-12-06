class Solution {
public:
    string multiply(string num1, string num2) {
        int n = num1.size(), m = num2.size();
        if(num1[0]=='0' || num2[0]=='0') return "0";
        vector<int> arr(n+m, 0);
        for(int i=m-1;i>=0;i--){
            int carry = 0;
            for(int j=n-1;j>=0;j--){
                int x = carry + (num1[j]-'0')*(num2[i]-'0') + arr[i+j+1];
                arr[i+j+1] = x%10;
                carry = x/10;
            }
            arr[i] = carry;
        }
        string ans = "";
        int i=0;
        while(i<m+n && arr[i]==0) i++;
        while(i<m+n){
            ans += char(arr[i]+'0');
            i++;
        }
        return ans;
    }
};
