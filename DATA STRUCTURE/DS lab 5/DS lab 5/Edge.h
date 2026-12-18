#ifndef EDGE_H
#define EDGE_H

#include "Vertex.h"

typedef class Vertex Vertex;

class Edge
{
    public:
        Vertex *Adjacent;//Pointer للـ Vertex المتصلة بالـ Edge
        int Weight;//وزن أو تكلفة الوصلة
        Edge *Next;//Pointer للـ Edge التالية في قائمة الاتصالات

        Edge(Vertex *vertex, int weight)
        {
            Adjacent = vertex;
            Weight = weight;
            Next = NULL;
        }
};

#endif // EDGE_H
