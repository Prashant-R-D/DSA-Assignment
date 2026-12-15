#include <stdio.h>
#include <stdlib.h>
#define MAX(a, b) ((a) > (b) ? (a) : (b))

// Structure for sparse matrix triplet
typedef struct
{
    int row;
    int col;
    int value;
} Sparse;

// Function to accept matrix and convert into triplet form
Sparse* createSparse(int *rows, int *cols, int *terms)
{
    int i, j, k = 1;
    int x;

    printf("Enter number of rows and columns: ");
    scanf("%d%d", rows, cols);

    int **matrix = malloc(*rows * sizeof(int *));

    for (i = 0; i < *rows; i++)
        matrix[i] = calloc(*cols, sizeof(int));

    printf("Enter matrix elements:\n");

    for (i = 0; i < *rows; i++)
    {
        for (j = 0; j < *cols; j++)
        {
            scanf("%d", &matrix[i][j]);

            if (matrix[i][j] != 0)
                k++;
        }
    }

    *terms = k - 1;

    Sparse *s = malloc(k * sizeof(Sparse));

    // First row contains matrix information
    s[0].row = *rows;
    s[0].col = *cols;
    s[0].value = *terms;

    k = 1;

    // Store only non-zero elements
    for (i = 0; i < *rows; i++)
    {
        for (j = 0; j < *cols; j++)
        {
            if (matrix[i][j] != 0)
            {
                s[k].row = i;
                s[k].col = j;
                s[k].value = matrix[i][j];
                k++;
            }
        }
    }

    for (i = 0; i < *rows; i++)
        free(matrix[i]);

    free(matrix);

    return s;
}

// Display triplet representation
void displaySparse(Sparse *s)
{
    int i;

    printf("\nTriplet Representation:\n");
    printf("Row\tColumn\tValue\n");

    for (i = 0; i <= s[0].value; i++)
    {
        printf("%d\t%d\t%d\n",
               s[i].row, s[i].col, s[i].value);
    }
}

// Display normal matrix
void displayMatrix(Sparse *s)
{
    int i, j, k = 1;

    printf("\nMatrix:\n");

    for (i = 0; i < s[0].row; i++)
    {
        for (j = 0; j < s[0].col; j++)
        {
            if (k <= s[0].value &&
                s[k].row == i && s[k].col == j)
            {
                printf("%d\t", s[k].value);
                k++;
            }
            else
            {
                printf("0\t");
            }
        }
        printf("\n");
    }
}

// Addition of two sparse matrices
Sparse* addSparse(Sparse *a, Sparse *b)
{
    int i = 1, j = 1, k = 1;

    if (a[0].row != b[0].row ||
        a[0].col != b[0].col)
    {
        printf("\nAddition not possible!\n");
        return NULL;
    }

    // Maximum possible number of non-zero entries
    int capacity = a[0].value + b[0].value;

    Sparse *c = malloc((capacity + 1) * sizeof(Sparse));

    c[0].row = a[0].row;
    c[0].col = a[0].col;

    while (i <= a[0].value && j <= b[0].value)
    {
        int posA = a[i].row * a[0].col + a[i].col;
        int posB = b[j].row * b[0].col + b[j].col;

        if (posA < posB)
        {
            c[k++] = a[i++];
        }
        else if (posA > posB)
        {
            c[k++] = b[j++];
        }
        else
        {
            int sum = a[i].value + b[j].value;

            if (sum != 0)
            {
                c[k].row = a[i].row;
                c[k].col = a[i].col;
                c[k].value = sum;
                k++;
            }

            i++;
            j++;
        }
    }

    while (i <= a[0].value)
        c[k++] = a[i++];

    while (j <= b[0].value)
        c[k++] = b[j++];

    c[0].value = k - 1;

    return c;
}

// Transpose of sparse matrix
Sparse* transposeSparse(Sparse *a)
{
    int i, j, k = 1;

    int rows = a[0].row;
    int cols = a[0].col;
    int terms = a[0].value;

    Sparse *t = malloc((terms + 1) * sizeof(Sparse));

    t[0].row = cols;
    t[0].col = rows;
    t[0].value = terms;

    // Column-wise traversal produces sorted transpose
    for (i = 0; i < cols; i++)
    {
        for (j = 1; j <= terms; j++)
        {
            if (a[j].col == i)
            {
                t[k].row = a[j].col;
                t[k].col = a[j].row;
                t[k].value = a[j].value;
                k++;
            }
        }
    }

    return t;
}

// Main function
int main()
{
    Sparse *A, *B, *C, *T;

    int r1, c1, n1;
    int r2, c2, n2;

    printf("\n--- ENTER FIRST MATRIX ---\n");
    A = createSparse(&r1, &c1, &n1);

    printf("\n--- FIRST MATRIX ---\n");
    displayMatrix(A);
    displaySparse(A);

    printf("\n--- ENTER SECOND MATRIX ---\n");
    B = createSparse(&r2, &c2, &n2);

    printf("\n--- SECOND MATRIX ---\n");
    displayMatrix(B);
    displaySparse(B);

    // Addition
    printf("\n--- MATRIX ADDITION ---\n");

    C = addSparse(A, B);

    if (C != NULL)
    {
        printf("\nResult of Addition:\n");
        displayMatrix(C);
        displaySparse(C);
    }

    // Transpose of first matrix
    printf("\n--- TRANSPOSE OF FIRST MATRIX ---\n");

    T = transposeSparse(A);

    printf("\nTransposed Matrix:\n");
    displayMatrix(T);
    displaySparse(T);

    // Free dynamically allocated memory
    free(A);
    free(B);

    if (C != NULL)
        free(C);

    free(T);

    return 0;
}
