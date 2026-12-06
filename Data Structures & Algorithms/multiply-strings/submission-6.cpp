class Solution {
    unordered_map<char, string> mp;
public:
    string add(string &a, string &b){
        if(a.size()==0 || b.size()==0){
            return a + b;
        }
        if(a[0]=='0') return b;
        if(b[0]=='0') return a;
        int carry = 0;
        string ans = "";
        int i = a.size()-1,j= b.size()-1;
        while(i>=0 || j>=0 || carry){
            int x = carry;
            if(i>=0){
                x += a[i]-'0';
            }
            if(j>=0){
                x += b[j]-'0';
            }
            carry = x/10;
            x = x%10;
            ans += char(x+'0');
            if(i>=0) i--;
            if(j>=0) j--;
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
    string multiply(string num1, string num2) {
        string ans = "0";
        if(num1.size() == 0 || num2.size() ==0 || num1[0]=='0' || num2[0]=='0') return ans;

        if(num2.size()==1 && mp.find(num2[0]) == mp.end()){
            int carry = 0;
            ans = "";
            int i = num1.size()-1;
            while(i>=0 || carry){
                int x = carry;
                if(i>=0){
                    x += (num2[0]-'0')*(num1[i]-'0');
                }
                carry = x/10;
                x = x%10;
                ans += char(x + '0');
                i--;
            }
            reverse(ans.begin(), ans.end());
            return mp[num2[0]] = ans;
        }else if(num2.size()==1){
            return mp[num2[0]];
        }
        string zeroes = "";
        int n = num2.size();
        for(int i=n-1;i>=0;i--){
            string temp = multiply(num1, {num2[i]}) + zeroes;
            // cout<<temp<<endl;
            ans = add(ans, temp);
            // cout<<num2[i]<<" "<<ans<<endl;
            zeroes += "0";
        }
        return ans;
    }
};
