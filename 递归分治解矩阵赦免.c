//
//  洛谷P5461.c
//  Ctest.c
//
//  Created by 唐薪薪 on 2025/10/1.
//

#include <stdio.h>
#include <stdlib.h>
//current_size代表当前子矩阵的边长
//original_size代表初始矩阵的边长
//设计递归函数
void fillMatrix(int** a,int row_start,int col_start,int current_size){
    if (current_size==1) return ;//子矩阵为1*1时，停止递归
    int half=current_size/2;//子矩阵的边长一半
    //将左上角的元素置0
    for (int i=row_start; i<row_start+half; i++) {
        for (int j=col_start; j<col_start+half; j++) {
            a[i][j]=0;
        }
    }
    //左下角的子矩阵递归处理
    fillMatrix(a, row_start+half, col_start, half);
    //右上角的子矩阵递归处理
    fillMatrix(a, row_start, col_start+half, half);
    //右下角的子矩阵递归处理
    fillMatrix(a, row_start+half, col_start+half, half);
    
}

int main2 (void){
    int n=0;
    scanf("%d",&n);
    //计算原始矩阵的尺寸2^n
    int original_size = 1 << n;//等价于2^n，避免浮点数误差
    
    //动态分配二维数组内存，由内到外
    int** a=(int **)malloc(original_size*sizeof(int*));
    for (int i=0; i<original_size; i++) {
        a[i]=(int*)malloc(original_size*sizeof(int));
    }
    
    //初始化矩阵全为1
    for (int i=0;i<original_size;i++) {
        for (int j=0; j<original_size; j++) {
            a[i][j]=1;
        }
    }
    //调用函数
    fillMatrix(a, 0,0, original_size);
    
    //输出结果
    for (int i=0; i<original_size ; i++) {
        for (int j=0; j<original_size; j++) {
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    //释放二维数组的内存，由外到内
    for(int i=0;i<original_size;i++){
        free(a[i]);
        a[i]=NULL;
    }
    free(a);
    a=NULL ;
    
    return 0;
}
