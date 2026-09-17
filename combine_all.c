#include <stdio.h>

void insert();
void del();
void traversa();
void merged();

int a[10], i = -1;

int main()
{
    int n;

    do
    {
        printf("\n************ YOUR CHOICES ARE ************\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Traverse\n");
        printf("4. Merged\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &n);

        switch(n)
        {
            case 1:
                insert();
                break;
            case 2:
                del();
                break;
            case 3:
                traversa();
                break;
            case 4:
                merged();
                break;
            case 5:
                printf("Program Ended.\n");
                break;
            default:
                printf("Invalid Choice!\n");
        }

    } while(n != 5);

    return 0;
}

void insert()
{
    if
    {
        printf("Enter the No.\n");

        while (i <= 8)
        {
            i++;
            scanf("%d", &a[i]);
        }
    }
    else
    {
        printf("The Array is Full");
    }
}

void del()
{
    int item, j, flag = 0, pos;

    printf("Enter the no. to delete : ");
    scanf("%d", &item);

    for (j = 0; j <= i; j++)
    {
        if (a[j] == item)
        {
            flag = 1;
            pos = j;
        }
    }

    if (flag)
    {
        for (j = pos; j < i; j++)
        {
            a[j] = a[j + 1];
        }
        i--;
    }
    else
    {
        printf("The no. is not in list, Sorry\n");
    }
}

void traversa()
{
    int j;

    printf("\nArray Elements:\n");

    for (j = 0; j <= i; j++)
    {
        printf("%d\n", a[j]);
    }
}

void merged()
{
    int p, q, m, n, c;
    int array1[100], array2[100], array3[200];

    printf("Enter number of elements of the first sorted array: ");
    scanf("%d", &p);

    printf("Enter elements of the first sorted array:\n");
    for (m = 0; m < p; m++)
        scanf("%d", &array1[m]);

    printf("Enter number of elements of the second sorted array: ");
    scanf("%d", &q);

    printf("Enter elements of the second sorted array:\n");
    for (n = 0; n < q; n++)
        scanf("%d", &array2[n]);

    c = 0;
    m = 0;
    n = 0;

    while ((m < p) && (n < q))
    {
        if (array1[m] <= array2[n])
            array3[c++] = array1[m++];
        else
            array3[c++] = array2[n++];
    }

    while (m < p)
    {
        array3[c++] = array1[m++];
    }

    while (n < q)
    {
        array3[c++] = array2[n++];
    }

    printf("\nMerged array in ascending order:\n");

    for (m = 0; m < c; m++)
    {
        printf("%d\n", array3[m]);
    }
}