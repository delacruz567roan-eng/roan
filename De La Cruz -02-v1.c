 /*
Name: De La Cruz, Roan N.
Section: BSIT 1-A
Project Title: Roan's Sari-Sari Store Inventory and Sales System
Date: December 4, 2026

Description:
This program manages the inventory and sales transactions
of a sari-sari store using parallel arrays. The system
allows users to add, display, search, sort, delete,
restock, and buy products while tracking total sales.
*/
 
#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_ITEMS 20
#define NAME_LEN 50

/* Function Prototypes */
void initializeStore(
    int ids[],
    char names[][NAME_LEN],
    float prices[],
    int stocks[],
    int *count
);

void displayInventory(
    int ids[],
    char names[][NAME_LEN],
    float prices[],
    int stocks[],
    int count
);

void addProduct(
    int ids[],
    char names[][NAME_LEN],
    float prices[],
    int stocks[],
    int *count
);

void deleteProduct(
    int ids[],
    char names[][NAME_LEN],
    float prices[],
    int stocks[],
    int *count
);

void buyProduct(
    int ids[],
    char names[][NAME_LEN],
    float prices[],
    int stocks[],
    int count,
    float *totalSales
);

void restockProduct(
    int ids[],
    char names[][NAME_LEN],
    float prices[],
    int stocks[],
    int count
);

void searchProduct(
    int ids[],
    char names[][NAME_LEN],
    float prices[],
    int stocks[],
    int count
);

void sortByName(
    int ids[],
    char names[][NAME_LEN],
    float prices[],
    int stocks[],
    int count
);

void sortByStock(
    int ids[],
    char names[][NAME_LEN],
    float prices[],
    int stocks[],
    int count
);

void trimNewline(char str[]);
void toLowerString(char str[]);
void clearInputBuffer(void); 
 
int main()
{
    int ids[MAX_ITEMS];
    char names[MAX_ITEMS][NAME_LEN];
    float prices[MAX_ITEMS];
    int stocks[MAX_ITEMS];

    int itemCount = 0;
    int choice = -1;

    float totalSales = 0.0f;

    initializeStore(
        ids,
        names,
        prices,
        stocks,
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
                    ids,
                    names,
                    prices,
                    stocks,
                    itemCount
                );
                break;

            case 2:
                buyProduct(
                    ids,
                    names,
                    prices,
                    stocks,
                    itemCount,
                    &totalSales
                );
                break;

            case 3:
                addProduct(
                    ids,
                    names,
                    prices,
                    stocks,
                    &itemCount
                );
                break;

            case 4:
                restockProduct(
                    ids,
                    names,
                    prices,
                    stocks,
                    itemCount
                );
                break;

            case 5:
                deleteProduct(
                    ids,
                    names,
                    prices,
                    stocks,
                    &itemCount
                );
                break;

            case 6:
                searchProduct(
                    ids,
                    names,
                    prices,
                    stocks,
                    itemCount
                );
                break;

            case 7:
                sortByName(
                    ids,
                    names,
                    prices,
                    stocks,
                    itemCount
                );
                break;

            case 8:
                sortByStock(
                    ids,
                    names,
                    prices,
                    stocks,
                    itemCount
                );
                break;

            case 9:
                printf("\nTotal Sales: PHP %.2f\n",
                       totalSales);
                break;  
                 
                /* Loads the default products into the store */
void initializeStore(
    int ids[],
    char names[][NAME_LEN],
    float prices[],
    int stocks[],
    int *count
)
{
    ids[0] = 101;
    strcpy(names[0], "Pancit Canton Original");
    prices[0] = 16.00f;
    stocks[0] = 25;

    ids[1] = 102;
    strcpy(names[1], "Nescafe 3in1 Twin Pack");
    prices[1] = 14.00f;
    stocks[1] = 30;

    ids[2] = 103;
    strcpy(names[2], "Argentina Corned Beef");
    prices[2] = 38.00f;
    stocks[2] = 15;

    ids[3] = 104;
    strcpy(names[3], "Silver Swan Soy Sauce");
    prices[3] = 10.00f;
    stocks[3] = 40;

    ids[4] = 105;
    strcpy(names[4], "Safari Corn Chips");
    prices[4] = 8.00f;
    stocks[4] = 20;

    *count = 5;
} 
 
/* Displays all products in aligned columns */
void displayInventory(
    int ids[],
    char names[][NAME_LEN],
    float prices[],
    int stocks[],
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
               ids[i],
               names[i],
               prices[i],
               stocks[i]);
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
 
/* Converts a string to lowercase */
void toLowerString(char str[])
{*    int i;

    for(i = 0; str[i] *= '\0'; i++)
    {
        str[i] * tolower(str[i]);
    }
} 
 
/* Clears extra characters left in input buffer */
void clearInputBuffer(void)
{
    int c;

    while((c = getchar()) != '\n' && c != EOF)
    {
    }
} 
 
/* Adds a new product to the inventory */
void addProduct(
    int ids[],
    char names[][NAME_LEN],
    float prices[],
    int stocks[],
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

    if(scanf("%d", &ids[*count]) != 1)
    {
        clearInputBuffer();
        printf("Invalid ID.\n");
        return;
    }

    for(i = 0; i < *count; i++)
    {
        if(ids[i] == ids[*count])
        {
            printf("Product ID already exists!\n");
            return;
        }
    }

    clearInputBuffer();

    printf("Enter Product Name: ");
    fgets(names[*count], NAME_LEN, stdin);

    trimNewline(names[*count]);

    if(strlen(names[*count]) == 0)
    {
        printf("Product name cannot be empty.\n");
        return;
    }

    names[*count][0] =
        toupper(names[*count][0]);

    printf("Enter Price: ");

    if(scanf("%f", &prices[*count]) != 1 ||
       prices[*count] < 0)
    {
        clearInputBuffer();
        printf("Invalid price.\n");
        return;
    }

    printf("Enter Stock: ");

    if(scanf("%d", &stocks[*count]) != 1 ||
       stocks[*count] < 0) 
         {
        clearInputBuffer();
        printf("Invalid stock.\n");
        return;
    }

    (*count)++;

    printf("\nProduct added successfully!\n");
} 
 
/* Adds stock to an existing product */
void restockProduct(
    int ids[],
    char names[][NAME_LEN],
    float prices[],
    int stocks[],
    int count
)
{
    int id;
    int addQty;
    int i;
    int found = 0;

    if(count == 0)
    {
        printf("Inventory is empty.\n");
        return;
    }

    displayInventory(
        ids,
        names,
        prices,
        stocks,
        count
    );

    printf("Enter Product ID to restock: ");

    if(scanf("%d", &id) != 1)
    {
        clearInputBuffer();
        printf("Invalid ID.\n");
        return;
    }

    for(i = 0; i < count; i++)
    {
        if(ids[i] == id)
        {
            printf("Enter quantity to add: ");

            if(scanf("%d", &addQty) != 1)
            {
                clearInputBuffer();
                printf("Invalid quantity.\n");
                return;
            }

            if(addQty <= 0)
            {
                printf("Quantity must be greater than zero.\n");
                return;
            }

            stocks[i] += addQty;

            printf("\nRestock Successful!\n");
            printf("Product: %s\n", names[i]);
            printf("New Stock: %d\n", stocks[i]);

            found = 1;
            break;
        }
    }

    if(!found)
    {
        printf("Product ID not found.\n");
    }
} 
 
/* Processes a customer purchase */
void buyProduct(
    int ids[],
    char names[][NAME_LEN],
    float prices[],
    int stocks[],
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
        ids,
        names,
        prices,
        stocks,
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
        if(ids[i] == id)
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

    if(qty > stocks[found])
    {
        printf("Insufficient stock. Available: %d\n",
               stocks[found]);
        return;
    }

    stocks[found] -= qty;

    *totalSales +=
        prices[found] * qty;

    printf("\nPurchase Successful!\n");
    printf("Product: %s\n",
           names[found]);

    printf("Quantity: %d\n",
           qty);

    printf("Amount Due: PHP %.2f\n",
           prices[found] * qty);
} 
 
/* Deletes a product and shifts remaining records */
void deleteProduct(
    int ids[],
    char names[][NAME_LEN],
    float prices[],
    int stocks[],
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
        ids,
        names,
        prices,
        stocks,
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
        if(ids[i] == id)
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
        ids[i] = ids[i + 1];

        strcpy(
            names[i],
            names[i + 1]
        );

        prices[i] = prices[i + 1];

        stocks[i] = stocks[i + 1];
    }

    (*count)--;

    printf("\nProduct deleted successfully!\n");
} 
 
/* Searches products by name (case-insensitive) */
void searchProduct(
    int ids[],
    char names[][NAME_LEN],
    float prices[],
    int stocks[],
    int count
)
{
    char keyword[NAME_LEN];
    char tempName[NAME_LEN];
    int i;
    int found = 0;

    clearInputBuffer();

    printf("Enter product name to search: ");
    fgets(keyword, NAME_LEN, stdin);

    trimNewline(keyword);

    toLowerString(keyword);

    printf("\nSearch Results:\n\n");

    for(i = 0; i < count; i++)
    {
        strcpy(tempName, names[i]);

        toLowerString(tempName);

        if(strstr(tempName, keyword) != NULL)
        {
            printf("%d | %s | PHP %.2f | Stock: %d\n",
                   ids[i],
                   names[i],
                   prices[i],
                   stocks[i]);

            found = 1;
        }
    }

    if(!found)
    {
        printf("No matching products found.\n");
    }
} 
 

/* Sorts products alphabetically (A-Z) */
void sortByName(
    int ids[],
    char names[][NAME_LEN],
    float prices[],
    int stocks[],
    int count
)
{
    int i;
    int j;

    int tempId;
    int tempStock;
    float tempPrice;

    char tempName[NAME_LEN];

    for(i = 0; i < count - 1; i++)
    {
        for(j = i + 1; j < count; j++)
        {
            if(strcmp(names[i], names[j]) > 0)
            {
                tempId = ids[i];
                ids[i] = ids[j];
                ids[j] = tempId;

                strcpy(tempName, names[i]);
                strcpy(names[i], names[j]);
                strcpy(names[j], tempName);

                tempPrice = prices[i];
                prices[i] = prices[j];
                prices[j] = tempPrice;

                tempStock = stocks[i];
                stocks[i] = stocks[j];
                stocks[j] = tempStock;
            }
        }
    }

    printf("\nProducts sorted by name.\n");
} 
 
/* Sorts products according to stock quantity */
void sortByStock(
    int ids[],
    char names[][NAME_LEN],
    float prices[],
    int stocks[],
    int count
)
{
    int i;
    int j;

    int tempId;
    int tempStock;
    float tempPrice;

    char tempName[NAME_LEN];

    for(i = 0; i < count - 1; i++)
    {
        for(j = i + 1; j < count; j++)
        {
            if(stocks[i] > stocks[j])
            {
                tempId = ids[i];
                ids[i] = ids[j];
                ids[j] = tempId;

                strcpy(tempName, names[i]);
                strcpy(names[i], names[j]);
                strcpy(names[j], tempName);

                tempPrice = prices[i];
                prices[i] = prices[j];
                prices[j] = tempPrice;

                tempStock = stocks[i];
                stocks[i] = stocks[j];
                stocks[j] = tempStock;
            }
        }
    }

    printf("\nProducts sorted by stock.\n");
}
