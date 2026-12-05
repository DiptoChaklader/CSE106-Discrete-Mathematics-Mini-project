# Random Undirected Multigraph Generator & Handshaking Lemma Verification

<p align="center">
  <strong>A C Programming Project Based on Graph Theory</strong>
</p>

## 📌 About The Project

This project generates random undirected multigraphs using C programming and performs several graph theory operations on them.

It generates graphs of different sizes, calculates the degree of every vertex, determines the total number of edges, and verifies the **Handshaking Lemma**.

The program also measures computation time to observe the performance of graph operations as the graph size increases.

## 🎯 Project Objectives

- Generate random undirected multigraphs.
- Represent graphs using an adjacency matrix.
- Calculate the degree of every vertex.
- Calculate the total number of edges.
- Verify the Handshaking Lemma.
- Measure computation time.
- Save adjacency matrices and degree results in separate text files.
- Experiment with different graph sizes.

## 🛠️ Technologies Used

- **Programming Language:** C
- **Concepts:** Graph Theory, Multigraphs, Adjacency Matrix
- **Libraries:**
  - `stdio.h` – Input and output operations.
  - `stdlib.h` – Dynamic memory allocation and random numbers.
  - `time.h` – Random number initialization and execution time measurement.

## 📚 Graph Theory Concepts

### 1. Undirected Multigraph

An undirected multigraph is a graph in which multiple edges can exist between two vertices.

In this project, the graph is generated randomly, and the number of edges between two distinct vertices can be:

- 0 edges
- 1 edge
- 2 edges
- 3 edges

The graph is undirected, meaning the connection between vertex A and vertex B is the same as the connection between vertex B and vertex A.

### 2. Adjacency Matrix

An adjacency matrix is a two-dimensional array used to represent a graph.

For this project:

- Rows represent vertices.
- Columns represent vertices.
- Each matrix element represents the number of edges between two vertices.
- The matrix is symmetric because the graph is undirected.
- Diagonal elements are zero because self-loops are not generated.

### 3. Degree of a Vertex

The degree of a vertex is the total number of edges connected to that vertex.

For vertex `i`:

**Degree(i) = Sum of all elements in row i**

### 4. Handshaking Lemma

The Handshaking Lemma states that:

**The sum of the degrees of all vertices in an undirected graph is twice the total number of edges.**

Mathematically:

\[
\boxed{\sum_{v \in V} \deg(v)=2|E|}
\]

Where:

- `V` = Set of vertices
- `E` = Set of edges
- `deg(v)` = Degree of vertex v

The program verifies this mathematical property for every generated graph.

## ⚙️ How The Program Works

The program performs the following steps:

1. Initializes the random number generator using `srand(time(NULL))`.
2. Defines five different graph sizes.
3. Dynamically allocates memory for the adjacency matrix.
4. Generates a random undirected multigraph.
5. Saves the complete adjacency matrix in a separate text file.
6. Calculates the degree of every vertex.
7. Calculates the total number of edges.
8. Checks the Handshaking Lemma.
9. Measures the computation time.
10. Saves all degree calculations and experimental results.
11. Frees dynamically allocated memory.

## 📊 Experimental Graph Sizes

The program runs experiments using the following graph sizes:

| Experiment | Vertices | Matrix Size |
|:---:|---:|:---:|
| 1 | 1,000 | 1000 × 1000 |
| 2 | 2,000 | 2000 × 2000 |
| 3 | 3,000 | 3000 × 3000 |
| 4 | 4,000 | 4000 × 4000 |
| 5 | 5,000 | 5000 × 5000 |

## 📁 Output Files

After running the program, it automatically generates the following files:

| File Name | Description |
|---|---|
| `matrix_1000.txt` | Adjacency matrix for 1,000 vertices |
| `matrix_2000.txt` | Adjacency matrix for 2,000 vertices |
| `matrix_3000.txt` | Adjacency matrix for 3,000 vertices |
| `matrix_4000.txt` | Adjacency matrix for 4,000 vertices |
| `matrix_5000.txt` | Adjacency matrix for 5,000 vertices |
| `degree_results.txt` | Degree, edge count, Handshaking Lemma verification, and computation time |

## 🚀 How to Run the Project

### Step 1: Clone the Repository

```bash
git clone https://github.com/YOUR-USERNAME/YOUR-REPOSITORY.git
```

### Step 2: Open the Project Folder

```bash
cd YOUR-REPOSITORY
```

### Step 3: Compile the C Program

Using GCC:

```bash
gcc main.c -o graph
```

### Step 4: Run the Program

**Windows:**

```bash
graph.exe
```

**Linux / macOS:**

```bash
./graph
```

## 💻 Sample Output

```text
+================================================+
|     RANDOM UNDIRECTED MULTIGRAPH EXPERIMENT    |
+================================================+

+================================================+
|             GRAPH SIZE: 1000 x 1000            |
+================================================+
|     Number of vertices: 1000                   |
|     Number of edges: [Calculated Value]        |
|     Total degree: [Calculated Value]           |
|     Handshaking Logic: Verified                |
|     Computation time: [Measured Time]          |

+================================================+
| All experiments completed                     |
| Degree results saved in degree_results.txt     |
+================================================+
```

*Note: Actual edge counts and computation times vary because the graph is randomly generated.*

## 🧠 Algorithms Used

| Function | Purpose |
|---|---|
| `generateGraph()` | Generates a random undirected multigraph. |
| `displayMatrix()` | Displays and saves the adjacency matrix. |
| `calculateDegrees()` | Calculates the degree of each vertex. |
| `calculateEdges()` | Calculates the total number of edges. |
| `checkHandshake()` | Verifies the Handshaking Lemma. |
| `runExperiment()` | Executes the experiment for a particular graph size. |
| `main()` | Controls the complete program execution. |

## ⏱️ Time and Space Complexity

Let `V` represent the number of vertices.

| Operation | Time Complexity |
|---|---|
| Graph Generation | O(V²) |
| Degree Calculation | O(V²) |
| Edge Calculation | O(V) |
| Handshaking Verification | O(V) |
| Adjacency Matrix Storage | O(V²) |

**Overall Time Complexity:** O(V²)

**Space Complexity:** O(V²)

The adjacency matrix requires quadratic memory because it stores information for every pair of vertices.

## 📖 Learning Outcomes

Through this project, I explored:

- Graph representation using adjacency matrices.
- Random graph generation.
- Undirected multigraph properties.
- Vertex degree calculation.
- Mathematical verification using the Handshaking Lemma.
- Dynamic memory allocation in C.
- File handling in C.
- Basic performance analysis and time measurement.

## 👨‍💻 Author

**Dipto Chaklader**

- GitHub: [@DiptoChaklader](https://github.com/DiptoChaklader)

---

<p align="center">
  ⭐ If you find this project interesting, consider giving it a star!
</p>
