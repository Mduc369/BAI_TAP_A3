# Chủ đề 12: Bệnh viện nội trú - Giường và viện phí

Kho mã nguồn bài tập lớn / đồ án C++ (OOP) quản lý giường nội trú, xếp giường, dịch vụ phát sinh, tính viện phí (Strategy Pattern) và thống kê công suất.

## Lưu ý dữ liệu
Toàn bộ dữ liệu mẫu, mã giường, mã bệnh nhân và thông tin liên quan trong dự án đều là **dữ liệu hư cấu**, không lưu hoặc sử dụng chẩn đoán y tế thật.

## Cấu trúc thư mục
- `include/`: Các file khai báo lớp và giao diện chung (`.h`).
- `src/`: Các file cài đặt (`.cpp`) theo từng nhánh tính năng.
- `AI_LOG.md`: Nhật ký sử dụng AI trong quá trình thực hiện.

## Quy ước nhánh & commit
- Nhánh chính: `main` (hoặc nhánh mặc định của kho - chỉ nhận code qua Pull Request).
- Nhánh tính năng:
  - `tinh-nang/khung-giuong-va-vien-phi` (TV1 - Trưởng nhóm)
  - `tinh-nang/benh-nhan-va-thanh-toan` (TV2)
  - `tinh-nang/khoa-va-benh-vien` (TV3)
  - `tinh-nang/menu-nhap-lieu-thong-ke` (TV4)
- Commit: `<loai>: <mo ta ngan gon>` (`them:`, `sua:`, `loi:`, `tailieu:`).

## Biên dịch & chạy (MinGW-w64 / Dev-C++)
Tạo project C++ (Console Application), thêm toàn bộ file trong `include/` và `src/` vào project rồi Build & Run.
