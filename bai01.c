
#include <stdio.h>
#include <string.h>
struct Student {
  char name[50];
  int age;
  float grade;
};

int main() {
  struct Student students[100];
  int n = 0;
  int choice;
  do {
    printf("\n-----MENU-----\n");
    printf("1. Nhập thông tin học sinh\n");
    printf("2. Hiển thị thông tin học sinh\n");
    printf("3. Tính điểm trung bình của tất cả học sinh\n");
    printf("4. Thoát chương trình\n");
    printf("Nhập lựa chọn: ");
    scanf("%d", &choice);
    switch (choice) {
    case 1:
      printf("Nhập số lượng học sinh: ");
      scanf("%d", &n);
      for (int i = 0; i < n; i++) {
        printf("Nhập thông tin cho học sinh thứ %d:\n", i + 1);
        printf("Tên: ");
        scanf("%s", students[i].name);
        printf("Tuổi: ");
        scanf("%d", &students[i].age);
        printf("Điểm: ");
        scanf("%f", &students[i].grade);
      }
      break;
    case 2:
      printf("Thông tin học sinh:\n");
      for (int i = 0; i < n; i++) {
        printf("Học sinh %d: Tên: %s, Tuổi: %d, Điểm: %.2f\n", i + 1,
               students[i].name, students[i].age, students[i].grade);
      }
      break;
    case 3: {
      float totalGrade = 0;
      for (int i = 0; i < n; i++) {
        totalGrade += students[i].grade;
      }
      float average = (n > 0) ? (totalGrade / n) : 0;
      printf("Điểm trung bình của tất cả học sinh là: %.2f\n", average);
      break;
    }
    case 4:
      printf("Thoát chương trình.\n");
      break;
    default:
      printf("Lựa chọn không hợp lệ! Vui lòng thử lại.\n");
    }
  } while (choice != 4);

  return 0;
}