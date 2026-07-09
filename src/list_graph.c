#include "../include/list_graph.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//初始化空图
void initListGraph(ListGraph *g){
    g->vertexCnt = 0;
    g->edgeCnt = 0;
    for(int i = 0;i < MAX_VERTEX;i++){
        g->vertexList[i].firstEdge = NULL;
    }
}

//新增景点（顶点）
void addVertex(ListGraph *g, char *name){
    strcpy(g->vertexList[g->vertexCnt].vertexName,name);
    g->vertexList[g->vertexCnt].firstEdge = NULL;
    g->vertexCnt++;
}

//新增双向路径（无向图）
void addEdge(ListGraph *g, int v1, int v2){
    //v1指向v2的边节点
    EdgeNode *node1 = (EdgeNode*)malloc(sizeof(EdgeNode));
    node1->adjVertex = v2;
    node1->nextEdge = g->vertexList[v1].firstEdge;
    g->vertexList[v1].firstEdge = node1;

    //v2指向v1的边节点
    EdgeNode *node2 = (EdgeNode*)malloc(sizeof(EdgeNode));
    node2->adjVertex = v1;
    node2->nextEdge = g->vertexList[v2].firstEdge;
    g->vertexList[v2].firstEdge = node2;
    g->edgeCnt++;
}

//打印邻接表
void printListGraph(ListGraph *g){
    printf("====景区邻接表展示====\n");
    for(int i = 0;i < g->vertexCnt;i++){
        printf("景点%d【%s】可连通：",i,g->vertexList[i].vertexName);
        EdgeNode *p = g->vertexList[i].firstEdge;
        while(p != NULL){
            printf("%s ",g->vertexList[p->adjVertex].vertexName);
            p = p->nextEdge;
        }
        printf("\n");
    }
}
