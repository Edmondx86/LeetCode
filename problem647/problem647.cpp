class Solution {
public: 
    int countSubstrings(string s) {
        int num = 0;
        int n = s.size();
        for(int i =0; i < n; i++)   // 遍历回文中心点
        {
            for(int j = 0; j <= 1; j++) // j=0时回文串长度为奇数，j=1时回文串长度为偶数
            {
                int left = i;
                int right = i + j;
                while(left >= 0 && right < n && s[left--] == s[right++]) // 向两边扩展
                num ++;
            }
        }    
        return num;
    }
}