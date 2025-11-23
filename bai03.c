
#include <stdio.h>
#include <string.h>
struct Date {
  int day;
  int month;
  int year;
};
struct Student {
  char id[20];
  char name[50];
  struct Date dob;
  char address[100];
  char phone[15];
};
int main() {
  struct Student students[100];
  int n = 0;
  int choice;
  do {
    printf("\n-----MENU-----\n");
    printf("1. Nhập thông tin sinh viên\n");
    printf("2. Hiển thị thông tin sinh viên\n");
    printf("3. Thêm sinh viên vào cuối danh sách\n");
    printf("4. Xóa sinh viên theo mã sinh viên\n");
    printf("5. Cập nhật thông tin sinh viên theo mã sinh viên\n");
    printf("6. Sắp xếp sinh viên theo họ tên (A-Z)\n");
    printf("7. Tìm kiếm sinh viên theo mã sinh viên\n");
    printf("8. Thoát chương trình\n");
    printf("Nhập lựa chọn: ");
    scanf("%d", &choice);
    switch (choice) {
    case 1:
      printf("Nhập số lượng sinh viên: ");
      scanf("%d", &n);
      for (int i = 0; i < n; i++) {
        printf("Nhập thông tin cho sinh viên thứ %d:\n", i + 1);
        printf("Mã sinh viên: ");
        scanf("%s", students[i].id);
        printf("Họ và tên: ");
        scanf(" %[^\n]", students[i].name);
        printf("Ngày sinh (dd mm yyyy): ");
        scanf("%d %d %d", &students[i].dob.day, &students[i].dob.month,
              &students[i].dob.year);
        printf("Địa chỉ: ");
        scanf(" %[^\n]", students[i].address);
        printf("Điện thoại: ");
        scanf("%s", students[i].phone);
      }
      break;
    case 2:
      printf("Thông tin sinh viên:\n");
      for (int i = 0; i < n; i++) {
        printf("Sinh viên %d: Mã: %s, Tên: %s, Ngày sinh: %02d/%02d/%04d, Địa "
               "chỉ: %s, Điện thoại: %s\n",
               i + 1, students[i].id, students[i].name, students[i].dob.day,
               students[i].dob.month, students[i].dob.year, students[i].address,
               students[i].phone);
      }
      break;
    case 3:
      if (n >= 100) {
        printf("Danh sách đầy, không thể thêm sinh viên mới.\n");
      } else {
        printf("Nhập thông tin cho sinh viên mới:\n");
        printf("Mã sinh viên: ");
        scanf("%s", students[n].id);
        printf("Họ và tên: ");
        scanf(" %[^\n]", students[n].name);
        printf("Ngày sinh (dd mm yyyy): ");
        scanf("%d %d %d", &students[n].dob.day, &students[n].dob.month,
              &students[n].dob.year);
        printf("Địa chỉ: ");
        scanf(" %[^\n]", students[n].address);
        printf("Điện thoại: ");
        scanf("%s", students[n].phone);
        n++;
        printf("Thêm sinh viên thành công!\n");
      }
      break;
    case 4: {
      char deleteId[20];
      printf("Nhập mã sinh viên cần xóa: ");
      scanf("%s", deleteId);
      int found = 0;
      for (int i = 0; i < n; i++) {
        if (strcmp(students[i].id, deleteId) == 0) {
          for (int j = i; j < n - 1; j++) {
            students[j] = students[j + 1];
          }
          n--;
          printf("Xóa sinh viên thành công!\n");
          found = 1;
          break;
        }
      }
      if (!found) {
        printf("Không tìm thấy sinh viên với mã %s.\n", deleteId);
      }
      break;
    }
    case 5: {
      char updateId[20];
      printf("Nhập mã sinh viên cần cập nhật: ");
      scanf("%s", updateId);
      int found = 0;
      for (int i = 0; i < n; i++) {
        if (strcmp(students[i].id, updateId) == 0) {
          printf("Nhập thông tin mới cho sinh viên:\n");
          printf("Họ và tên: ");
          scanf(" %[^\n]", students[i].name);
          printf("Ngày sinh (dd mm yyyy): ");
          scanf("%d %d %d", &students[i].dob.day, &students[i].dob.month,
                &students[i].dob.year);
          printf("Địa chỉ: ");
          scanf(" %[^\n]", students[i].address);
          printf("Điện thoại: ");
          scanf("%s", students[i].phone);
          printf("Cập nhật thông tin thành công!\n");
          found = 1;
          break;
        }
      }
      if (!found) {
        printf("Không tìm thấy sinh viên với mã %s.\n", updateId);
      }
      break;
    }
    case 6:
      for (int i = 0; i < n - 1; i++) {

        for (int j = i + 1; j < n; j++) {
          if (strcmp(students[i].name, students[j].name) > 0) {
            struct Student temp = students[i];
            students[i] = students[j];
            students[j] = temp;
          }
        }
      }
      printf("Danh sách sinh viên đã được sắp xếp theo họ tên (A-Z).\n");
      break;
    case 7: {
      char searchId[20];
      printf("Nhập mã sinh viên cần tìm: ");
      scanf("%s", searchId);
      int found = 0;
      for (int i = 0; i < n; i++) {
        if (strcmp(students[i].id, searchId) == 0) {
          printf(
              "Tìm thấy sinh viên: Mã: %s, Tên: %s, Ngày sinh: %02d/%02d/%04d, "
              "Địa chỉ: %s, Điện thoại: %s\n",
              students[i].id, students[i].name, students[i].dob.day,
              students[i].dob.month, students[i].dob.year, students[i].address,
              students[i].phone);
          found = 1;
          break;
        }
      }
      if (!found) {
        printf("Không tìm thấy sinh viên với mã %s.\n", searchId);
      }
      break;
    }
    case 8:
      printf("Thoát chương trình.\n");
      break;
    default:
      printf("Lựa chọn không hợp lệ! Vui lòng thử lại.\n");
    }
  } while (choice != 8);
  return 0;
}
