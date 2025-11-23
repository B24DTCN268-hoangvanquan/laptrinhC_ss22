
#include <stdio.h>
#include <string.h>
struct Contact {
  char name[50];
  char phoneNumber[15];
  char email[50];
};
int main() {
  struct Contact contacts[100];
  int n = 0;
  int choice;
  do {
    printf("\n-----MENU-----\n");
    printf("1. Thêm liên hệ mới\n");
    printf("2. Hiển thị tất cả liên hệ\n");
    printf("3. Tìm kiếm theo tên\n");
    printf("4. Xóa liên hệ theo tên\n");
    printf("5. Thoát chương trình\n");
    printf("Nhập lựa chọn: ");
    scanf("%d", &choice);
    switch (choice) {
    case 1:
      if (n >= 100) {
        printf("Danh bạ đầy, không thể thêm liên hệ mới.\n");
      } else {
        printf("Nhập tên: ");
        scanf("%s", contacts[n].name);
        printf("Nhập số điện thoại: ");
        scanf("%s", contacts[n].phoneNumber);
        printf("Nhập email: ");
        scanf("%s", contacts[n].email);
        n++;
        printf("Thêm liên hệ thành công!\n");
      }
      break;
    case 2:
      printf("Danh sách liên hệ:\n");
      for (int i = 0; i < n; i++) {
        printf("Liên hệ %d: Tên: %s, Số điện thoại: %s, Email: %s\n", i + 1,
               contacts[i].name, contacts[i].phoneNumber, contacts[i].email);
      }
      break;
    case 3: {
      char searchName[50];
      printf("Nhập tên cần tìm: ");
      scanf("%s", searchName);
      int found = 0;
      for (int i = 0; i < n; i++) {
        if (strcmp(contacts[i].name, searchName) == 0) {
          printf("Tìm thấy liên hệ: Tên: %s, Số điện thoại: %s, Email: %s\n",
                 contacts[i].name, contacts[i].phoneNumber, contacts[i].email);
          found = 1;
          break;
        }
      }
      if (!found) {
        printf("Không tìm thấy liên hệ với tên %s.\n", searchName);
      }
      break;
    }
    case 4: {
      char deleteName[50];
      printf("Nhập tên cần xóa: ");
      scanf("%s", deleteName);
      int found = 0;
      for (int i = 0; i < n; i++) {
        if (strcmp(contacts[i].name, deleteName) == 0) {
          for (int j = i; j < n - 1; j++) {
            contacts[j] = contacts[j + 1];
          }
          n--;
          printf("Xóa liên hệ thành công!\n");
          found = 1;
          break;
        }
      }
      if (!found) {
        printf("Không tìm thấy liên hệ với tên %s.\n", deleteName);
      }
      break;
    }
    case 5:
      printf("Thoát chương trình.\n");
      break;
    default:
      printf("Lựa chọn không hợp lệ! Vui lòng thử lại.\n");
    }
  } while (choice != 5);
  return 0;
}
