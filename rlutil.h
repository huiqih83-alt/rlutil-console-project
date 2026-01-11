#ifndef RLUTIL_H
#define RLUTIL_H

#ifdef _WIN32
    #include <conio.h>
    #include <windows.h>
#else
    #include <termios.h>
    #include <unistd.h>
#endif

/* 顏色定義 */
enum {
    BLACK = 0,
    BLUE,
    GREEN,
    CYAN,
    RED,
    MAGENTA,
    BROWN,
    LIGHTGRAY,
    DARKGRAY,
    LIGHTBLUE,
    LIGHTGREEN,
    LIGHTCYAN,
    LIGHTRED,
    LIGHTMAGENTA,
    YELLOW,
    WHITE
};

/* 清除畫面 */
static inline void cls() {
#ifdef _WIN32
    system("cls");
#else
    system("clear");
#endif
}

/* 設定顏色 */
static inline void setColor(int color) {
#ifdef _WIN32
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
#endif
}

/* 重設顏色 */
static inline void resetColor() {
#ifdef _WIN32
    setColor(WHITE);
#endif
}

/* 方向鍵定義 */
#define KEY_UP     72
#define KEY_DOWN   80
#define KEY_LEFT   75
#define KEY_RIGHT  77
#define KEY_ENTER  13

/* 讀取鍵盤 */
static inline int getkey() {
#ifdef _WIN32
    int ch = _getch();
    if (ch == 0 || ch == 224) {
        ch = _getch();
    }
    return ch;
#else
    return getchar();
#endif
}

#endif
