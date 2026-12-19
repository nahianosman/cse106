#include <stdio.h>
#include <stdlib.h>
#include "graphTheory.h"

int **createGraph(int N, int E)
{
    int i, j, temp;
    int count = 0;
    int maxEdges;
    int **edges;
    int *candidates;

    if (N < 1 || N > 100 || E < 0)
    {
        return NULL;
    }
    maxEdges = N * (N - 1) / 2;
    if (E > maxEdges)
    {
        return NULL;
    }
    edges = malloc((E > 0 ? E : 1) * sizeof(int *));

    if (edges == NULL)
    {
        return NULL;
    }
    for (i = 0; i < E; i++)
    {
        edges[i] = malloc(2 * sizeof(int));
            if (edges[i] == NULL)
        {
            for (j = 0; j < i; j++)
            {
                free(edges[j]);
            }

            free(edges);
            return NULL;
        }
    }

    if (E == 0)
    {
        return edges;
    }
    candidates = malloc(maxEdges * sizeof(int));

    if (candidates == NULL)
    {
        for (i = 0; i < E; i++)
        {
            free(edges[i]);
        }
        free(edges);
        return NULL;
    }
    for (i = 0; i < N; i++)
    {
        for (j = i + 1; j < N; j++)
        {
            candidates[count++] = i * N + j;
        }
    }
    for (i = maxEdges - 1; i > 0; i--){
        j = rand() % (i + 1);
        temp = candidates[i];
        candidates[i] = candidates[j];
        candidates[j] = temp;
    }
    for (i = 0; i < E; i++){
        edges[i][0] = candidates[i] / N;
        edges[i][1] = candidates[i] % N;
    }

    free(candidates);

    return edges;
}



int **createAdjacencyMatrix(int N, int E, int Directed)
{
    int i, j, temp;
    int count = 0;
    int maxEdges;
    int **matrix;
    int *candidates;

    if (N < 1 || N > 100 || E < 0 ||
        (Directed != 0 && Directed != 1))
    {
        return NULL;
    }

    if (Directed == 0)
    {
        maxEdges = N * (N - 1) / 2;
    }
    else
    {
        maxEdges = N * (N - 1);
    }

    if (E > maxEdges)
    {
        return NULL;
    }
    matrix = malloc(N * sizeof(int *));

    if (matrix == NULL)
    {
        return NULL;
    }

    for (i = 0; i < N; i++)
    {
        matrix[i] = calloc(N, sizeof(int));

        if (matrix[i] == NULL)
        {
            for (j = 0; j < i; j++)
            {
                free(matrix[j]);
            }

            free(matrix);
            return NULL;
        }
    }

    if (E == 0)
    {
        return matrix;
    }

    candidates = malloc(maxEdges * sizeof(int));

    if (candidates == NULL)
    {
        for (i = 0; i < N; i++)
        {
            free(matrix[i]);
        }

        free(matrix);
        return NULL;
    }
    if (Directed == 0)
    {
        for (i = 0; i < N; i++)
        {
            for (j = i + 1; j < N; j++)
            {
                candidates[count++] = i * N + j;
            }
        }
    }
    else
    {
        for (i = 0; i < N; i++)
        {
            for (j = 0; j < N; j++)
            {
                if (i != j)
                {
                    candidates[count++] = i * N + j;
                }
            }
        }
    for (i = maxEdges - 1; i > 0; i--)
    {
        j = rand() % (i + 1);

        temp = candidates[i];
        candidates[i] = candidates[j];
        candidates[j] = temp;
    }
    for (i = 0; i < E; i++)
    {
        int u = candidates[i] / N;
        int v = candidates[i] % N;

        matrix[u][v] = 1;

        if (Directed == 0)
        {
            matrix[v][u] = 1;
        }
    }

    free(candidates);

    return matrix;
}


void printDegree(int N, int **adjMatrix, int Directed)
{
    int i, j;
    int inDegree, outDegree;

    if (N < 1 || N > 100 || adjMatrix == NULL ||
        (Directed != 0 && Directed != 1))
    {
        printf("Error: Invalid input!\n");
        return;
    }

    for (i = 0; i < N; i++)
    {
        inDegree = 0;
        outDegree = 0;

        for (j = 0; j < N; j++)
        {
            if (Directed == 0)
            {
                outDegree += adjMatrix[i][j];
            }
            else
            {
                outDegree += adjMatrix[i][j];
                inDegree += adjMatrix[j][i];
            }
        }
        if (Directed == 0)
        {
            printf("Node %d: degree = %d\n", i, outDegree);
        }
        else
        {
            printf("Node %d: in-degree = %d, out-degree = %d\n",
                   i, inDegree, outDegree);
        }
    }
}

