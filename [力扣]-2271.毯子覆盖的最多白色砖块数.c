//#include <stdlib.h>
//#include <stdio.h>
//int cmp_int(const void* a, const void* b) {
//    int* x = *(int**)a;
//    int* y = *(int**)b;
//    return (x[0] > y[0]) - (x[0] < y[0]);
//}
//
//int maximumWhiteTiles(int** tiles, int tilesSize, int* tilesColSize, int carpetLen) {
//    qsort(tiles, tilesSize, sizeof(int*), cmp_int);
//    long long ans = 0;
//    long long cover = 0; // 维护当前窗口内所有完整区间的总砖块数
//    int left = 0;
//    for (int right = 0; right < tilesSize; right++) {
//        int tl = tiles[right][0];
//        int tr = tiles[right][1];
//        cover += (long long)tr - tl + 1;
//        long long sumL = (long long)tr - carpetLen + 1;
//        while (tiles[left][1] < sumL) {
//            cover -= (long long)tiles[left][1] - tiles[left][0] + 1;
//            left++;
//        }
//        long long uncover = 0;
//        if (sumL > tiles[left][0]) {
//            uncover = sumL - tiles[left][0];
//        }
//        long long current_covered = cover - uncover;
//        if (current_covered > ans) {
//            ans = current_covered;
//        }
//    }
//
//    return (int)ans;
//}
//int main() {
//	int* tiles[] = { (int[2]) { 1, 5 }, (int[2]) { 10, 11 }, (int[]) { 12, 18 }, (int[]) { 20, 25 }, (int[]) { 30, 32 } };
//	int tilesSize = 5;
//	int tilesColSize[] = { 2, 2, 2, 2, 2 };
//	int carpetLen = 10;
//	printf("%d", maximumWhiteTiles(tiles, tilesSize, tilesColSize, carpetLen));
//}