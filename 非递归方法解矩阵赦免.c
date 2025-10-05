//
//  非递归方法解矩阵赦免.c
//  洛谷.c
//
//  Created by 唐薪薪 on 2025/10/2.
//

#include <stdio.h>
#include <stdlib.h>
int main3 (void){
    int n;
    scanf("%d",&n);
    int size=1<<n;//矩阵的边长为2^n
    //动态分配矩阵的内存
    int** a=(int**)malloc(size*sizeof(int*));
    for (int i=0; i<size; i++) {
        a[i]=(int*)malloc(size*sizeof(int));
    }
    //利用数学原理直接对矩阵的赦免与否进行判定
    //同时打印出结果
    for (int i=0; i<size; i++) {
        for (int j=0; j<size; j++) {
            if((i|j)==size-1)//如果i和j的二进制表示没有任何一位是同为0的
                //因为同为0意味着该元素在矩阵或某个子矩阵的的第二象限，即左上角
                a[i][j]=1;//那么此时该元素一定就不会被赦免了，故等于1
            else a[i][j]=0;
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}
