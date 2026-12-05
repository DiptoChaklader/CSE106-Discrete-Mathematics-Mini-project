#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Generate random undirected multigraph
void generateGraph(int **adj, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            int random = rand() % 4;
            adj[i][j] = random;
            adj[j][i] = random;
        }
    }
}

// Display complete adjacency matrix
void displayMatrix(int **adj, int n, FILE *file) {

    // Print column numbers
    fprintf(file, "      ");

    for (int j = 0; j < n; j++) {
        fprintf(file, "%6d", j);
    }

    fprintf(file, "\n");

    // Print row numbers and matrix values
    for (int i = 0; i < n; i++) {
        fprintf(file, "%6d", i);
        for (int j = 0; j < n; j++) {
            fprintf(file, "%6d", adj[i][j]);
        }

        fprintf(file, "\n");
    }
}

// Calculate degree of each vertex
void calculateDegrees(int **adj, int degree[], int n) {

    for (int i = 0; i < n; i++) {

        degree[i] = 0;

        for (int j = 0; j < n; j++) {
            degree[i] += adj[i][j];
            // degree[0] += adj[0][999]; // Update total degree in degree[0]
        }
    }
}

// Calculate total number of edges
int calculateEdges(int degree[], int n) {

    int totalDegree = 0;

    for (int i = 0; i < n; i++) {
        totalDegree += degree[i];
    }

    return totalDegree / 2;
}

// Check Handshaking Lemma
int checkHandshake(int degree[], int n, int edges) {

    int totalDegree = 0;

    for (int i = 0; i < n; i++) {
        totalDegree += degree[i];
    }

    return totalDegree == 2 * edges;
}

// Run experiment for each graph size
void runExperiment(int n, FILE *file) {

    printf("\n                                                                              +================================================+\n");
    printf("                                                                              |             GRAPH SIZE: %d x %d            |\n", n, n);
    printf("                                                                              +================================================+\n");

    // Allocate adjacency matrix
    int **adj = malloc(n * sizeof(*adj));// ( 1000 * 8 bytes = 8000 bytes)

    if (adj == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    for (int i = 0; i < n; i++) {

        adj[i] = calloc(n, sizeof(int));

        if (adj[i] == NULL) {
            printf("Memory allocation failed!\n");
            for (int k = 0; k < i; k++) {
                free(adj[k]);
            }

            free(adj);
            return;
        }
    }

    // Generate graph
    generateGraph(adj, n);

    // Save complete matrix in a separate file
    char fileName[50];

    sprintf(fileName, "matrix_%d.txt", n);

    FILE *matrixFile = fopen(fileName, "w");

    if (matrixFile != NULL) {

        displayMatrix(adj, n, matrixFile);

        fclose(matrixFile);

    }
    else {
        printf("Could not create matrix file!\n");
    }

    // Allocate degree array
    int *degree = malloc(n * sizeof(int));

    if (degree == NULL) {

        printf("Memory allocation failed!\n");

        for (int i = 0; i < n; i++) {
            free(adj[i]);
        }

        free(adj);
        return;
    }

    // Start measuring computation time
    clock_t start = clock();

    // Calculate degrees
    calculateDegrees(adj, degree, n);

    // Calculate total edges
    int edges = calculateEdges(degree, n);

    // Check Handshaking Lemma
    int handshakeVerified = checkHandshake(degree, n, edges);

    clock_t end = clock();

    double timeTaken = (double)(end - start) / CLOCKS_PER_SEC;

    // Calculate total degree
    int totalDegree = 0;

    for (int i = 0; i < n; i++) {
        totalDegree += degree[i];
    }

    // Display results
    printf("                                                                              |     Number of vertices: %d                   |\n", n);
    printf("                                                                              |     Number of edges: %-9d                 |\n", edges);
    printf("                                                                              |     Total degree: %-9d                    |\n", totalDegree);

    if (handshakeVerified) {
        printf("                                                                              |     Handshaking Logic: Verified                |\n");
    }
    else {
        printf("                                                                              |     Handshaking Logic: Not Verified            |\n");
    }

    printf("                                                                              |     Computation time: %.6f milliseconds         |", timeTaken * 100);

    // Save degree results
    fprintf(file, "\n============================================\n");
    fprintf(file, "GRAPH SIZE: %d x %d\n", n, n);
    fprintf(file, "============================================\n");

    fprintf(file, "Vertex\tDegree\n");

    for (int i = 0; i < n; i++) {
        fprintf(file, "%d\t%d\n", i, degree[i]);
    }

    fprintf(file, "Total Edges: %d\n", edges);
    fprintf(file, "Total Degree: %d\n", totalDegree);

    fprintf(file, "Handshaking Lemma: %s\n",
            handshakeVerified ? "Verified" : "Not Verified");

    fprintf(file, "Computation Time: %.6f milliseconds\n", timeTaken * 100);

    // Free allocated memory
    free(degree);

    for (int i = 0; i < n; i++) {
        free(adj[i]);
    }

    free(adj);
}

// Main function
int main() {

    int sizes[] = {1000, 2000, 3000, 4000, 5000};

    int totalSizes = sizeof(sizes) / sizeof(sizes[0]);

    // Initialize random number generator
    srand(time(NULL)); // start time

    // Open degree results file
    FILE *file = fopen("degree_results.txt", "w");

    if (file == NULL) {
        printf("Could not create results file!\n");
        return 1;
    }
    printf("\n                                                                              +================================================+\n");
    printf("                                                                              |     RANDOM UNDIRECTED MULTIGRAPH EXPERIMENT    |\n");
    printf("                                                                              +================================================+\n");

    // Run experiments for all graph sizes
    for (int i = 0; i < totalSizes; i++) {
        runExperiment(sizes[i], file);
    }

    fclose(file);

    printf("\n                                                                              +================================================+\n");
    printf("                                                                              | All experiments completed                      |\n");
    printf("                                                                              | Degree results saved in degree_results.txt     |\n");
    printf("                                                                              +================================================+\n");

    return 0;
}
