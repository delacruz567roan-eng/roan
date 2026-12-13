/*
Name: De La Cruz, Roan N.
Section: BSIT 1-A
Project Title: Roan's Sari-Sari Store Inventory and Sales System
Date: December 4, 2026

Description:
This program manages the inventory and sales transactions
of a sari-sari store using structures and pointers.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_ITEMS 20
#define NAME_LEN 50

/* Structure Definition */
struct Product
{
    int id;
    char name[NAME_LEN];
    float price;
    int stock;
};

/* Function Prototypes */

void initializeStore(
    struct Product store[],
    int *count
);

void displayInventory(
    const struct Product store[],
    int count
);

void addProduct(
    struct Product store[],
    int *count
);

void deleteProduct(
    struct Product store[],
    int *count
);

void buyProduct(
    struct Product store[],
    int count,
    float *totalSales
);

void restockProduct(
    struct Product store[],
    int count
);

void searchProduct(
    struct Product store[],
    int count
);

void sortByName(
    struct Product store[],
    int count
);

void sortByStock(
    struct Product store[],
    int count
);

void trimNewline(char str[]);
void toLowerString(char str[]);
void clearInputBuffer(void); 
 
int main()
{
    struct Product store[MAX_ITEMS];

    int itemCount = 0;
    int choice = -1;

    float totalSales = 0.0f;

    initializeStore(
        store,
        &itemCount
    );

    do
    {
        printf("\n====================================");
        printf("\nROAN'S SARI-SARI STORE");
        printf("\n====================================");

        printf("\n1. View Products");
        printf("\n2. Buy Product");
        printf("\n3. Add Product");
        printf("\n4. Restock Product");
        printf("\n5. Delete Product");
        printf("\n6. Search Product");
        printf("\n7. Sort By Name");
        printf("\n8. Sort By Stock");
        printf("\n9. View Total Sales");
        printf("\n0. Exit");

        printf("\n------------------------------------");
        printf("\nEnter Choice: ");

        if(scanf("%d",&choice) != 1)
        {
            clearInputBuffer();
            choice = -1;
        }

        switch(choice)
        {
            case 1:
                displayInventory(
                    store,
                    itemCount
                );
                break;

            case 2:
                buyProduct(
                    store,
                    itemCount,
                    &totalSales
                );
                break;

            case 3:
                addProduct(
                    store,
                    &itemCount
                );
                break;

            case 4:
                restockProduct(
                    store,
                    itemCount
                );
                break;

            case 5:
                deleteProduct(
                    store,
                    &itemCount
                );
                break;

            case 6:
                searchProduct(
                    store,
                    itemCount
                );
                break;

            case 7:
                sortByName(
                    store,
                    itemCount
                );
                break;

            case 8:
                sortByStock(
                    store,
                    itemCount
                );
                break;

            case 9:
                printf("\nTotal Sales: PHP %.2f\n",
                       totalSales);
                break;

            case 0:
                printf("\nClosing Store...\n");
                break;

            default:
                printf("\nInvalid Choice!\n"); 
                 }

    } while(choice != 0);

    return 0;
} 
 /* Loads the sample products */
void initializeStore(
    struct Product store[],
    int *count
)
{
    store[0].id = 101;
    strcpy(store[0].name,
           "Pancit Canton Original");
    store[0].price = 16.00f;
    store[0].stock = 25;

    store[1].id = 102;
    strcpy(store[1].name,
           "Nescafe 3in1 Twin Pack");
    store[1].price = 14.00f;
    store[1].stock = 30;

    store[2].id = 103;
    strcpy(store[2].name,
           "Argentina Corned Beef");
    store[2].price = 38.00f;
    store[2].stock = 15;

    store[3].id = 104;
    strcpy(store[3].name,
           "Silver Swan Soy Sauce");
    store[3].price = 10.00f;
    store[3].stock = 40;

    store[4].id = 105;
    strcpy(store[4].name,
           "Safari Corn Chips");
    store[4].price = 8.00f;
    store[4].stock = 20;

    *count = 5;
} 
 
/* Loads the sample products */
void initializeStore(
    struct Product store[],
    int *count
)
{
    store[0].id = 101;
    strcpy(store[0].name,
           "Pancit Canton Original");
    store[0].price = 16.00f;
    store[0].stock = 25;

    store[1].id = 102;
    strcpy(store[1].name,
           "Nescafe 3in1 Twin Pack");
    store[1].price = 14.00f;
    store[1].stock = 30;

    store[2].id = 103;
    strcpy(store[2].name,
           "Argentina Corned Beef");
    store[2].price = 38.00f;
    store[2].stock = 15;

    store[3].id = 104;
    strcpy(store[3].name,
           "Silver Swan Soy Sauce");
    store[3].price = 10.00f;
    store[3].stock = 40;

    store[4].id = 105;
    strcpy(store[4].name,
           "Safari Corn Chips");
    store[4].price = 8.00f;
    store[4].stock = 20;

    *count = 5;
} 
 
/* Displays all products */
void displayInventory(
    const struct Product store[],
    int count
)
{
    int i;

    printf("\n==============================================================");
    printf("\n%-6s %-30s %-10s %-8s",
           "ID",
           "PRODUCT",
           "PRICE",
           "STOCK");

    printf("\n==============================================================");

    for(i = 0; i < count; i++)
    {
        printf("\n%-6d %-30s PHP %-6.2f %-8d",
               store[i].id,
               store[i].name,
               store[i].price,
               store[i].stock);
    }

    printf("\n==============================================================\n");
} 
 
/* Removes newline from a string */
void trimNewline(char str[])
{
    int i;

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == '\n')
        {
            str[i] = '\0';
            break;
        }
    }
} 
 
/* Converts string to lowercase */
void toLowerString(char str[])
{*    int i;

    for(i = 0; str[i] *= '\0'; i++)
    {
        str[i] * tolower(str[i]);
    }
}          
 
/* Clears the input buffer */
void clearInputBuffer(void)
*
    int c;

    while((c = getcha*()) != '\n' &&
          c != EOF)*    {
    }
} 
 
/* Adds a new product */
void addProduct(
    struct Product store[],
    int *count
)
{
    int i;

    if(*count >= MAX_ITEMS)
    {
        printf("\nInventory is full!\n");
        return;
    }

    printf("\nEnter Product ID: ");

    if(scanf("%d",
             &store[*count].id) != 1)
    {
        clearInputBuffer();
        printf("Invalid ID.\n");
        return;
    }

    for(i = 0; i < *count; i++)
    {
        if(store[i].id ==
           store[*count].id)
        {
            printf("Product ID already exists!\n");
            return;
        }
    }

    clearInputBuffer();

    printf("Enter Product Name: ");

    fgets(store[*count].name,
          NAME_LEN,
          stdin);

    trimNewline(
        store[*count].name
    );

    if(strlen(
        store[*count].name
       ) == 0)
    {
        printf("Product name cannot be empty.\n");
        return;
    }

    store[*count].name[0] =
        toupper(
            store[*count].name[0]
        );

    printf("Enter Price: ");

    if(scanf("%f",
             &store[*count].price) != 1
       || store[*count].price < 0)
    {
        clearInputBuffer();
        printf("Invalid price.\n");
        return;
    }

    printf("Enter Stock: ");

    if(scanf("%d",
             &store[*count].stock) != 1
       || store[*count].stock < 0)
    {
        clearInputBuffer();
        printf("Invalid stock.\n");
        return;
    }

    (*count)++;

    printf("\nProduct added successfully!\n");
} 
 
/* Restocks an existing product */
void restockProduct(
    struct Product store[],
    int count
)
{
    int id;
    int qty;
    int i;
    int found = 0;

    if(count == 0)
    {
        printf("Inventory is empty.\n");
        return;
    }

    displayInventory(
        store,
        count
    );

    printf("Enter Product ID to restock: ");

    if(scanf("%d",
             &id) != 1)
    {
        clearInputBuffer();
        printf("Invalid ID.\n");
        return;
    }

    for(i = 0; i < count; i++)
    {
        if(store[i].id == id)
        {
            printf("Enter quantity to add: ");

            if(scanf("%d",
                     &qty) != 1)
            {
                clearInputBuffer();
                printf("Invalid quantity.\n");
                return;
            }

            if(qty <= 0)
            {
                printf("Quantity must be greater than zero.\n");
                return;
            }

            store[i].stock += qty;

            printf("\nRestock Successful!\n");
            printf("Product: %s\n",
                   store[i].name);

            printf("New Stock: %d\n",
                   store[i].stock);

            found = 1;
            break;
        }
    }

    if(!found)
    {
        printf("Product ID not found.\n"); 
         
        /* Processes a customer purchase */
void buyProduct(
    struct Product store[],
    int count,
    float *totalSales
)
{
    int id;
    int qty;
    int i;
    int found = -1;

    if(count == 0)
    {
        printf("Inventory is empty.\n");
        return;
    }

    displayInventory(
        store,
        count
    );

    printf("Enter Product ID to buy: ");

    if(scanf("%d", &id) != 1)
    {
        clearInputBuffer();
        printf("Invalid ID.\n");
        return;
    }

    for(i = 0; i < count; i++)
    {
        if(store[i].id == id)
        {
            found = i;
            break;
        }
    }

    if(found == -1)
    {
        printf("Product not found.\n");
        return;
    }

    printf("Enter Quantity: ");

    if(scanf("%d", &qty) != 1)
    {
        clearInputBuffer();
        printf("Invalid quantity.\n");
        return;
    }

    if(qty <= 0)
    {
        printf("Quantity must be greater than zero.\n");
        return;
    }

    if(qty > store[found].stock)
    {
        printf("Insufficient stock. Available: %d\n",
               store[found].stock); 
                
               /* Deletes a product and shifts remaining records */
void deleteProduct(
    struct Product store[],
    int *count
)
{
    int id;
    int index = -1;
    int i;

    if(*count == 0)
    {
        printf("Inventory is empty.\n");
        return;
    }

    displayInventory(
        store,
        *count
    );

    printf("Enter Product ID to delete: ");

    if(scanf("%d", &id) != 1)
    {
        clearInputBuffer();
        printf("Invalid ID.\n");
        return;
    }

    for(i = 0; i < *count; i++)
    {
        if(store[i].id == id)
        {
            index = i;
            break;
        }
    }

    if(index == -1)
    {
        printf("Product not found.\n");
        return;
    }

    for(i = index; i < *count - 1; i++)
    {
        store[i] = store[i + 1];
    }

    (*count)--;

    printf("\nProduct deleted successfully!\n");
}  
 
/* Searches products by name (case-insensitive) */
void searchProduct(
    struct Product store[],
    int count
)
{
    char keyword[NAME_LEN];
    char tempName[NAME_LEN];

    int i;
    int found = 0;

    clearInputBuffer();

    printf("Enter product name to search: ");

    fgets(
        keyword,
        NAME_LEN,
        stdin
    );

    trimNewline(keyword);

    toLowerString(keyword);

    printf("\nSearch Results:\n\n");

    for(i = 0; i < count; i++)
    {
        strcpy(
            tempName,
            store[i].name
        );

        toLowerString(
            tempName
        );

        if(strstr(
            tempName,
            keyword
           ) != NULL)
        {
            printf("%d | %s | PHP %.2f | Stock: %d\n",
                   store[i].id,
                   store[i].name,
                   store[i].price,
                   store[i].stock);

            found = 1;
        }
    }

    if(!found)
    {
        printf("No matching products found.\n");
    }
} 
 
/* Sorts products alphabetically */
void sortByName(
    struct Product store[],
    int count
)
{
    int i;
    int j;

    struct Product temp;

    for(i = 0; i < count - 1; i++)
    {
        for(j = i + 1; j < count; j++)
        {
            if(strcmp(
                store[i].name,
                store[j].name
               ) > 0)
            {
                temp = store[i];
                store[i] = store[j];
                store[j] = temp;
            }
        }
    }

    printf("\nProducts sorted by name.\n");
} 
 
/* Sorts products according to stock quantity */
void sortByStock(
    struct Product store[],
    int count
)
{
    int i;
    int j;

    struct Product temp;

    for(i = 0; i < count - 1; i++)
    {
        for(j = i + 1; j < count; j++)
        {
            if(store[i].stock >
               store[j].stock)
            {
                temp = store[i];
                store[i] = store[j];
                store[j] = temp;
            }
        }
    }

    printf("\nProducts sorted by stock.\n");
}
