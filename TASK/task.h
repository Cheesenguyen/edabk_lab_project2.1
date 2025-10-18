// task.h: định nghĩa cấu trúc dữ liệu
#ifndef TASK_H
#define TASK_H

#define MAX_TITLE 100

// định nghĩa data type Task
typedef struct
{
    int  id;
    char title[MAX_TITLE];
    int  priority;
    int  status;
} Task;

// định nghĩa data type Node
typedef struct Node
{
    Task         data;
    struct Node* next;
} Node;

#endif // TASK_H