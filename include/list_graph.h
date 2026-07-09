#ifndef LIST_GRAPH_H
#define LIST_GRAPH_H

#define MAX_VERTEX 100

//边链表节点
typedef struct EdgeNode{
    int adjVertex; //邻接点下标
    struct EdgeNode *nextEdge;
}EdgeNode;

//顶点结点
typedef struct VertexNode{
    char vertexName[20]; //景点名称
    EdgeNode *firstEdge;
}VertexNode;

//邻接表总图
typedef struct{
    VertexNode vertexList[MAX_VERTEX];
    int vertexCnt; //顶点总数
    int edgeCnt;   //边总数
}ListGraph;

//函数声明
void initListGraph(ListGraph *g);
void addVertex(ListGraph *g, char *name);
void addEdge(ListGraph *g, int v1, int v2);
void printListGraph(ListGraph *g);

#endif
