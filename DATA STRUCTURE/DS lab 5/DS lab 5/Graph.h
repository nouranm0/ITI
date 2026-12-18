#ifndef GRAPH_H
#define GRAPH_H

#include "Vertex.h"
#include "Edge.h"
#include "Queue.h"

class Graph
{
public:
    Vertex* head;
    //الـ head بيشاور على أول Vertex في Linked List الخاصة بالجراف.
    Graph()
    {
        head = NULL;
    }
    //دي بتضيف Vertex جديدة في أول Linked List.
    void AddVertex(char key)
    {
        Vertex *vertex = new Vertex(key);

        if(head == NULL)
            head = vertex;
        else
        {
            vertex->Next = head;
            head = vertex;
        }
    }
    
    Vertex* GetVertexByKey(char key)
    {
        Vertex *current = head;

        while(current != NULL)
        {
            if(current->Key == key)
                return current;

            current = current->Next;
        }

        return NULL;
    }

    void AddEdge(char src, char dst, int weight)
    {
        Vertex *srcVertex = GetVertexByKey(src);
        Vertex *dstVertex = GetVertexByKey(dst);
        //بكده بقينا معانا Pointer للـ Vertex 0 وPointer للـ Vertex 3.
        srcVertex->AddEdge(dstVertex, weight);//بنضيف Edge داخل قائمة Vertex 0 بتوصل إلى Vertex 3.
        dstVertex->AddEdge(srcVertex, weight);//بنضيف Edge داخل قائمة Vertex 3 بتوصل إلى Vertex 0.
    //لأن الجراف عندك Undirected Graph، يعني العلاقة بين النقطتين في الاتجاهين.
    }

    void Display()
    {
        Vertex *current = head;

        while(current != NULL)
        {
            cout << current->Key;
            current = current->Next;
        }
    }

    void RunDijkstra(char src, char dst)
    {
        /*
        Dijkstra هدفه إنه يلاقي 
        أقل تكلفة للوصول من نقطة البداية لنقطة معينة
        ، بشرط إن الأوزان غير سالبة.
        */
        Vertex *min = GetVertexByKey(src);

        min->Cost = 0;
        min->Visited = 1;

        while(min != NULL)
        {
            CalculateCost(min);
            min = GetVertextWithMinCost();
        }

        Vertex *current = GetVertexByKey(dst);
        Traverse(current);
    }

    void Traverse(Vertex *vertex)
    {
        if(vertex != NULL)
        {
            Traverse(vertex->Path);
            cout << "  Vertex: " << vertex->Key;
        }
    }

    void CalculateCost(Vertex *vertex)
    {
        vertex->Visited = 1;
        Edge *currentEdge = vertex->Edges;

        while(currentEdge != NULL)
        {
            int currentCost = currentEdge->Weight + vertex->Cost;

            if((!currentEdge->Adjacent->Visited) && currentCost < currentEdge->Adjacent->Cost)
            {
                currentEdge->Adjacent->Cost = currentCost;
                currentEdge->Adjacent->Path = vertex;
            }

            currentEdge = currentEdge->Next;
        }
    }

    Vertex* GetVertextWithMinCost()
    {
        Vertex *current = head, *minVertex = NULL;
            int minValue = 10000;

            while(current != NULL)
            {
                if(!current->Visited && current->Cost < minValue)
                {
                    minVertex = current;
                    minValue = current->Cost;
                }

                current = current->Next;
            }

            return minVertex;
    }
    void ResetVisited()
    {
        Vertex* current = head;

        while (current != NULL)
        {
            current->Visited = 0;
            current = current->Next;
        }
    }

    void BFS() {
        ResetVisited();
        Queue* q = new Queue();
        Vertex* current = head;
        if (current == NULL)
            return;
        current->Visited = 1;
        q->Enqueue(current->Key);
        
        while (!q->IsEmpty()) {
            int x;
            q->Dequeue(x);
            cout << (char)x;
            current = GetVertexByKey(x);

            if (current == NULL)
                continue;

            Edge* e = current->Edges;
            while (e != NULL) {
                if (e->Adjacent->Visited == 0) {
                    e->Adjacent->Visited = 1;
                    q->Enqueue(e->Adjacent->Key);
                }
                e = e->Next;
            }        
        }
    }
};
#endif // GRAPH_H
