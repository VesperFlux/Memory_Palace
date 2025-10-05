//
//  matrix half.c
//  洛谷.c
//
//  Created by 唐薪薪 on 2025/10/2.
//

#include <stdio.h>
typedef  struct{
    char name[9];
    int Chinese_score;
    int Math_score;
    int English_score;
}student_information;

int main4(void){
    int N;
    scanf("%d",&N);
    getchar();
    
    student_information Stu[1000];
    int sum[1000],max=0;
    int sign=0;
    for (int i=0; i<N; i++) {
        scanf("%s %d %d %d",Stu[i].name,
              &Stu[i].Chinese_score,
              &Stu[i].Math_score,
              &Stu[i].English_score);
        
        sum[i]=Stu[i].Chinese_score+
                Stu[i].Math_score+
                Stu[i].English_score;
        
        if (sum[i]>max) {
            max=sum[i];
            sign=i;
        }
    }
    printf("%s %d %d %d",Stu[sign].name,
           Stu[sign].Chinese_score,
           Stu[sign].Math_score,
           Stu[sign].English_score);
    return  0;
}
