
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "numberTheory.h"
#include "graphTheory.h"


void showMatrix(int N, int **matrix)
{
    int i, j;

    for (i = 0; i < N; i++)
    {
        for (j = 0; j < N; j++)
        {
            printf("%d ", matrix[i][j]);
        }

        printf("\n");
    }
}


void freeGraph(int **edges, int E)
{
    int i;

    if (edges == NULL)
    {
        return;
    }

    for (i = 0; i < E; i++)
    {
        free(edges[i]);
    }

    free(edges);
}


void freeMatrix(int **matrix, int N)
{
    int i;

    if (matrix == NULL)
    {
        return;
    }

    for (i = 0; i < N; i++)
    {
        free(matrix[i]);
    }

    free(matrix);
}


void testGraph(int N, int E, int Directed)
{
    int i, j;
    int inSum = 0;
    int outSum = 0;
    int degreeSum = 0;

    int **matrix = createAdjacencyMatrix(N, E, Directed);

    if (matrix == NULL)
    {
        printf("Graph creation failed!\n");
        return;
    }

    printf("\nAdjacency Matrix:\n");

    showMatrix(N, matrix);

    printf("\nNode Degrees:\n");

    printDegree(N, matrix, Directed);

    for (i = 0; i < N; i++)
    {
        for (j = 0; j < N; j++)
        {
            outSum += matrix[i][j];

            if (Directed == 1)
            {
                inSum += matrix[j][i];
            }
        }
    }

    if (Directed == 0)
    {
        degreeSum = outSum;

        printf("\nSum of Degrees = %d\n", degreeSum);
        printf("2E = %d\n", 2 * E);

        if (degreeSum == 2 * E)
        {
            printf("Handshaking Lemma Verified!\n");
        }
    }
    else
    {
        printf("\nSum of In-Degrees = %d\n", inSum);
        printf("Sum of Out-Degrees = %d\n", outSum);
        printf("E = %d\n", E);

        if (inSum == E && outSum == E)
        {
            printf("Directed Graph Rule Verified!\n");
        }
    }

    freeMatrix(matrix, N);
}


int main()
{
    int **edges;
    int **invalidGraph;
    int i;
    srand((unsigned int)time(NULL));

    printf("====================================\n");
    printf("       CSE106 PROJECT\n");
    printf("       Student ID: 2026-2-60-289\n");
    printf("====================================\n");




    printf("\n========== NUMBER THEORY ==========\n");


    printf("\n--- GCD Tests ---\n");

    printf("GCD(12,18) = %lld\n", GCD(12, 18));

    printf("GCD(0,15) = %lld\n", GCD(0, 15));

    printf("GCD(999999999999999999,"
           "999999999999999998) = %lld\n",
           GCD(999999999999999999LL,
               999999999999999998LL));


    printf("\n--- isPrime Tests ---\n");

    printf("isPrime(1) = %s\n",
           isPrime(1) ? "true" : "false");

    printf("isPrime(7) = %s\n",
           isPrime(7) ? "true" : "false");

    printf("isPrime(9) = %s\n",
           isPrime(9) ? "true" : "false");

    printf("isPrime(999999999989) = %s\n",
           isPrime(999999999989LL) ? "true" : "false");



    printf("\n--- nPr Tests ---\n");

    printf("nPr(5,0) = %lld\n", nPr(5, 0));

    printf("nPr(5,2) = %lld\n", nPr(5, 2));

    printf("nPr(20,20) = %lld\n", nPr(20, 20));

    printf("nPr(-5,2) = %lld\n", nPr(-5, 2));



    printf("\n--- nCr Tests ---\n");

    printf("nCr(5,0) = %lld\n", nCr(5, 0));

    printf("nCr(5,5) = %lld\n", nCr(5, 5));

    printf("nCr(5,2) = %lld\n", nCr(5, 2));

    printf("nCr(60,30) = %lld\n", nCr(60, 30));

    printf("nCr(65,2) = %lld\n", nCr(65, 2));




    printf("\n========== GRAPH THEORY ==========\n");

    printf("\n--- Test 1: createGraph ---\n");

    edges = createGraph(5, 4);

    if (edges != NULL)
    {
        printf("Random Edge List:\n");

        for (i = 0; i < 4; i++)
        {
            printf("Edge %d: %d - %d\n",
                   i + 1, edges[i][0], edges[i][1]);
        }

        freeGraph(edges, 4);
    }
    else
    {
        printf("Graph creation failed!\n");
    }

    printf("\n--- Test 2: Undirected Graph ---\n");
    testGraph(5, 6, 0);

    printf("\n--- Test 3: Undirected Graph Again ---\n");
    testGraph(5, 6, 0);



    printf("\n--- Test 4: Directed Graph ---\n");
    testGraph(5, 6, 1);

    printf("\n--- Test 5: Directed Graph Again ---\n");
    testGraph(5, 6, 1);



    printf("\n--- Test 6: Invalid Input ---\n");
    invalidGraph = createAdjacencyMatrix(5, 11, 0);
    if (invalidGraph == NULL){
        printf("Invalid Input Handled Successfully!\n");
    }
    else{
        printf("Unexpected graph creation!\n");
        freeMatrix(invalidGraph, 5);
    }

    printf("\n========== PROGRAM END ==========\n");

    return 0;
}
