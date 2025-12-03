#pragma once

#include <iostream>
#include "WeightedGraph.h"
using namespace std;


void example1() {
    //Dijkstra's Algorithm (from example in notes)
    WeightedGraph g(5, 1);

    // Add edges (directed graph)
    g.addEdge(0, 1, 10);
    g.addEdge(0, 3, 30);
    g.addEdge(0, 4, 100);
    g.addEdge(1, 2, 50);
    g.addEdge(2, 4, 10);
    g.addEdge(3, 2, 20);
    g.addEdge(3, 4, 60);


    cout << "Dijkstra's Shortest Path starting from vertex 0:" << endl;
    g.dijkstra(0);
}

void example2() {
    //Dijkstra's Algorithm (from example in Handout)
    WeightedGraph g(4, 0);

    // Add edges (undirected graph)
    g.addEdge(0, 1, 5);
    g.addEdge(0, 2, 8);
    g.addEdge(1, 2, 9);
    g.addEdge(1, 3, 2);
    g.addEdge(2, 3, 6);


    cout << "Dijkstra's Shortest Path starting from vertex 0:" << endl;
    g.dijkstra(0);
}
void example3(){
    // Add edges
    // shortest maze example
    WeightedGraph g(13,0); // Create a graph with 13 vertices, directed
    g.addEdge(0, 1,1);
    g.addEdge(1, 2, 15);
    g.addEdge(1, 4, 4);
    g.addEdge(2, 7, 4);
    g.addEdge(2, 8, 12);
    g.addEdge(4, 10, 6);
    g.addEdge(4, 5, 4);
    g.addEdge(5, 3, 9);
    g.addEdge(5, 6, 2);
    g.addEdge(5, 10, 7);
    g.addEdge(6, 11, 5);
    g.addEdge(10, 11, 28);
    g.addEdge(7, 9, 5);
    g.addEdge(8, 12, 11);
    g.addEdge(11, 8, 15);

    cout << "Dijkstra's Shortest Path starting from vertex 0:" << endl;
    g.dijkstra(0);
}


void example4() {
    WeightedGraph g(4, 0);

    // Add edges (undirected graph)
    g.addEdge(0, 1, 5);
    g.addEdge(0, 2, 8);
    g.addEdge(1, 2, 10);
    g.addEdge(1, 3, 15);
    g.addEdge(2, 3, 20);

    cout << "Prim's Spanning Tree - Shortest Path" << endl;
    g.primMST();
    //adding in a different order - diff results?
}

void example5() {
    WeightedGraph g(6, 0);

    // Add edges (undirected graph)
    g.addEdge(0, 1, 6);
    g.addEdge(0, 2, 1);
    g.addEdge(0, 3, 5);
    g.addEdge(1, 2, 5);
    g.addEdge(1, 4, 3);
    g.addEdge(2, 3, 5);
    g.addEdge(2, 4, 6);
    g.addEdge(2, 5, 4);
    g.addEdge(3, 5, 2);
    g.addEdge(4, 5, 5);

    cout << "Prim's Spanning Tree - Shortest Path" << endl;
    g.primMST();

}


void example6() {
    WeightedGraph g(6, 0);

    // Add edges (undirected graph)
    g.addEdge(2, 3, 5);
    g.addEdge(2, 4, 6);
    g.addEdge(2, 5, 4);
    g.addEdge(3, 5, 2);
    g.addEdge(4, 5, 5);

    g.addEdge(0, 1, 6);
    g.addEdge(0, 2, 1);
    g.addEdge(0, 3, 5);
    g.addEdge(1, 2, 5);
    g.addEdge(1, 4, 3);
    g.addEdge(2, 3, 5);
    g.addEdge(2, 4, 6);
    g.addEdge(2, 5, 4);
    g.addEdge(3, 5, 2);
    g.addEdge(4, 5, 5);

    cout << "Prim's Spanning Tree - Shortest Path" << endl;
    g.primMST();
}

void example7a() {
    //Prims's Algorithm (from review)
    WeightedGraph g(5, 0);

    // Add edges (undirected graph)
    g.addEdge(0, 1, 2);
    g.addEdge(0, 3, 6);
    g.addEdge(1, 2, 3);
    g.addEdge(1, 3, 8);
    g.addEdge(1, 4, 5);
    g.addEdge(2, 4, 7);
    g.addEdge(3, 4, 9);


    cout << "Prims's Shortest Path starting from vertex 0:" << endl;
    g.primMST();

    g.dijkstra(0);
}

void example7b() {
    //Dijstras's Algorithm (from review)
    WeightedGraph g(5, 0);

    // Add edges (undirected graph)
    g.addEdge(0, 1, 2);
    g.addEdge(0, 3, 6);
    g.addEdge(1, 2, 3);
    g.addEdge(1, 3, 8);
    g.addEdge(1, 4, 5);
    g.addEdge(2, 4, 7);
    g.addEdge(3, 4, 9);


    cout << "Dijkstras's Shortest Path starting from vertex 0:" << endl;

    g.dijkstra(0);
}