#include <stdio.h>
#include <string.h>

#define MAX 100

typedef struct {
  int ngay;
  int thang;
  int nam;
} Date;

typedef struct {
  char maDonHang[20];
  char tenKhachHang[50];
  Date ngayDat;
  double tongTien;
  char trangThai[20];
} DonHang;

DonHang ds[MAX];
int soLuong = 0;

void nhapDonHang() {
  if (soLuong >= MAX) {
    printf("Danh sach day!\n");
    return;
  }
  DonHang dh;
  printf("Nhap ma don hang: ");
  scanf("%s", dh.maDonHang);
  printf("Nhap ten khach hang: ");
  scanf(" %[^\n]", dh.tenKhachHang);
  printf("Nhap ngay dat (dd mm yyyy): ");
  scanf("%d %d %d", &dh.ngayDat.ngay, &dh.ngayDat.thang, &dh.ngayDat.nam);
  printf("Nhap tong tien: ");
  scanf("%lf", &dh.tongTien);
  printf("Nhap trang thai: ");
  scanf(" %[^\n]", dh.trangThai);

  ds[soLuong++] = dh;
}

void hienThi() {
  for (int i = 0; i < soLuong; i++) {
    printf("\nMa: %s | Ten KH: %s | Ngay: %02d/%02d/%04d | Tong tien: %.2lf | "
           "Trang thai: %s\n",
           ds[i].maDonHang, ds[i].tenKhachHang, ds[i].ngayDat.ngay,
           ds[i].ngayDat.thang, ds[i].ngayDat.nam, ds[i].tongTien,
           ds[i].trangThai);
  }
}

void capNhatTrangThai() {
  char ma[20];
  printf("Nhap ma don hang can cap nhat: ");
  scanf("%s", ma);
  for (int i = 0; i < soLuong; i++) {
    if (strcmp(ds[i].maDonHang, ma) == 0) {
      printf("Nhap trang thai moi: ");
      scanf(" %[^\n]", ds[i].trangThai);
      printf("Cap nhat thanh cong!\n");
      return;
    }
  }
  printf("Khong tim thay don hang!\n");
}

void xoaDonHang() {
  char ma[20];
  printf("Nhap ma don hang can xoa: ");
  scanf("%s", ma);
  for (int i = 0; i < soLuong; i++) {
    if (strcmp(ds[i].maDonHang, ma) == 0) {
      for (int j = i; j < soLuong - 1; j++) {
        ds[j] = ds[j + 1];
      }
      soLuong--;
      printf("Xoa thanh cong!\n");
      return;
    }
  }
  printf("Khong tim thay don hang!\n");
}

void sapXepTheoTongTien(int tangDan) {
  for (int i = 0; i < soLuong - 1; i++) {
    for (int j = i + 1; j < soLuong; j++) {
      if ((tangDan && ds[i].tongTien > ds[j].tongTien) ||
          (!tangDan && ds[i].tongTien < ds[j].tongTien)) {
        DonHang tmp = ds[i];
        ds[i] = ds[j];
        ds[j] = tmp;
      }
    }
  }
  printf("Sap xep thanh cong!\n");
}

void timKiem() {
  char ma[20];
  printf("Nhap ma don hang can tim: ");
  scanf("%s", ma);
  for (int i = 0; i < soLuong; i++) {
    if (strcmp(ds[i].maDonHang, ma) == 0) {
      printf("Ma: %s | Ten KH: %s | Ngay: %02d/%02d/%04d | Tong tien: %.2lf | "
             "Trang thai: %s\n",
             ds[i].maDonHang, ds[i].tenKhachHang, ds[i].ngayDat.ngay,
             ds[i].ngayDat.thang, ds[i].ngayDat.nam, ds[i].tongTien,
             ds[i].trangThai);
      return;
    }
  }
  printf("Khong tim thay don hang!\n");
}

int main() {
  int chon;
  do {
    printf("\n===== MENU =====\n");
    printf("1. Nhap don hang\n");
    printf("2. Hien thi don hang\n");
    printf("3. Cap nhat trang thai\n");
    printf("4. Xoa don hang\n");
    printf("5. Sap xep don hang theo tong tien\n");
    printf("6. Tim kiem don hang theo ma\n");
    printf("0. Thoat\n");
    printf("Chon: ");
    scanf("%d", &chon);

    switch (chon) {
    case 1:
      nhapDonHang();
      break;
    case 2:
      hienThi();
      break;
    case 3:
      capNhatTrangThai();
      break;
    case 4:
      xoaDonHang();
      break;
    case 5: {
      int tangDan;
      printf("Nhap 1 (tang dan) hoac 0 (giam dan): ");
      scanf("%d", &tangDan);
      sapXepTheoTongTien(tangDan);
      break;
    }
    case 6:
      timKiem();
      break;
    case 0:
      printf("Thoat chuong trinh!\n");
      break;
    default:
      printf("Lua chon khong hop le!\n");
    }
  } while (chon != 0);

  return 0;
}
