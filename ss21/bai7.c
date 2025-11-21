#include <stdio.h>
#include <string.h>

struct Book {
    char id[20];
    char name[50];
    char author[50];
    float price;
    char category[50];
};

void inputOne(struct Book *b) {
    printf("Nhap ma sach: ");
    scanf("%s", b->id);
    printf("Nhap ten sach: ");
    getchar();
    fgets(b->name, sizeof(b->name), stdin);
    b->name[strcspn(b->name, "\n")] = 0;
    printf("Nhap tac gia: ");
    fgets(b->author, sizeof(b->author), stdin);
    b->author[strcspn(b->author, "\n")] = 0;
    printf("Nhap gia tien: ");
    scanf("%f", &b->price);
    printf("Nhap the loai: ");
    getchar();
    fgets(b->category, sizeof(b->category), stdin);
    b->category[strcspn(b->category, "\n")] = 0;
}

void outputOne(struct Book b) {
    printf("\nMa: %s", b.id);
    printf("\nTen: %s", b.name);
    printf("\nTac gia: %s", b.author);
    printf("\nGia: %.2f", b.price);
    printf("\nThe loai: %s\n", b.category);
}

void inputList(struct Book arr[], int *n) {
    printf("Nhap so luong sach: ");
    scanf("%d", n);

    for (int i = 0; i < *n; i++) {
        printf("\n--- Nhap sach thu %d ---\n", i + 1);
        inputOne(&arr[i]);
    }
}

void outputList(struct Book arr[], int n) {
    printf("\n===== DANH SACH SACH =====\n");
    for (int i = 0; i < n; i++) {
        printf("\n--- Sach thu %d ---\n", i + 1);
        outputOne(arr[i]);
    }
}

void addBookAt(struct Book arr[], int *n, int pos) {
    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }
    for (int i = *n; i > pos; i--) {
        arr[i] = arr[i-1];
    }
    printf("Nhap thong tin sach can them:\n");
    inputOne(&arr[pos]);
    (*n)++;
}

void deleteByID(struct Book arr[], int *n, char id[]) {
    int found = -1;
    for (int i = 0; i < *n; i++) {
        if (strcmp(arr[i].id, id) == 0) {
            found = i;
            break;
        }
    }
    if (found == -1) {
        printf("Khong tim thay ma sach!\n");
        return;
    }

    for (int i = found; i < *n - 1; i++) {
        arr[i] = arr[i+1];
    }
    (*n)--;
    printf("Da xoa sach!\n");
}

void updateByID(struct Book arr[], int n, char id[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(arr[i].id, id) == 0) {
            printf("Nhap thong tin moi cho sach:\n");
            inputOne(&arr[i]);
            printf("Da cap nhat!\n");
            return;
        }
    }
    printf("Khong tim thay ma sach!\n");
}

void sortBooks(struct Book arr[], int n, int type) {

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if ((type == 1 && arr[i].price > arr[j].price) ||
                (type == 2 && arr[i].price < arr[j].price)) {
                struct Book temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("Da sap xep!\n");
}

void searchByName(struct Book arr[], int n, char name[]) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (strstr(arr[i].name, name) != NULL) {
            outputOne(arr[i]);
            found = 1;
        }
    }
    if (!found) printf("Khong tim thay sach!\n");
}

int main() {
    struct Book books[100];
    int n = 0, choice;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap thong tin sach\n");
        printf("2. Hien thi sach\n");
        printf("3. Them sach vao vi tri\n");
        printf("4. Xoa sach theo ma\n");
        printf("5. Cap nhat thong tin sach theo ma\n");
        printf("6. Sap xep sach theo gia\n");
        printf("7. Tim sach theo ten\n");
        printf("0. Thoat\n");
        printf("Chon: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                inputList(books, &n);
                break;
            case 2:
                outputList(books, n);
                break;
            case 3: {
                int pos;
                printf("Nhap vi tri can them (0-%d): ", n);
                scanf("%d", &pos);
                addBookAt(books, &n, pos);
                break;
            }
            case 4: {
                char id[20];
                printf("Nhap ma sach can xoa: ");
                scanf("%s", id);
                deleteByID(books, &n, id);
                break;
            }
            case 5: {
                char id[20];
                printf("Nhap ma sach can cap nhat: ");
                scanf("%s", id);
                updateByID(books, n, id);
                break;
            }
            case 6: {
                int type;
                printf("1. Tang dan\n2. Giam dan\nChon: ");
                scanf("%d", &type);
                sortBooks(books, n, type);
                break;
            }
            case 7: {
                char name[50];
                printf("Nhap ten sach can tim: ");
                getchar();
                fgets(name, sizeof(name), stdin);
                name[strcspn(name, "\n")] = 0;
                searchByName(books, n, name);
                break;
            }
            case 0:
                printf("Thoat!\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 0);

    return 0;
}
