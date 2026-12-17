# Breadth-First Search (BFS) Algorithm and Implementation

## 1. Introduction

Breadth-First Search (BFS) is a graph traversal algorithm used to visit vertices in a graph systematically. It starts from a selected vertex and explores all its neighbouring vertices before moving to the next level.

BFS uses a **Queue data structure**, which follows the First In, First Out (FIFO) principle.

## 2. Objective

The objective of this project is to understand and implement the Breadth-First Search algorithm using C++.

The implementation demonstrates how a graph can be traversed using a queue while keeping track of visited vertices to prevent repeated visits.

## 3. Algorithm

### Pseudocode

```text
ALGORITHM BFS(Graph, Start)

1. Create an empty queue Q.
2. Mark all vertices as NOT VISITED.
3. Mark Start as VISITED.
4. Insert Start into Q.

5. WHILE Q is not empty DO

      a. Remove the front vertex from Q.
         Store it as Current.

      b. Visit and print Current.

      c. FOR each neighbour of Current DO

            IF neighbour is NOT VISITED THEN

                i. Mark neighbour as VISITED.
               ii. Insert neighbour into Q.

         END FOR

   END WHILE

6. STOP.
```

## 4. C++ Implementation

The algorithm is implemented in C++ using the following components:

- `iostream` for input and output.
- `vector` for storing the neighbouring vertices.
- `queue` for managing the order in which vertices are visited.
- `visited` array for tracking visited vertices.

The program uses an adjacency list to represent the graph and traverses it starting from a specified vertex.

## 5. How the Program Works

1. A graph is created with seven vertices numbered from 0 to 6.
2. Edges are added to connect the vertices.
3. BFS starts from vertex 0.
4. Vertex 0 is marked as visited and inserted into the queue.
5. The algorithm removes the front vertex from the queue and prints it.
6. Its unvisited neighbours are marked as visited and inserted into the queue.
7. The process continues until the queue becomes empty.
8. The traversal ends after all reachable vertices have been visited.

## 6. Sample Graph

The graph used in the implementation has the following connections:

```text
        0
       / \
      1   2
     / \ / \
    3  4 5  6
```

The graph is undirected, meaning that connections can be traversed in both directions.

## 7. Sample Output

```text
BFS Traversal: 0 1 2 3 4 5 6
```

## 8. Time and Space Complexity

### Time Complexity

**O(V + E)**

Where:
- V represents the number of vertices.
- E represents the number of edges.

Each vertex and edge is processed at most a constant number of times when using an adjacency list.

### Space Complexity

**O(V + E)** for the graph representation and **O(V)** additional space for the queue and visited array.

## 9. Applications of BFS

BFS can be used in:

- Finding the shortest path in an unweighted graph.
- Network traversal.
- Social network analysis.
- Web crawling.
- Finding connected vertices in a graph.

## 10. Conclusion

Breadth-First Search is an important graph traversal algorithm that explores vertices level by level. Its implementation using a queue demonstrates the FIFO principle and the importance of tracking visited vertices. This project provides a practical understanding of graph traversal and the application of queue data structures in C++.
