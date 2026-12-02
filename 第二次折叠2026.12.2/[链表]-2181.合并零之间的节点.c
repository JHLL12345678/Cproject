//#include <stdio.h>
//struct ListNode {
//	int val;
//	struct ListNode* next;
//};
//struct ListNode* mergeNodes(struct ListNode* head) {
//	struct ListNode* up = head;
//	struct ListNode* p = head->next;
//	int sum = 0;
//	while (p != NULL) {
//		if (p->val == 0) {
//			up->val = sum;
//			up->next = p;
//			if (p->next == NULL)
//				up->next = NULL;
//			up = p;
//			sum = 0;
//		}
//		sum += p->val;
//		p = p->next;
//	}
//	return head;
//}
