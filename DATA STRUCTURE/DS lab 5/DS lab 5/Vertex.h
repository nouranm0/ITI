#ifndef VERTEX_H
#define VERTEX_H

#include<iostream>
#include "Edge.h"

using namespace std;

class Vertex
{
    public:
        char Key;//اسم أو ID الـ Vertex
        Edge *Edges;//Pointer لأول Edge متصلة بالـ Vertex
        Vertex *Next;//Pointer للـ Vertex التالية في Linked List الجراف

        int Visited;//هل زرنا الـ Vertex دي؟
        int Cost;//تكلفة الوصول للـ Vertex
        Vertex *Path;//الـ Vertex اللي وصلنا منها للـ Vertex الحالية بأفضل مسار

        Vertex(char key)
        {
            Key = key;
            Edges = NULL;
            Next = NULL;

            Visited = 0;
            Cost = 10000;
            Path = NULL;
        }

        void AddEdge(Vertex *vertex, int weight)
        {
            Edge *edge = new Edge(vertex, weight);

            if(Edges == NULL)
                Edges = edge;
            else
            {
                edge->Next = Edges;
                Edges = edge;
            }
        }

        void DisplayAdjacents()
        {
            Edge *current = Edges;

            while(current != NULL)
            {
                cout << current->Adjacent->Key << "  ";
                current = current->Next;
            }
        }
};

#endif // VERTEX_H
