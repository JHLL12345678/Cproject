//#include <stdio.h>
//#include <stdlib.h>
//int minFlips(char* s) {
//	int ans=0,n=0;
//	while (s[n]!='\0')
//		n++;
//	ans = n; int min = 0;
//	for (int r = 0; r < n*2-1; r++)
//	{
//		if (s[r % n]%2 != r % 2)
//			min++;
//		int l = r - n + 1;
//		if (l < 0)continue;
//		if (min < ans)
//			ans = min;
//		if (n - min < ans)
//			ans = n - min;
//		if (s[l] % 2 != l % 2)
//			min--;
//	}
//	return ans;
//}
//int main() {
//	char* s = "01001001101";
//	printf("%d",minFlips(s));
//}
////11100011100
////10101010101
////01001001001