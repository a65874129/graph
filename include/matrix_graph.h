#ifndef MATRIX_GRAPH_H
#define MATRIX_GRAPH_H

#define MAX_VERTEX_NUM 50

// 邻接矩阵结构体
typedef struct{
    // 顶点名称
    char vertex[MAX_VERTEX_NUM][20];
    // 邻接矩阵，0无边、1有边
    int edge[MAX_VERTEX_NUM][MAX_VERTEX_NUM];
    // 当前顶点总数
    int vertexCount;
} MatrixGraph;

// 函数声明
void initMatrixGraph(MatrixGraph *g);
void addMatrixVertex(MatrixGraph *g, char vertexName[]);
void addMatrixEdge(MatrixGraph *g, int startIdx, int endIdx);
void printMatrixGraph(MatrixGraph *g);

#endif
