#include <stdio.h>
#include <string.h>
#define MAX_BOOKS 100

struct Book
{
    int id;
    char name[50];
    char author[50];
    int available;
};

struct Book books[MAX_BOOKS];
int count = 0;

/* Add a new book */
void addBook()
{
    int i, id;
    if (count >= MAX_BOOKS)
    {
        printf("Library is full!\n");
        return;
    }
    printf("Enter Book ID: ");
    scanf("%d", &id);
    for (i = 0; i < count; i++)
    {
        if (books[i].id == id)
        {
            printf("Book ID already exists!\n");
            return;
        }
    }
    books[count].id = id;
    printf("Enter Book Name: ");
    scanf(" %49[^\n]", books[count].name);
    printf("Enter Author Name: ");
    scanf(" %49[^\n]", books[count].author);
    books[count].available = 1;
    count++;
    printf("Book added successfully!\n");
}

/* Display all books */
void displayBooks()
{
    int i;
    if (count == 0)
    {
        printf("No books available!\n");
        return;
    }
    printf("\n--- Library Books ---\n");
    for (i = 0; i < count; i++)
    {
        printf("\nBook ID: %d\n", books[i].id);
        printf("Book Name: %s\n", books[i].name);
        printf("Author: %s\n", books[i].author);
        if (books[i].available == 1)
            printf("Status: Available\n");
        else
            printf("Status: Issued\n");
    }
}

/* Search a book by ID */
void searchBook()
{
    int id, i;
    printf("Enter Book ID to search: ");
    scanf("%d", &id);
    for (i = 0; i < count; i++)
    {
        if (books[i].id == id)
        {
            printf("\nBook Found!\n");
            printf("Book Name: %s\n", books[i].name);
            printf("Author: %s\n", books[i].author);
            if (books[i].available == 1)
                printf("Status: Available\n");
            else
                printf("Status: Issued\n");
            return;
        }
    }
    printf("Book not found!\n");
}

/* Issue a book */
void issueBook()
{
    int id, i;
    printf("Enter Book ID to issue: ");
    scanf("%d", &id);
    for (i = 0; i < count; i++)
    {
        if (books[i].id == id)
        {
            if (books[i].available == 1)
            {
                books[i].available = 0;
                printf("Book issued successfully!\n");
            }
            else
            {
                printf("Book is already issued!\n");
            }
            return;
        }
    }
    printf("Book not found!\n");
}

/* Return a book */
void returnBook()
{
    int id, i;
    printf("Enter Book ID to return: ");
    scanf("%d", &id);
    for (i = 0; i < count; i++)
    {
        if (books[i].id == id)
        {
            if (books[i].available == 0)
            {
                books[i].available = 1;
                printf("Book returned successfully!\n");
            }
            else
            {
                printf("Book is already available!\n");
            }
            return;
        }
    }
    printf("Book not found!\n");
}

/* Main menu */
int main()
{
    int choice;
    do
    {
        printf("\n===== LIBRARY MANAGEMENT SYSTEM =====\n");
        printf("1. Add Book\n");
        printf("2. Display Books\n");
        printf("3. Search Book\n");
        printf("4. Issue Book\n");
        printf("5. Return Book\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1: addBook(); break;
        case 2: displayBooks(); break;
        case 3: searchBook(); break;
        case 4: issueBook(); break;
        case 5: returnBook(); break;
        case 6: printf("Thank you!\n"); break;
        default: printf("Invalid choice!\n");
        }
    } while (choice != 6);
    return 0;
}


