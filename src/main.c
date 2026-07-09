#include <stdio.h>
#include <windows.h>
#include "../include/list_graph.h"
int main(){
    SetConsoleOutputCP(CP_UTF8);
    ListGraph g;
    initListGraph(&g);
    int op;
    char name[20];
    int v1,v2;
    while(1){
        printf("\n1.新增景点  2.添加双向路径  3.打印邻接表  0.退出\n请输入操作序号：");
        scanf("%d",&op);
        if(op == 0) break;
        switch(op){
            case 1:
                printf("输入景点名称：");
                scanf("%s",name);
                addVertex(&g,name);
                break;
            case 2:
                printf("输入两个景点下标（空格隔开）：");
                scanf("%d %d",&v1,&v2);
                addEdge(&g,v1,v2);
                break;
            case 3:
                printListGraph(&g);
                break;
            default:printf("输入非法序号\n");
        }
    }
    return 0;
}
