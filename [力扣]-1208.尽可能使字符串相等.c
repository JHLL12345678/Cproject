//#include <stdio.h>
//int abs(int a) {
//	return a > 0 ? a : -a;
//}
//int equalSubstring(char* s, char* t, int maxCost) {
//	int l = 0, ans = 0,sum=0;
//	for (int r = 0; s[r]; r++)
//	{
//		sum += abs(s[r] - t[r]);
//		while (sum > maxCost)
//		{
//			sum -= abs(s[l] - t[l]);
//			l++;
//		}
//		if (r - l + 1 > ans)
//			ans = r - l + 1;
//	}
//	return ans;
//}
//int main() {
//	char* s = "krrgw";
//	char* t = "zjxss";
//	int maxCost = 19;
//	printf("%d", equalSubstring( s, t,maxCost));
//}