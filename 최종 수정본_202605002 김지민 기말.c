#include <stdio.h>

int main() {
    int scores[5];  
    int sum = 0;        
    float average; 
    int num;

    printf("학생 5명의 점수를 입력하세요: \n");
    
    for (int i = 0; i < 5; i++) {
        printf("%d번째 점수: ", i + 1);
        scanf_s("%d", &scores[i]);

        sum += scores[i];
    }

    average = sum / 5.0;

    printf("평균: %.2f점\n", average);

    printf("조회할 학생 번호를 입력하세요(1~5): \n");
    scanf_s("%d", &num);

    if (num >= 1) {
        if (num <= 5) {
            printf("%d번째 학생 점수: %d점\n", num, scores[num - 1]);
        }
        else {
            printf("등록되지 않은 번호입니다.\n");
        }
    }
    else {
        printf("등록되지 않은 번호입니다.\n");
    }

    return 0;
}
