// ui_display.h
#ifndef UI_DISPLAY_H
#define UI_DISPLAY_H

#include "../../TASK/task.h" // Vẫn phụ thuộc vào định nghĩa Task

/*
================================================================================
|                              PUBLIC API - UI_DISPLAY                         |
|         Giao diện đầy đủ cho tất cả các nhu cầu hiển thị của chương trình. |
================================================================================
*/

// === Hiển thị chung ===
void display_main_menu(void);
void display_task_list(const Node* head, const char* header);

// Hiển thị các lời nhắc (Prompts): hàm riêng cho mỗi lần hỏi người dùng
void display_prompt_option(void);
void display_prompt_id(void);
void display_prompt_title(void);
void display_prompt_progress(void);
void display_prompt_search_keyword(void);
void display_prompt_edit_title(void);
void display_prompt_edit_status(void);

// Hiển thị các thông báo thành công / trạng thái
void display_msg_success_add(void);
void display_msg_success_delete(void);
void display_msg_success_update(void);
void display_msg_success_sort(void);
void display_msg_search_results_header(void);
void display_msg_no_matches_found(void);
void display_msg_save_success(int count, const char* path);
void display_msg_load_success(int count, const char* path);
void display_msg_exit(void);

// === Hiển thị các thông báo lỗi / cảnh báo ===
void display_err_invalid_option(void);
void display_err_invalid_id(void);
void display_err_invalid_progress(void);
// void display_err_not_found(void);
void display_err_list_full(void);
void display_err_no_tasks(
   const char* action); // action: "delete", "edit", "sort"...

// === Hiển thị dữ liệu đặc thù ===
void display_editing_task_header(int id, const char* title, int status);

#endif // UI_DISPLAY_H