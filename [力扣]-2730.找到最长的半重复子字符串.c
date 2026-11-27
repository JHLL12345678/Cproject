//#include <stdio.h>
//int longestSemiRepetitiveSubstring(char* s) {
//	int count = 0, l = 0,ans=0,len=0;
//	while (s[len]!='\0')
//		len++;
//	if (len < 2)
//		return 1;
//	for (int r = 0; s[r] ; r++)
//	{
//		if (r > l && s[r] == s[r - 1])
//			count++;
//		while (count>1) {
//			if (r > l && s[l] == s[l + 1])
//				count--;
//			l++;
//		}
//		if (r - l + 1 > ans)
//			ans = r - l + 1;
//	}
//	return ans;
//}
//int main() {
//	char* s = "52233";
//	printf("%d", longestSemiRepetitiveSubstring(s));
//}