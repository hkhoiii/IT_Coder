#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

typedef struct node {
    int data;
    struct node *left, *right;
} *Node;

Node Init() {
    return NULL;
}

int IsEmpty(Node root) {
    return root == NULL;
}

Node CreateNode(int data) {
    Node newNode = (Node)malloc(sizeof(struct node));
    if (!newNode) {
        printf("Khong the cap phat bo nho.\n");
        exit(1);
    }
    newNode->data = data;
    newNode->left = newNode->right = NULL;
    return newNode;
}

// Them mot nut vao cay
Node Insert(Node root, int data) {
    if (root == NULL) {
        return CreateNode(data);
    }
    if (data < root->data) {
        root->left = Insert(root->left, data);
    } else if (data > root->data) {
        root->right = Insert(root->right, data);
    } else {
        printf("Gia tri %d da ton tai trong cay.\n", data);
    }
    return root;
}

// Nhap nhieu gia tri vao cay
Node InsertMultiple(Node root) {
    char buffer[1024];
    int value = 0, isNumber = 0;
    printf("Nhap cac gia tri: ");
    getchar();
    fgets(buffer, sizeof(buffer), stdin);
    for (int i = 0; buffer[i] != '\0'; i++) {
        if (isdigit(buffer[i])) {
            value = value * 10 + (buffer[i] - '0');
            isNumber = 1;
        } else if (isNumber) {
            root = Insert(root, value);
            value = 0;
            isNumber = 0;
        }
    }

    if (isNumber) {
        root = Insert(root, value);
    }
    return root;
}

// tim nut nho nhat trong cay ben phai
Node FindMin(Node root) {
    while (root && root->left != NULL) {
        root = root->left;
    }
    return root;
}

// Xoa mot nut khoi cay
Node Remove(Node root, int data) {
    if (root == NULL) {
        printf("Gia tri %d khong ton tai trong cay.\n", data);
        return root;
    }
    if (data < root->data) {
        root->left = Remove(root->left, data);
    } else if (data > root->data) {
        root->right = Remove(root->right, data);
    } else {
        if (root->left == NULL) {
            Node temp = root->right;
            free(root);
            return temp;
        } else if (root->right == NULL) {
            Node temp = root->left;
            free(root);
            return temp;
        }
        Node temp = FindMin(root->right);
        root->data = temp->data;
        root->right = Remove(root->right, temp->data);
    }
    return root;
}

// Xuat cac gia tri trong cay theo thu tu NLR
void PreOrder(Node root) {
    if (root != NULL) {
        printf("%d ", root->data);
        PreOrder(root->left);
        PreOrder(root->right);
    }
}

// Xuat cac gia tri trong cay theo thu tu LNR
void InOrder(Node root) {
    if (root != NULL) {
        InOrder(root->left);
        printf("%d ", root->data);
        InOrder(root->right);
    }
}

// Xuat cac gia tri trong cay theo thu tu LRN
void PostOrder(Node root) {
    if (root != NULL) {
        PostOrder(root->left);
        PostOrder(root->right);
        printf("%d ", root->data);
    }
}

int main() {
    Node root = Init();
    int choice, value;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Them nut moi cho cay\n");
        printf("2. Xoa nut\n");
        printf("3. Xuat cay (NLR)\n");
        printf("4. Xuat cay (LNR)\n");
        printf("5. Xuat cay (LRN)\n");
        printf("0. Thoat\n");
        printf("Lua chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                root = InsertMultiple(root);
                break;
            case 2:
                printf("Nhap gia tri can xoa: ");
                scanf("%d", &value);
                root = Remove(root, value);
                break;
            case 3:
                printf("Xuat cay (NLR): ");
                PreOrder(root);
                printf("\n");
                break;
            case 4:
                printf("Xuat cay (LNR): ");
                InOrder(root);
                printf("\n");
                break;
            case 5:
                printf("Xuat cay (LRN): ");
                PostOrder(root);
                printf("\n");
                break;
            case 0:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le.\n");
        }
    } while (choice != 0);
    return 0;
}

