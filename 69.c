#include <stdio.h>

struct Book {
    int book_id;
    char title[50];
    float price;
};

void readAndDisplayBook(struct Book *b) {
    printf("Enter Book ID: ");
    scanf("%d", &b->book_id);
    printf("Enter Book Title: ");
    scanf(" %[^\n]s", b->title);
    printf("Enter Book Price: ");
    scanf("%f", &b->price);

    printf("\n--- Book Information (Using Pointer) ---\n");
    printf("Book ID: %d\n", b->book_id);
    printf("Title: %s\n", b->title);
    printf("Price: %.2f\n", b->price);
}

int main() {
    struct Book myBook;
    readAndDisplayBook(&myBook);
    return 0;
}
