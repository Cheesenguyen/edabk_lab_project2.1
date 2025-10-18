// ui_display.c
#include "ui_display.h"
#include <stdio.h>

// === Hiển thị chung ===
void display_main_menu(void)
{
    printf("\nTask Manager\n");
    printf("1. Add Task\n");
    printf("2. Delete Task\n");
    printf("3. Edit Task\n");
    printf("4. Sort List of Tasks\n");
    printf("5. Search Task\n");
    printf("0. Exit\n");
}

void display_task_list(const Node* head, const char* header)
{
    printf("\n--- %s ---\n", header);
    if (head == NULL)
    {
        printf("No tasks available.\n");
        return;
    }
    const Node* current = head;
    while (current != NULL)
    {
        printf("[%d]  \"%s\"  - Status: %d%%\n",
               current->data.id,
               current->data.title,
               current->data.status);
        current = current->next;
    }
}

// === Hiển thị các lời nhắc (Prompts) ===
void display_prompt_option(void)
{
    printf("Your option: ");
    fflush(stdout);
}
void display_prompt_id(void)
{
    printf("Task ID: ");
    fflush(stdout);
}
void display_prompt_title(void)
{
    printf("Enter task title: ");
    fflush(stdout);
}
void display_prompt_progress(void)
{
    printf("Progress (0-100): ");
    fflush(stdout);
}
void display_prompt_search_keyword(void)
{
    printf("Enter task title to search: ");
    fflush(stdout);
}
void display_prompt_edit_title(void)
{
    printf("New title (Enter to skip): ");
    fflush(stdout);
}
void display_prompt_edit_status(void)
{
    printf("New status (Enter to skip): ");
    fflush(stdout);
}

// === Hiển thị các thông báo thành công / trạng thái ===
void display_msg_success_add(void)
{
    printf("Task added successfully!\n");
}
void display_msg_success_delete(void)
{
    printf("Task deleted successfully!\n");
}
void display_msg_success_update(void)
{
    printf("Task updated successfully (in-memory)!\n");
}
void display_msg_success_sort(void)
{
    printf("Tasks sorted by status.\n");
}
void display_msg_search_results_header(void)
{
    printf("Search results:\n");
}
void display_msg_no_matches_found(void)
{
    printf("No matching tasks found.\n");
}
void display_msg_save_success(int count, const char* path)
{
    printf("Saved %d task(s) to: %s\n", count, path);
}
void display_msg_load_success(int count, const char* path)
{
    printf("Loaded %d tasks from: %s\n", count, path);
}
void display_msg_exit(void)
{
    printf("You exit successfully!\n");
}

// === Hiển thị các thông báo lỗi / cảnh báo ===
void display_err_invalid_option(void)
{
    printf("Invalid option. Please try again!\n");
}
void display_err_invalid_id(void)
{
    printf("Invalid ID. Please try again!\n");
}
void display_err_invalid_progress(void)
{
    printf("Invalid progress. Please try again!\n");
}
// void display_err_not_found(void) { printf("ID not found.\n"); }
void display_err_list_full(void)
{
    printf("Task list is full!\n");
}
void display_err_no_tasks(const char* action)
{
    printf("No tasks available to %s.\n", action);
}

// === Hiển thị dữ liệu đặc thù ===
void display_editing_task_header(int id, const char* title, int status)
{
    printf("Editing [%d] %s - %d%%\n", id, title, status);
} // hiển thị tiêu đề cho user biết đang sửa task nào