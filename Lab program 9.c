
#include <stdio.h>

#define MAX 100

int ht[MAX];
int m;

// Initialize hash table
void initialize()
{
    int i;

    for(i = 0; i < m; i++)
    {
        ht[i] = -1;
    }
}

// Insert employee key
void insert()
{
    int key, index, i;

    printf("Enter 4-digit employee key: ");
    scanf("%d", &key);

    if(key < 1000 || key > 9999)
    {
        printf("Invalid key! Enter a 4-digit key.\n");
        return;
    }

    index = key % m;

    for(i = 0; i < m; i++)
    {
        if(ht[index] == -1)
        {
            ht[index] = key;
            printf("Key inserted at address %d\n", index);
            return;
        }

        index = (index + 1) % m;
    }

    printf("Hash Table is Full\n");
}

// Display hash table
void display()
{
    int i;

    printf("\nHash Table:\n");
    printf("Address\tKey\n");

    for(i = 0; i < m; i++)
    {
        if(ht[i] == -1)
            printf("%d\tEmpty\n", i);
        else
            printf("%d\t%d\n", i, ht[i]);
    }
}

int main()
{
    int n, i;

    printf("Enter size of Hash Table: ");
    scanf("%d", &m);

    if(m <= 0 || m > MAX)
    {
        printf("Invalid Hash Table size\n");
        return 0;
    }

    initialize();

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        insert();
    }

    display();

    return 0;
}
