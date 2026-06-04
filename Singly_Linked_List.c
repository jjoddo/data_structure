#include <stdio.h>
#include <stdlib.h>

#define DataType int

typedef struct ListNode {
    DataType data;
    struct ListNode *link;
} ListNode;

void print_list(ListNode *head) {
    ListNode *p = head;

    while (p != NULL) {
        printf("%d ->", p->data);
        p = p->link;
    }

    printf("NULL\n");
}

int main() {

}