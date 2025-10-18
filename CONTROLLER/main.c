// CONTROLLER/main.c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "../TASK/task.h"
#include "../UI/UI_DISPLAY/ui_display.h"

// Hàm trợ giúp tạo dữ liệu, không đổi
Node* create_test_node(int id, const char* title, int priority, int status)
{
    Node* new_node    = (Node*) malloc(sizeof(Node));
    new_node->data.id = id;
    strncpy(new_node->data.title, title, MAX_TITLE - 1);
    new_node->data.title[MAX_TITLE - 1] = '\0';
    new_node->data.priority             = priority;
    new_node->data.status               = status;
    new_node->next                      = NULL;
    return new_node;
}

int main(void)
{
    // === KHỞI TẠO DỮ LIỆU BAN ĐẦU ===
    // Dữ liệu này được tạo một lần ở đầu chương trình để giả lập "database" có sẵn.
    printf("--- Khoi tao du lieu mau cho chuong trinh ---\n");
    Node* task_list = create_test_node(101, "Viet bao cao du an", 1, 90);
    task_list->next = create_test_node(102, "Thiet ke slide", 2, 40);
    printf("--- Khoi tao xong. Bat dau chuong trinh ---\n");

    // === BẮT ĐẦU LUỒNG CHƯƠNG TRÌNH MÔ PHỎNG ===
    // Thay vì dùng vòng lặp, chúng ta sẽ mô phỏng người dùng chọn từng chức
    // năng để trình bày tất cả các kịch bản hiển thị.

    // --- Hiển thị Menu và Danh sách ban đầu ---
    display_main_menu();
    display_task_list(task_list, "DANH SACH TASK HIEN CO");
    display_prompt_option();
    printf(" (Nguoi dung chon: 1)\n");

    // --- Mô phỏng Chức năng 1: Thêm Task ---
    printf("\n\n-----===[MÔ PHỎNG CHỨC NĂNG 1: ADD TASK]===-----\n");
    // (Kịch bản thành công)
    display_prompt_title();
    printf(" (Nguoi dung nhap: 'Hop nhom')\n");
    display_prompt_progress();
    printf(" (Nguoi dung nhap: 0)\n");
    display_msg_success_add();
    // (Kịch bản lỗi)
    display_err_list_full();

    display_prompt_option();
    printf(" (Nguoi dung chon: 3)\n");

    // --- Mô phỏng Chức năng 2: Xóa Task ---
    printf("\n\n-----===[MÔ PHỎNG CHỨC NĂNG 2: DELETE TASK]===-----\n");

    // (Kịch bản 1: Xóa thành công)
    printf("\n--- (Truong hop thanh cong) ---\n");
    display_prompt_id();                 // Hỏi người dùng ID
    printf(" (Nguoi dung nhap: 101)\n"); // Giả lập người dùng nhập ID tồn tại
    display_msg_success_delete(); // Hiển thị thông báo thành công

    // (Kịch bản 2: Lỗi - Nhập ID không hợp lệ)
    printf("\n--- (Truong hop loi: ID khong hop le) ---\n");
    display_prompt_id();
    printf(" (Nguoi dung nhap: 'abc')\n"); // Giả lập người dùng nhập chữ
    display_err_invalid_id(); // Hiển thị lỗi ID không hợp lệ

    // (Kịch bản 3: Lỗi - Danh sách rỗng)
    printf("\n--- (Truong hop loi: danh sach rong) ---\n");
    // Giả sử danh sách rỗng, gọi hàm báo lỗi tương ứng
    display_err_no_tasks("delete");

    // --- Mô phỏng Chức năng 3: Sửa Task ---
    printf("\n\n-----===[MÔ PHỎNG CHỨC NĂNG 3: EDIT TASK]===-----\n");
    // (Kịch bản thành công)
    display_prompt_id();
    printf(" (Nguoi dung nhap: 102)\n");
    display_editing_task_header(task_list->next->data.id,
                                task_list->next->data.title,
                                task_list->next->data.status);
    display_prompt_edit_title();
    printf(" (Nguoi dung nhan Enter de bo qua)\n");
    display_prompt_edit_status();
    printf(" (Nguoi dung nhap: 70)\n");
    display_msg_success_update();
    // (Kịch bản lỗi)
    display_prompt_id();
    printf(" (Nguoi dung nhap: 999)\n");
    display_err_invalid_id();

    display_prompt_option();
    printf(" (Nguoi dung chon: 5)\n");

    // --- Mô phỏng Chức năng 5: Tìm kiếm Task ---
    printf("\n\n-----===[MÔ PHỎNG CHỨC NĂNG 5: SEARCH TASK]===-----\n");
    // (Kịch bản thành công - tìm thấy)
    display_prompt_search_keyword();
    printf(" (Nguoi dung nhap: 'bao cao')\n");
    display_msg_search_results_header();
    // 1. Tạo một danh sách KẾT QUẢ chỉ chứa 1 task được tìm thấy.
    Node* search_result = create_test_node(101, "Viet bao cao du an", 1, 90);

    // 2. Gọi hàm display_task_list với danh sách KẾT QUẢ này.
    display_task_list(search_result, "Ket qua tim kiem cho 'bao cao'");

    // 3. Giải phóng bộ nhớ cho danh sách kết quả tạm thời.
    free(search_result);
    // (Kịch bản thành công - không tìm thấy)
    display_prompt_search_keyword();
    printf(" (Nguoi dung nhap: 'khong ton tai')\n");
    display_msg_search_results_header();
    display_msg_no_matches_found();
    // (Kịch bản lỗi - không có task để tìm)
    display_err_no_tasks("search");

    display_prompt_option();
    printf(" (Nguoi dung chon: 0)\n");
    // --- Mô phỏng Chức năng 0: Thoát ---
    printf("\n\n-----===[MÔ PHỎNG CHỨC NĂNG 0: EXIT]===-----\n");
    display_msg_exit();

    // === KẾT THÚC, DỌN DẸP BỘ NHỚ ===
    free(task_list->next);
    free(task_list);

    printf("\n--- Chuong trinh mo phong da chay xong. ---\n");
    return 0;
}