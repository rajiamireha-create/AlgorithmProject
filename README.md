# Shortest Path Algorithms: Dijkstra vs. Bellman-Ford

## 1. Project Title

**Design, Implementation, and Comparison of Shortest Path Algorithms Using Dijkstra and Bellman-Ford**

## 2. Project Description

The Shortest Path Problem is a fundamental problem in computer science and graph theory. It involves finding the shortest path between vertices in a weighted graph.

In this project, we will implement and compare two well-known shortest path algorithms:

- **Dijkstra's Algorithm**
- **Bellman-Ford Algorithm**

Both algorithms are used to find the shortest paths from a source vertex to other vertices in a weighted graph. However, they differ in their approaches, performance, and the types of graphs they can handle.

The project aims to analyze their correctness, efficiency, execution time, and memory usage.

## 3. Problem Statement

Finding the shortest path between locations or network nodes is an important problem in many real-world applications, such as GPS navigation, computer networks, and transportation systems.

The main problem is to determine the minimum-cost path from a given starting vertex to other vertices in a weighted graph.

The challenge is to choose an algorithm that provides correct results while minimizing computational time and resource usage.

## 4. Project Objectives

The main objectives of this project are:

1. Understand the Shortest Path Problem and its applications.
2. Implement Dijkstra's Algorithm to find shortest paths in weighted graphs with non-negative edge weights.
3. Implement Bellman-Ford Algorithm to find shortest paths in weighted graphs, including those with negative edge weights.
4. Analyze the time and space complexity of both algorithms.
5. Compare the algorithms in terms of execution time, memory usage, and correctness.
6. Identify the advantages and disadvantages of each algorithm.
7. Determine which algorithm is more suitable for different graph conditions.

## 5. Proposed Solutions

We propose solving the Shortest Path Problem using two different algorithms.

### 5.1 Dijkstra's Algorithm

Dijkstra's Algorithm is a Greedy Algorithm used to find the shortest paths from a single source vertex to all other vertices in a weighted graph.

It repeatedly selects the unvisited vertex with the smallest known distance and updates the distances of its neighboring vertices.

**Main Characteristics:**

- Uses a Greedy approach.
- Works with non-negative edge weights.
- Efficient for finding shortest paths.
- Does not correctly handle negative edge weights.

**Time Complexity:**

- Using an adjacency list and a min-priority queue: O((V + E) log V).

### 5.2 Bellman-Ford Algorithm

Bellman-Ford is an algorithm used to find the shortest paths from a single source vertex to all other vertices in a weighted graph.

It repeatedly relaxes all edges up to V - 1 times, where V represents the number of vertices.

It can also detect negative-weight cycles in a graph.

**Main Characteristics:**

- Uses a Dynamic Programming approach.
- Supports negative edge weights.
- Detects negative-weight cycles.
- Generally slower than Dijkstra's Algorithm.

**Time Complexity:**

- O(V × E).

## 6. Algorithm Comparison

The project will compare Dijkstra's Algorithm and Bellman-Ford Algorithm based on the following criteria:

| Comparison Criteria      | Dijkstra       | Bellman-Ford        |
| ------------------------ | -------------- | ------------------- |
| Algorithm Strategy       | Greedy         | Dynamic Programming |
| Negative Edge Weights    | No             | Yes                 |
| Negative Cycle Detection | No             | Yes                 |
| Time Complexity\*        | O((V+E) log V) | O(V × E)            |
| Shortest Path            | Yes            | Yes                 |

*Complexity for Dijkstra assumes an adjacency list and a min-priority queue.*

The comparison will also include practical experiments using graphs of different sizes to measure execution time and memory usage.

## 7. Input and Output

**Input:**

- A weighted graph.
- A set of vertices and edges.
- A source vertex from which shortest paths will be calculated.

**Output:**

- The shortest distance from the source vertex to every reachable vertex.
- The shortest path to each reachable vertex, where supported by the implementation.
- Negative-weight cycle detection using Bellman-Ford.

## 8. Expected Results

At the end of the project, we expect to:

- Successfully implement both algorithms.
- Obtain correct shortest path results for suitable graph inputs.
- Demonstrate the differences between the two algorithms.
- Show that Dijkstra is generally more efficient for graphs with non-negative edge weights.
- Demonstrate Bellman-Ford's ability to handle negative edge weights and detect negative cycles.
- Provide experimental results that support the theoretical complexity analysis.

## 9. Task Distribution

The project tasks are divided among the team members as follows:

| Team Member | Assigned Task                                                                                       |
| ----------- | --------------------------------------------------------------------------------------------------- |
| Ahmad       | Dijkstra's Algorithm: Understanding, implementation, and complexity analysis.                       |
| Majd        | Bellman-Ford Algorithm: Understanding, implementation, and complexity analysis.                     |
| Mohannad    | Comparison between the two algorithms, including theoretical and experimental performance analysis. |

All team members will contribute to testing, documentation, and the final presentation.

## 10. Conclusion

This project focuses on studying and comparing two important algorithms for solving the Shortest Path Problem: Dijkstra's Algorithm and Bellman-Ford Algorithm.

By implementing both algorithms and evaluating their theoretical and practical performance, we aim to understand their differences, strengths, limitations, and appropriate use cases.

The final results will help determine which algorithm is more suitable depending on the characteristics of the input graph.

---

**Course:** Algorithm Analysis and Design
**Project Topic:** Shortest Path Problem
**Algorithms:** Dijkstra's Algorithm and Bellman-Ford Algorithm
