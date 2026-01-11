#include <stdio.h>
#include <stdlib.h>
#include "rlutil.h"

void calculator();
void scoreAverage();

int main() {
    int choice = 0;
    int maxChoice = 3;

    while (1) {
        cls();
        setColor(LIGHTCYAN);
        printf("=== 主控台互動式系統 ===\n\n");
        resetColor();

        for (int i = 0; i < maxChoice; i++) {
            if (i == choice) {
                setColor(LIGHTGREEN);
                printf(" > ");
            } else {
                printf("   ");
            }

            switch (i) {
                case 0: printf("簡易計算機\n"); break;
                case 1: printf("成績平均計算\n"); break;
                case 2: printf("離開系統\n"); break;
            }
            resetColor();
        }

        int key = getkey();
        if (key == KEY_UP && choice > 0)
            choice--;
        else if (key == KEY_DOWN && choice < maxChoice - 1)
            choice++;
        else if (key == KEY_ENTER) {
            cls();
            if (choice == 0)
                calculator();
            else if (choice == 1)
                scoreAverage();
            else if (choice == 2)
                break;
        }
    }

    cls();
    printf("程式結束，謝謝使用！\n");
    return 0;
}
void calculator() {
    double a, b;
    char op;

    setColor(YELLOW);
    printf("【簡易計算機】\n");
    resetColor();

    printf("輸入格式：數字 運算子 數字（例如 3 + 5）\n");
    scanf("%lf %c %lf", &a, &op, &b);

    switch (op) {
        case '+': printf("結果：%.2f\n", a + b); break;
        case '-': printf("結果：%.2f\n", a - b); break;
        case '*': printf("結果：%.2f\n", a * b); break;
        case '/':
            if (b != 0)
                printf("結果：%.2f\n", a / b);
            else
                printf("錯誤：除數不可為 0\n");
            break;
        default:
            printf("不支援的運算子\n");
    }

    printf("\n按任意鍵返回主選單...");
    getkey();
}
void scoreAverage() {
    int n;
    double score, sum = 0;

    setColor(YELLOW);
    printf("【成績平均計算】\n");
    resetColor();

    printf("請輸入成績筆數：");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("第 %d 筆成績：", i);
        scanf("%lf", &score);
        sum += score;
    }

    setColor(LIGHTGREEN);
    printf("平均成績：%.2f\n", sum / n);
    resetColor();

    printf("\n按任意鍵返回主選單...");
    getkey();
}
