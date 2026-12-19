README

Project Title

Design and Implementation of Shortest Path Algorithms Using Dijkstra and
Bellman-Ford

Course: Algorithm Analysis and Design Project Topic: Shortest Path
Problem Programming Language: C++

1. Problem Definition

The Shortest Path Problem is a fundamental problem in computer science
and graph theory. It involves finding the minimum-cost path from a
source vertex to other vertices in a weighted graph.

A weighted graph consists of vertices (nodes) and edges connecting these
vertices. Each edge has a weight representing a cost, distance, or time.

The goal of this project is to calculate the shortest distance from a
given source vertex to every reachable vertex in the graph. Shortest
path problems appear in many real-world applications, including GPS
navigation, transportation systems, and computer networks.

2. Project Objectives

1.  Understand the Shortest Path Problem and its applications.

2.  Build a weighted graph and specify a source vertex.

3.  Implement the project algorithms and display their results.

4.  Test the program using predefined graph data.

5.  Verify that the calculated shortest distances are correct.

6.  Provide clear instructions for compiling and running the project.

7.  How the Project Works

    The project works by defining a weighted graph in the C++ source
    code and then running the shortest-path program using a selected
    source vertex.

The general workflow is:

1.  Define the number of vertices in the graph.
2.  Add the graph edges and assign a weight to each edge.
3.  Set the source vertex from which the shortest distances will be
    calculated.
4.  Run the program.
5.  The program processes the graph and calculates the shortest distance
    from the source vertex to each reachable vertex.
6.  Display the results. If a vertex cannot be reached from the source,
    the program displays it as unreachable.

In the current demonstration setup, the graph and source vertex are
hardcoded in the source code. The user does not need to enter them while
the program is running. To test a different graph, edit the graph
definition and source vertex in the relevant source file, then compile
and run the program again.

4. Software and Tools Required

The following software is required to build and run the project:

-   Operating System: Windows, Linux, or macOS.
-   C++ Compiler: GCC/G++ version 11 or later is recommended.
-   C++ Standard: C++17.
-   Code Editor or IDE: Visual Studio Code, Code::Blocks, or Visual
    Studio.
-   Terminal or Command Prompt: Used to compile and run the program.

The project uses standard C++ and does not require a specific operating
system.

5. Libraries and Programming Requirements

Libraries: - iostream: Used for input and output operations. - Other
standard C++ headers may be included if needed by the implementation.

Programming requirements: - A C++17-compatible compiler. - Basic
knowledge of C++ functions, arrays, loops, and conditional statements. -
No external libraries or package installation are required.

6. Project Files and Main File

The main file responsible for starting program execution is:

    main.cpp

The main() function inside main.cpp is the program entry point. It
defines or loads the graph data, sets the source vertex, calls the
required shortest-path function, and displays the results.

Suggested project structure:

    ShortestPathProject/
    |
    |-- README.txt
    |-- main.cpp
    |-- dijkstra.cpp
    |-- dijkstra.h
    |-- bellman_ford.cpp
    |-- bellman_ford.h

If the project is implemented in one source file, the algorithm
functions and main() function may all be placed in main.cpp. If the
actual project uses different filenames, use those filenames in the
build command.

7. Input and Output

Input: The program uses a weighted graph and a source vertex.

For the current hardcoded demonstration: - Number of vertices: 5 -
Vertices: 0, 1, 2, 3, 4 - Source vertex: 0 - The graph edges and their
weights are defined directly in the source code. - No input is entered
by the user at runtime.

Example graph definition:

    int n = 5;

    addEdge(0, 1, 4);
    addEdge(0, 2, 2);
    addEdge(1, 2, 1);
    addEdge(1, 3, 2);
    addEdge(1, 4, 3);
    addEdge(2, 3, 4);
    addEdge(2, 4, 5);
    addEdge(3, 4, 1);

    int src = 0;

Output: The program displays the shortest distance from source vertex 0
to every reachable vertex. If a vertex cannot be reached, it is
displayed as unreachable.

Expected output for the example graph:

    Shortest distances from node 0:
    0: 0
    1: 3
    2: 2
    3: 5
    4: 6

Example explanation: The shortest distance from vertex 0 to vertex 1 is
3, using the path 0 -> 2 -> 1, instead of the direct edge with weight 4.

8. Steps to Compile and Run the Project

Before running the project, make sure that a C++17-compatible compiler
is installed and available from the terminal.

Option A: If the project contains one source file 1. Open the project
folder in Visual Studio Code or another code editor. 2. Open a terminal
in the folder containing main.cpp. 3. Compile the program using:

       g++ -std=c++17 -O2 main.cpp -o shortest_path

4.  Run the program.

    On Linux or macOS:

        ./shortest_path

    On Windows Command Prompt:

        shortest_path.exe

Option B: If the project contains multiple source files 1. Open a
terminal in the project folder. 2. Compile all required source files
together. For example:

       g++ -std=c++17 -O2 main.cpp dijkstra.cpp bellman_ford.cpp -o shortest_path

3.  Run the program.

    On Linux or macOS:

        ./shortest_path

    On Windows Command Prompt:

        shortest_path.exe

If the project contains additional source files, include their filenames
in the compile command. If the filenames are different, replace the
example filenames with the actual filenames in the project.

9. Notes

-   The graph and source vertex in the example are hardcoded.
-   To use another test graph, update the vertices, edges, weights, and
    source vertex in the source code.
-   The example graph is undirected. For a directed graph, define only
    the required edge direction in the code.
-   The example graph uses non-negative edge weights.
-   The expected output above corresponds to the example graph and
    source vertex shown in this README.

10. Team Members and Task Distribution

Team Member Assigned Task

Ahmad Dijkstra’s Algorithm: implementation and related work.

Majd Bellman-Ford Algorithm: implementation and related work.

Mohannad Project testing, documentation, and organizing the practical
results and project presentation.

All team members will contribute to testing, documentation, and the
final presentation.

11. Conclusion

This project addresses the Shortest Path Problem by implementing a
program that calculates minimum distances from a selected source vertex
to the other reachable vertices in a weighted graph.

The project provides a practical implementation, predefined test data,
expected output, and instructions for compiling and running the program.
