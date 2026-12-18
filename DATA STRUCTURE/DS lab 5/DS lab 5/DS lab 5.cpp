#include <iostream>
#include "Graph.h"
using namespace std;
int main()
{
    
    Graph graph;

    graph.AddVertex('0');
    graph.AddVertex('1');
    graph.AddVertex('2');
    graph.AddVertex('3');
    graph.AddVertex('4');
    graph.AddVertex('5');
    graph.AddVertex('6');
    graph.AddVertex('7');

    graph.AddEdge('0', '3', 4);
    graph.AddEdge('0', '2', 9);
    graph.AddEdge('0', '4', 3);
    graph.AddEdge('1', '3', 9);
    graph.AddEdge('1', '5', 5);
    graph.AddEdge('2', '4', 4);
    graph.AddEdge('2', '5', 1);
    graph.AddEdge('7', '4', 4);
    graph.AddEdge('5', '6', 4);
    graph.AddEdge('6', '7', 5);

    //graph.RunDijkstra('2', '3');
    //graph.Display();
    graph.BFS();
    return 0;
}
