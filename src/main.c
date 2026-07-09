#include <stdio.h>
#include <windows.h>
#include "../include/matrix_graph.h"

void flush_stdin(){
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int main(){
    SetConsoleOutputCP(CP_UTF8);
    MatrixGraph g;
    initMatrixGraph(&g);

    int op;
    char name[20];
    int v1,v2;
    while(1){
        printf("\n1.新增景点  2.添加双向路径  3.打印邻接矩阵  0.退出\n请输入操作序号：");
        int ret = scanf("%d",&op);
        flush_stdin();
        if(ret != 1){
            printf("输入非法序号\n");
            continue;
        }
        if(op == 0) break;
        switch(op){
            case 1:
                printf("输入景点名称：");
                scanf("%s",name);
                flush_stdin();
                addMatrixVertex(&g,name);
                break;
            case 2:
                printf("输入两个景点下标（空格隔开）：");
                scanf("%d %d",&v1,&v2);
                flush_stdin();
                addMatrixEdge(&g,v1,v2);
                break;
            case 3:
                printMatrixGraph(&g);
                break;
            default:
                printf("输入非法序号\n");
        }
    }
    return 0;
}
