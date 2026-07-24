#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

typedef struct node {
    int key;
    struct node *left, *right;
} *Node;

Node createNode(int key) {
    Node newNode = (Node)malloc(sizeof(struct node));
    if (!newNode) {
        printf("Memory allocation failed\n");
        return NULL;
    }
    newNode->key = key;
    newNode->left = newNode->right = NULL;
    return newNode;
}

Node Insert(Node root, int key) {
    if (root == NULL) {
        return createNode(key);
    }
    if(key < root->key) {
        root->left = Insert(root->left, key);
    } else if(key > root->key) {
        root->right = Insert(root->right, key);
    } else {
        printf("Gia tri %d da ton tai trong cay.\n", key);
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
        if(isdigit(buffer[i])) {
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

void printInOrder(Node root) {
    if (root == NULL) return;
    printInOrder(root->left);
    printf("%d ", root->key);
    printInOrder(root->right);
}

void printInReverseOrder(Node root) {
    if (root == NULL) return;
    printInReverseOrder(root->right); // start from the rightmost node
    printf("%d ", root->key);
    printInReverseOrder(root->left);  // then traverse left
}

int isBSTUtil(Node root, int min, int max) {
    if (root == NULL) return 1;
    if (root->key <= min || root->key >= max) return 0;
    return isBSTUtil(root->left, min, root->key) && isBSTUtil(root->right, root->key, max);
}

int isBST(Node root) {
    return isBSTUtil(root, -2147483648, 2147483647);
}

int isFullBinaryTree(Node root) {
    if (root == NULL) return 1;
    if ((root->left == NULL && root->right != NULL) ||
        (root->left != NULL && root->right == NULL))
        return 0;
    return isFullBinaryTree(root->left) && isFullBinaryTree(root->right);
}

Node findParent(Node root, int x) {
    if (root == NULL || root->key == x) return NULL;
    Node parent = NULL;
    if ((root->left && root->left->key == x) || (root->right && root->right->key == x))
        return root;
    if (x < root->key) return findParent(root->left, x);
    return findParent(root->right, x);
}

int countLeaves(Node root) {
    if (root == NULL) return 0;
    if (root->left == NULL && root->right == NULL) return 1;
    return countLeaves(root->left) + countLeaves(root->right);
}

int countInternalNodes(Node root) {
    if (root == NULL || (root->left == NULL && root->right == NULL)) return 0;
    return 1 + countInternalNodes(root->left) + countInternalNodes(root->right);
}

int countSize(Node root) {
    if (root == NULL) return 0;
    return 1 + countSize(root->left) + countSize(root->right);
}

// 6. Tinh chieu cao cua cay
int treeHeight(Node root) {
    if (root == NULL) return 0;
    int leftHeight = treeHeight(root->left);
    int rightHeight = treeHeight(root->right);
    return 1 + (leftHeight > rightHeight ? leftHeight : rightHeight);
}

// 7. Tim gia tri nho nhat trong cay
int findMin(Node root) {
    if (root == NULL) return -1; // Tra ve -1 neu cay rong
    while (root->left != NULL) {
        root = root->left;
    }
    return root->key;
}

// Tim gia tri lon nhat trong cay
int findMax(Node root) {
    if (root == NULL) return -1; // Tra ve -1 neu cay rong
    while (root->right != NULL) {
        root = root->right;
    }
    return root->key;
}

// 8. Tinh tong cac gia tri tren cay
int sumTree(Node root) {
    if (root == NULL) return 0;
    return root->key + sumTree(root->left) + sumTree(root->right);
}

void menu() {
    Node root = NULL;
    int choice, value;
    do {
        printf("========== MENU ========\n");
        printf("1. Them gia tri vao cay\n");
        printf("2. Xuat danh sach tang dan\n");
        printf("3. Xuat danh sach giam dan\n");
        printf("4. Kiem tra cay co phai BST dung\n");
        printf("5. Kiem tra cay co phai cay day du\n");
        printf("6. Xac dinh nut cha cua nut chua khoa\n");
        printf("7. Dem so nut la\n");
        printf("8. Dem so nut giua\n");
        printf("9. Dem kich thuoc cua cay\n");
        printf("10. Xac dinh do cao cua cay\n");
        printf("11. Tim gia tri nho nhat\n");
        printf("12. Tim gia tri lon nhat\n");
        printf("13. Tinh tong cac gia tri tren cay\n");
        printf("0. Thoat\n");
        printf("Lua chon: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                root = InsertMultiple(root);
                break;
            case 2:
                printf("Danh sach tang dan: ");
                printInOrder(root);
                printf("\n");
                break;
            case 3:
                printf("Danh sach giam dan: ");
                printInReverseOrder(root);
                printf("\n");
                break;
            case 4:
                printf("Cay %s la BST dung\n", isBST(root) ? "" : "khong");
                break;
            case 5:
                printf("Cay %s la cay day du\n", isFullBinaryTree(root) ? "" : "khong");
                break;
            case 6:
                printf("Nhap khoa: ");
                scanf("%d", &value);
                if(findParent(root, value)) 
					printf("Nut cha cua %d la: %d\n", value, findParent(root, value)->key);
                else printf("Khong tim thay nut cha hoac nut la nut goc\n");
                break;
            case 7:
                printf("So nut la: %d\n", countLeaves(root));
                break;
            case 8:
                printf("So nut giua: %d\n", countInternalNodes(root));
                break;
            case 9:
                printf("Kich thuoc cay: %d\n", countSize(root));
                break;
            case 10:
                printf("Do cao cua cay: %d\n", treeHeight(root));
                break;
            case 11:
                if (root) printf("Gia tri nho nhat: %d\n", findMin(root));
                else printf("Cay rong\n");
                break;
            case 12:
                if (root) printf("Gia tri lon nhat: %d\n", findMax(root));
                else printf("Cay rong\n");
                break;
            case 13:
                printf("Tong cac gia tri tren cay: %d\n", sumTree(root));
                break;
            case 0:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le.\n");
                break;
        }
    } while (choice != 0);
}

int main() {
    menu();
    return 0;
}

