# Nhật ký sử dụng AI (AI_LOG)

| STT | Công cụ AI | Thời gian | Câu hỏi / Yêu cầu tóm tắt | Phần kết quả đã sử dụng | Phần đã sửa đổi hoặc bác bỏ & Lý do |
| :--- | :--- | :--- | :--- | :--- | :--- |
| 1 | Google Gemini | 20/12/2026 | Thiết kế cấu trúc thư mục, file `.h` khung, quy ước nhánh/commit tiếng Việt và phân công 4 thành viên cho Chủ đề 12. | Áp dụng khung phân tách `include/` và `src/` cùng giao diện `Giuong`, `BenhNhan`, `CachThanhToan`, `KhoaDieuTri`, `BenhVien`. | Rà soát lại tên phương thức và chuẩn bị bộ nhập liệu an toàn cho console Windows để tránh lặp vô hạn. |
STT	Công cụ AI	Câu hỏi / Yêu cầu chính	Phần đã sử dụng	Phần đã sửa hoặc bác bỏ và lý do
1	Gemini	Gợi ý thiết kế cây kế thừa cho giường bệnh và bệnh nhân theo đề Chủ đề 12	Tham khảo cách tách lớp GiuongFactory và 3 lớp con của CachThanhToan	Sửa lại cây kế thừa giường: Ban đầu AI để GiuongThuong, GiuongDichVu, GiuongVIP ngang hàng nhau, nhóm sửa thành kế thừa nối tiếp 4 mức (Giuong -> GiuongThuong ->  GiuongDichVu -> GiuongVIP) để đúng yêu cầu cây từ 3 mức trở lên của đề.
2	Gemini	Cách đọc số nguyên từ bàn phím trong C++ không bị lặp vô hạn khi nhập chữ	Áp dụng ý tưởng dùng std::getline() kết hợp std::stoi() và kiểm tra vị trí ký tự kết thúc pos	Bổ sung xử lý: Thêm bước cắt khoảng trắng hai đầu và thông báo lỗi bằng tiếng Việt không dấu để hiển thị ổn định trên console Windows/Dev-C++.
3	Gemini	Gợi ý các ca kiểm thử biên và ca lỗi cho nghiệp vụ nội trú	Chọn lọc các ca lỗi như chuyển sang giường đang có người, ra viện 2 lần, tổng giường bằng 0	Bác bỏ: Bỏ các ca kiểm thử liên quan đến mã bệnh ICD-10 và đơn thuốc vì đề bài quy định không lưu chẩn đoán thật.
