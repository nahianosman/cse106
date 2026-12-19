#ifndef GRAPH_THEORY_H
#define GRAPH_THEORY_H

// Creates a random undirected edge list.
// Parameters: N = nodes, E = edges.
// Limits: 1 <= N <= 100, 0 <= E <= N(N-1)/2.
// Returns: E x 2 array, or NULL if invalid.
// The user must free the returned memory.
int **createGraph(int N, int E);

// Creates a random adjacency matrix.
// Parameters: N = nodes, E = edges, Directed = 0 or 1.
// Limits: 1 <= N <= 100.
// Undirected E <= N(N-1)/2.
// Directed E <= N(N-1).
// Returns: N x N matrix, or NULL if invalid.
// The user must free the returned memory.
int **createAdjacencyMatrix(int N, int E, int Directed);

// Prints the degree of every node.
// Parameters: N = nodes, adjMatrix = matrix,
// Directed = 0 or 1.
// Returns: Nothing. Prints an error for invalid input.
void printDegree(int N, int **adjMatrix, int Directed);

#endif

