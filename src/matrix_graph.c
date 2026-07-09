#include <stdio.h>
#include "../include/matrix_graph.h"

// 初始化矩阵：顶点清零、矩阵全部填0
void initMatrixGraph(MatrixGraph *g){
    g->vertexCount = 0;
    for(int i = 0; i < MAX_VERTEX_NUM; i++){
        for(int j = 0; j < MAX_VERTEX_NUM; j++){
            g->edge[i][j] = 0;
        }
    }
}

// 新增顶点
void addMatrixVertex(MatrixGraph *g, char vertexName[]){
    int idx = g->vertexCount;
    sprintf(g->vertex[idx], "%s", vertexName);
    g->vertexCount++;
}

// 添加双向边（无向图）
void addMatrixEdge(MatrixGraph *g, int startIdx, int endIdx){
    g->edge[startIdx][endIdx] = 1;
    g->edge[endIdx][startIdx] = 1;
}

// 打印邻接矩阵
void printMatrixGraph(MatrixGraph *g){
    printf("===顶点列表===\n");
    for(int i = 0; i < g->vertexCount; i++){
        printf("下标%d：%s\n", i, g->vertex[i]);
    }
    printf("===邻接矩阵===\n");
    for(int i = 0; i < g->vertexCount; i++){
        for(int j = 0; j < g->vertexCount; j++){
            printf("%d ", g->edge[i][j]);
        }
        printf("\n");
    }
}
