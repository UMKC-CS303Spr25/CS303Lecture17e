#pragma once
#include <iostream>
#include <list>
#include <vector>
#include <queue>
#include <climits>
#include "PriorityQueue.h"
using namespace std;

// Pair type for edges (weight, destination)
using Edge = pair<int, int>;

// Custom comparator for Prim's priority queue
struct PrimCompare {
    bool operator()(const Edge& a, const Edge& b) const {
        return a.first > b.first; // Compare weights (first element of pair)
    }
};

// Custom comparator for Dijkstra's priority queue
struct DijkstraCompare {
    bool operator()(const pair<int, int>& a, const pair<int, int>& b) const {
        return a.first > b.first; // Compare distances (first element of pair)
    }
};

class WeightedGraph {
private:
    int numVertices;
    // Adjacency list stores pairs (destination, weight)
    list<pair<int, int>>* adjLists;
    bool directed = false;

    void validateVertex(int v) {
        if (v < 0 || v >= numVertices) {
            throw out_of_range("Vertex index out of range");
        }
    }

public:
    WeightedGraph(int vertices, int directed) {
        numVertices = vertices;
        adjLists = new list<pair<int, int>>[vertices];
        if (directed == 1)
            directed = true;
    }

    ~WeightedGraph() {
        delete[] adjLists;
    }

    void addEdge(int src, int dest, int weight) {
        validateVertex(src);
        validateVertex(dest);
        adjLists[src].emplace_back(weight, dest);

        if (!directed) {
            adjLists[dest].emplace_back(weight, src); // Undirected graph
        }
    }
    // Task1
    // PRE: startVertex is provided
    // POST: creates a priority queue to hold <weight, destVertex>
    //       and a vector to hold distances from startVertex to destVertex
    //       adds startVertex to priority queue & sets distance to 0

    // Dijkstra's algorithm
    void dijkstra(int startVertex) {
        // Priority queue (min-heap) to store vertices being processed
        PriorityQueue<pair<int, int>, DijkstraCompare> pq;

        // Vector for distances, initialized to infinity
        vector<int> dist(numVertices, INT_MAX);

        // Push source vertex onto priority queue & set distance to 0
        pq.push(make_pair(0, startVertex));
        dist[startVertex] = 0;

        // As long as the priority queue is not empty
        while (!pq.empty()) {

            //get currVertex (top of pq) & pop the vertex from pq
            int currVertex = pq.top().second;
            pq.pop();

            // Iterate through the adjLists for currVertex
            for (auto& neighbor : adjLists[currVertex]) {
                int adjW = neighbor.first;
                int adjV = neighbor.second;

                // if the distance to the adjVertex 
                //    is greater than the distance to currVertex
                //          plus the distance in the adjList
                //    the new distance is shorter
                //        reset the distance[adjVertex]
                //        push the pair (dist(adjV), adjV) onto pq
                if (dist[adjV] > dist[currVertex] + adjW) {
                    dist[adjV] = dist[currVertex] + adjW;
                    pq.push(make_pair(dist[adjV], adjV));
                }
            }
            cout << "Current Vertex: " << currVertex << "\t";
            pq.print();

        }

        // Print shortest distances
        cout << "Vertex\tDistance from Source\n";
        for (int i = 0; i < numVertices; ++i) {
            cout << i << "\t" << dist[i] << "\n";
        }
    }

    //Task 2
    //PRE: adjLists has been created, startVertex is provided
    //POST: create vectors to store dist, prev vertex & bool to hold inMST
    //      sets up priority queue with edges (weight, vertex)

    void primMST() {
        // declare priority queue
        PriorityQueue<Edge, PrimCompare> pq;  

        //declare vectors for distance, parent vertex, and inMST
        //set all to default values

        int startVertex = 0; // Starting vertex
        vector<int> dist(numVertices, INT_MAX);
        vector<int> parent(numVertices, -1);
        vector<bool> inMST(numVertices, false);

        //add the startVertex to pq
        //set distance to startVertex to 0

        pq.push({ 0, startVertex });
        dist[startVertex] = 0;

        //while pq is not empty
        while (!pq.empty()) {
            //get currVertex - top of pq
            //pop the currVertex from pq

            int currVertex = pq.top().second;
            pq.pop();

            //if the currVertex is already inMST, continue
            if (inMST[currVertex]) continue;

            //set inMST to true for the currVertex
            inMST[currVertex] = true;

            cout << "\nMinimum Spanning Tree (Prim's Algorithm): " << currVertex << endl;
            for (const auto& edge : adjLists[currVertex]) {
                //set temporary variables for weight (first) & vertex (second)
                int weight = edge.first;
                int v = edge.second;
                //cout << "\tedge: " << v << ", " << weight << endl;

                //if the currVertex is not inMST & the weight is less than dist[adjV]
                //set distance for adjV to the adjV weight
                //set the parent for the adjV to currVertex
                //push the distance to the adjV & adjV onto pq
                if (!inMST[v] && weight < dist[v]) {
                    dist[v] = weight;
                    parent[v] = currVertex;
                    pq.push(make_pair(dist[v], v));
                }
            }
        }

        // Print the MST
        cout << "Minimum Spanning Tree (Prim's Algorithm):\n";
        cout << "Edge \tWeight\n";
        for (int i = 1; i < numVertices; ++i) {
            if (parent[i] != -1) {
                cout << parent[i] << " - " << i << " \t" << dist[i] << endl;
            }
        }
    }

};