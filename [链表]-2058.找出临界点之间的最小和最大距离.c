//#include <stdio.h>
//#include <stdlib.h>
//struct ListNode {
//	int val;
//	struct ListNode* next;
//};
//int arr[100005];
//int* nodesBetweenCriticalPoints(struct ListNode* head, int* returnSize) {
//	int len = 0;
//	*returnSize = 2;
//	int* a = (int*)malloc(2 * sizeof(int));
//	a[0] = -1; a[1] = -1;
//	for (struct ListNode* p = head; p != NULL; p = p->next)
//		len++;
//	if (len <= 2)
//		return a;
//	struct ListNode*up = head;//上个节点
//	struct ListNode* p = head->next;
//	int i = 1, count = 0;
//	while (p->next != NULL) {            // p 必须有后一个节点
//		struct ListNode* p1 = p->next;
//		int isMax = (up->val < p->val && p1->val < p->val);
//		int isMin = (up->val > p->val && p1->val > p->val);
//		if (isMax || isMin)
//			arr[count++] = i;
//
//		up = p;
//		p = p1;
//		i++;
//	}
//	if (count < 2)
//		return a;
//	int min = 100005, max =arr[count-1]-arr[0];
//	for ( i = 0; i < count-1; i++)
//		if (arr[i + 1] - arr[i] < min)
//			min = arr[i + 1] - arr[i];
//	a[0] = min;
//	a[1] = max;
//	return a;
//}
