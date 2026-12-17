/* Lab Program 10: Hashing - H(K) = K mod m with Linear Probing for collision resolution */
#include <stdio.h>
#define MAXSIZE 100

int ht[MAXSIZE];          /* hash table; -1 means empty location */
int m;                    /* number of memory locations in HT    */

int hash(int key)
{
    return key % m;
}

int insert(int key)
{
    int addr = hash(key), i;
    for (i = 0; i < m; i++) {
        if (ht[addr] == -1) {
            ht[addr] = key;
            return addr;
        }
        printf("  Collision: key %04d -> address %02d is occupied\n", key, addr);
        addr = (addr + 1) % m;          /* linear probing */
    }
    return -1;                          /* table full */
}

void display(void)
{
    int i;
    printf("\nHash Table:\n");
    printf("Address | Key\n");
    printf("--------+-------\n");
    for (i = 0; i < m; i++) {
        if (ht[i] == -1)
            printf("   %02d   | ----\n", i);
        else
            printf("   %02d   | %04d\n", i, ht[i]);
    }
}

int main(void)
{
    int n, i, key, addr;

    printf("Enter the number of memory locations in HT (m): ");
    scanf("%d", &m);
    for (i = 0; i < m; i++)
        ht[i] = -1;

    printf("Enter the number of employee records (N): ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter the 4-digit key for record %d: ", i + 1);
        scanf("%d", &key);
        addr = insert(key);
        if (addr == -1)
            printf("  Hash table is full! Key %04d cannot be inserted.\n", key);
        else
            printf("  Key %04d is mapped to address %02d\n", key, addr);
    }
    display();
    return 0;
}
