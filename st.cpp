#include <stdio.h>
#include <stdlib.h>

// 定义双向链表结点
typedef struct DuLNode {
    int data;
    struct DuLNode *prior;
    struct DuLNode *next;
} DuLNode;

// 初始化链表
DuLNode* initList() {
    DuLNode* head = new DuLNode;
    head->prior = NULL;
    head->next = NULL;
    return head;
}

// 插入函数：在第 i 个位置后插入 x
void add(DuLNode* head, int index, int x) {
    DuLNode* p = head;
    // 找到第 i-1 个结点
    for (int i = 0; i < index - 1 && p != NULL; i++) {
        p = p->next;
    }

    // 防止越界
    if (p == NULL) {
        printf("插入位置无效！\n");
        return;
    }

    // 创建新结点
    DuLNode* s = new DuLNode;
    s->data = x;

    // 插入操作
    s->next = p->next;     // 新结点指向原来第 index 个结点
    if (p->next != NULL)   // 如果不是插到最后
        p->next->prior = s;

    s->prior = p;          // 新结点前驱为 p
    p->next = s;           // p 的后继变为新结点
}

int main() {
    DuLNode* head = initList();

    // 手动添加两个结点，测试插入
    add(head, 1, 10);
    add(head, 2, 20);
    add(head, 2, 15); // 插入到中间

    // 遍历输出
    DuLNode* p = head->next;
    while (p != NULL) {
        printf("%d ", p->data);
        p = p->next;
    }

    return 0;
}
