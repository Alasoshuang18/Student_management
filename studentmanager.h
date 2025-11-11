#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
//#ifdef __linux__
//#include <termios.h>
//#include <unistd.h>
//
//int _getch(void)
//{
//    struct termios oldt, newt;
//    int ch;
//    tcgetattr(STDIN_FILENO, &oldt);
//    newt = oldt;
//    newt.c_lflag &= ~(ICANON | ECHO);
//    tcsetattr(STDIN_FILENO, TCSANOW, &newt);
//    ch = getchar();
//    tcsetattr(STDIN_FILENO, TCSANOW, &oldt);
//    return ch;
//}
//#endif

typedef struct _Student
{
    int number;    // 学号
    char name[30]; // 姓名
    int score;     // 成绩
} Student;

// 节点信息
typedef struct _Node
{
    Student stu;
    struct _Node* next;
} Node;
void enter();
void inputstudent(Node* head);
void printstudent(Node* head);
void countstudent(Node* head);
void searchstudent(Node* head);
void modifystudent(Node* head);
void deletestudent(Node* head);