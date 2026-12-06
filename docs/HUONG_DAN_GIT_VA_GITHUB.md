# Git và GitHub cho người mới học lập trình

Hướng dẫn dùng Windows, VS Code và PowerShell. Bạn sẽ đưa một thư mục code có sẵn lên GitHub, làm bài trên nhánh riêng, lấy code của đồng đội và tự tập sửa một conflict.

Ảnh chụp trong bài dùng repo ví dụ để chỉ vị trí các nút. Trong các bước chạy lệnh, dùng tên repo, nhánh và URL của bạn.

## 0. Git và GitHub là gì? Cài ở đâu?

Hãy tưởng tượng cả nhóm làm bài C++. Ban đầu code chỉ nằm trên máy bạn. Mỗi lần sửa xong, bạn gửi tệp qua Zalo. Hai người sửa cùng lúc thì nhóm có thể nhận cả `main-moi.cpp` lẫn `main-moi-nhat.cpp` mà chẳng biết bản nào chứa đủ phần của mọi người.

**Git** là công cụ cài trên máy để ghi lịch sử thay đổi. Mỗi lần bạn ghi một mốc, Git biết những tệp nào thay đổi và cho bạn xem lại từng phần. Bạn có thể ghi mốc và làm việc trên nhánh riêng ngay cả khi mất mạng.

**GitHub** là trang web lưu kho mã online, gần giống Google Drive ở chỗ cả nhóm có thể truy cập nội dung chung. GitHub còn cho xem lịch sử, so sánh từng dòng và đề nghị gộp code. Bạn có thể sửa tệp ngay trên web nếu có quyền. Thay đổi trên web cần được tải về máy bằng Git, còn thay đổi trên máy cần được đẩy lên khi bạn sẵn sàng chia sẻ.

### Cài và kiểm tra trên Windows

1. Mở [Git for Windows](https://git-scm.com/install/windows), tải bộ cài phù hợp, thường là **x64 Setup**. Chạy bộ cài và giữ lựa chọn mặc định nếu chưa có nhu cầu riêng.
2. **Kiểm tra Git bằng chuột phải.** Mở thư mục chứa code trong **File Explorer**, rồi bấm chuột phải vào một khoảng trống bên trong thư mục. Nếu dùng Windows 11 và chỉ thấy menu ngắn, bấm **Show more options**. Thấy cả **Open Git Bash here** và **Open Git GUI here** là bạn đã cài Git thành công theo cách này.

   ![Trong File Explorer, bấm chuột phải vào khoảng trống và tìm Open Git Bash here cùng Open Git GUI here.](images/git-github/git-right-click-check.png)

   Nếu thiếu hai mục trên, hãy mở lại File Explorer và kiểm tra tùy chọn tích hợp **Windows Explorer integration** trong bộ cài Git. Bạn cũng có thể kiểm tra bằng lệnh ở bước 3.

3. Mở VS Code, chọn **File → Open Folder** để mở thư mục chứa code trên máy cá nhân, rồi chọn **Terminal → New Terminal** và dùng PowerShell. Gõ `git --version`. Dòng `git version ...` xác nhận terminal đã nhận Git. Nếu VS Code đang mở từ trước khi cài, đóng hẳn rồi mở lại để terminal nhận đường dẫn Git.

   ![Trong VS Code, mở thư mục bằng File → Open Folder rồi chọn Terminal → New Terminal.](images/git-github/vscode-open-terminal.png)

   ![Ở bảng TERMINAL, bấm mũi tên cạnh dấu + để chọn PowerShell.](images/git-github/vscode-terminal-profile.png)

4. Đăng ký hoặc đăng nhập tại [GitHub](https://github.com/) và xác minh email nếu GitHub yêu cầu. Tài khoản GitHub dùng khi truy cập kho online. Các lệnh Git trong hướng dẫn chạy từ terminal.

   ![Trên trang Git for Windows, chọn bộ cài phù hợp. Trên GitHub, dùng Sign up hoặc Sign in.](images/git-github/git-windows.png)

5. Đặt tên và email dùng để ghi trên các commit. Thay thông tin ví dụ bằng thông tin của bạn. Nếu muốn giữ email riêng tư, lấy địa chỉ `noreply` do GitHub cấp tại **Settings → Emails**.

```powershell
git config --global user.name "Nguyen Van A"
git config --global user.email "email-cua-ban@example.com"
git config --global --get user.name
git config --global --get user.email
```

`--global` áp dụng cho các repo của tài khoản Windows hiện tại. Tên và email trên commit là thông tin tác giả. Lần đầu `push` qua HTTPS, Git Credential Manager có thể mở trình duyệt để bạn đăng nhập và cấp quyền. Nếu được hỏi xác thực bằng mật khẩu trong terminal, dùng luồng đăng nhập của Git Credential Manager hoặc token phù hợp thay cho mật khẩu tài khoản. [Xác thực Git trên GitHub](https://docs.github.com/en/authentication/keeping-your-account-and-data-secure/caching-your-github-credentials-in-git) · [Thiết lập email commit](https://docs.github.com/en/account-and-profile/how-tos/email-preferences/setting-your-commit-email-address)

## 1. Các từ sẽ gặp

| Từ | Hiểu đơn giản |
|---|---|
| Git | Công cụ trên máy giúp bạn ghi lại từng lần sửa code. Ví dụ, bạn có thể xem hôm qua mình đã sửa dòng nào. |
| GitHub | Trang web lưu code online, giống một chỗ để cả nhóm cùng xem bài, gửi bản sửa và góp ý. |
| Local | Máy tính cá nhân của bạn. Nếu code chỉ nằm trong thư mục riêng trên máy và bạn chưa chia sẻ thư mục hay đẩy code lên GitHub thì đồng đội không thể tự lấy hoặc sửa bản code đó. |
| Repo / repository | Kho của một dự án. Hãy hình dung một thư mục chứa code trên máy cá nhân có thêm lịch sử các lần sửa. Bạn có thể có một repo trên máy và một bản trên GitHub. |
| Branch / nhánh | Chỗ làm riêng cho một phần việc trong cùng dự án. Ví dụ, bạn sửa phần nhập điểm trên nhánh của mình trong khi bạn khác sửa phần in kết quả trên nhánh khác. |
| `main` | Nhánh chính của nhóm trong tài liệu này. Khi phần việc trên một nhánh đã xong, nhóm có thể gộp nó vào `main`. |
| Working tree | Các tệp đang nằm trong thư mục dự án mà bạn có thể mở và sửa. |
| Stage / staging area | Chỗ để các món bạn đã chọn cho gói hàng. `git add .` gom những thay đổi trong thư mục hiện tại và các thư mục con. `git add main.cpp` chỉ chọn thay đổi của tệp đó. |
| Commit | Chốt gói hàng và ghi nhãn để biết bên trong có gì. Ví dụ, `git commit -m "Them chuc nang nhap diem"` lưu phần đã chọn thành một mốc trên máy, kèm lời mô tả. |
| Remote | Địa chỉ kho Git ở nơi khác, thường là trên GitHub. `origin` là tên ngắn thường dùng để gọi địa chỉ đó. |
| `origin/main` | Vị trí của nhánh `main` trên GitHub theo lần gần nhất Git lấy thông tin về máy. |
| Clone | Tải một repo có sẵn về máy lần đầu, kèm các tệp, lịch sử và địa chỉ kho trên GitHub. |
| Fetch | Hỏi GitHub xem có commit hoặc nhánh nào mới rồi tải thông tin đó về. Các tệp bạn đang mở để làm bài vẫn giữ nguyên. |
| Pull | Lấy thay đổi về rồi gộp vào nhánh bạn đang đứng. Ví dụ, chuyển sang `main` rồi pull để lấy phần bài của đồng đội đã được đưa vào nhánh chính. |
| Push | Giao những gói hàng đã chốt lên repo online. Sau khi `git push` thành công, người có quyền xem repo có thể mở nhánh đó trên GitHub để xem code. |
| Upstream | Nhánh trên GitHub mà nhánh của bạn đã được nối với. Ví dụ, nối hai nhánh cùng tên một lần bằng `git push -u` thì lần sau thường chỉ cần gõ `git push`. |
| Merge | Gộp phần sửa từ một nhánh vào nhánh đang đứng. Chẳng hạn, gộp phần nhập điểm vào `main` khi cả nhóm đã xem xong. |
| Pull request (PR) | Lời đề nghị gộp phần code của bạn trên GitHub. Đồng đội có thể xem từng dòng đã sửa, góp ý và duyệt trước khi gộp. |
| Conflict / xung đột | Hai bản sửa đụng nhau và Git cần bạn chọn nội dung cuối. Ví dụ, cả hai người đổi lời nhắc ở cùng một dòng theo hai cách khác nhau. |
| `.gitignore` | Tệp ghi tên hoặc kiểu tệp Git nên bỏ qua khi chúng chưa được Git theo dõi, ví dụ các tệp `.exe` tạo ra khi biên dịch. |

### Gửi code lên GitHub giống như gửi một gói hàng

1. **Gom đồ vào gói bằng `git add .`.** Bạn vừa sửa và lưu code trên máy. Lệnh này chọn những thay đổi trong thư mục đang đứng và các thư mục con để đưa vào gói. Nếu chỉ muốn gửi một tệp, dùng `git add main.cpp`.
2. **Chốt gói và ghi nhãn bằng `git commit`.** Chạy `git commit -m "Them chuc nang nhap diem"` để lưu những thay đổi đã chọn thành một mốc. Câu trong dấu ngoặc kép là lời mô tả giúp bạn và đồng đội biết gói chứa gì. Lúc này gói vẫn đang ở máy bạn.
3. **Giao gói bằng `git push`.** Các thay đổi bạn đã chỉnh sửa sẽ được gửi lên nhánh tương ứng trên GitHub. Khi lệnh thành công, vào tab **Code** và chọn đúng nhánh để xem phần vừa gửi.

Nếu dùng `git add .`, hãy chạy lệnh từ thư mục gốc của bài, xem `git status` trước và kiểm tra `git diff --cached` sau khi add. Như vậy bạn biết trong gói có những gì trước khi ghi nhãn.

![Từ sửa tệp tới đẩy commit lên GitHub và tải thay đổi về máy.](images/git-github/git-local-remote.png)

## 2. Đưa thư mục code có sẵn lên GitHub

### 2.1. Tạo repo trống trên web

1. Đăng nhập GitHub. Bấm **+ → New repository** hoặc mở [trang tạo repo](https://github.com/new).

   ![Bấm dấu + góc trên bên phải rồi chọn New repository.](images/git-github/github-new-repository.png)

2. Đặt tên, ví dụ `bai-tap-cpp`. Chọn **Private** nếu chỉ muốn thành viên được cấp quyền xem, hoặc **Public** nếu muốn công khai.

   ![Nhập tên ở ô Repository name.](images/git-github/github-repository-name.png)

3. Giữ repo trống. Để các mục thêm **README**, **.gitignore** và **license** ở trạng thái không tạo sẵn. Repo trống giúp lần push đầu dùng lịch sử từ thư mục trên máy.

   ![Trong form tạo repo, chọn quyền xem, giữ các tùy chọn tạo tệp ở trạng thái tắt rồi bấm Create repository.](images/git-github/github-repo-options.png)

4. Bấm **Create repository**, rồi sao chép URL **HTTPS** trên trang repo. URL có dạng `https://github.com/TEN_TAI_KHOAN/bai-tap-cpp.git`. [Đưa code local lên GitHub](https://docs.github.com/en/migrations/importing-source-code/using-the-command-line-to-import-source-code/adding-locally-hosted-code-to-github)

   ![Ở Quick setup, chọn HTTPS và bấm biểu tượng sao chép phía bên phải URL.](images/git-github/github-empty-https.png)


### 2.2. Khởi tạo Git trong folder chứa code trên máy local của bạn

Mở folder chứa code bằng VS Code, chọn **Terminal → New Terminal**. Thay URL ví dụ bằng URL **HTTPS** của repo trống bạn vừa tạo ở mục 2.1. Nếu folder có file không muốn đưa lên, như `.exe` hoặc `.env`, hãy thêm chúng vào `.gitignore` trước khi dùng `git add .`.

Chạy lần lượt 6 lệnh sau. Nếu một lệnh báo lỗi, dừng ở lệnh đó để kiểm tra.

```powershell
git init
git branch -M main
git remote add origin <link o buoc 4 muc 2.1 phia tren>
git add .
git commit -m "Them bai tap C++ dau tien"
git push -u origin main
```

1. `git init` bật Git cho folder này.
2. `git branch -M main` đặt tên nhánh chính là `main`.
3. `git remote add origin ...` lưu địa chỉ repo online để Git biết gửi code đi đâu.
4. `git add .` gom các thay đổi vào gói hàng.
5. `git commit -m "..."` chốt gói hàng trên máy và ghi lời mô tả.
6. `git push -u origin main` gửi gói hàng lên nhánh `main` trên GitHub.

![Sáu lệnh để khởi tạo Git và gửi code lên GitHub lần đầu.](images/git-github/git-init-commit.png)

### 2.3. Kiểm tra code đã lên GitHub

Quay về trang repo trên GitHub, tải lại trang rồi mở **Code → main**. Bạn sẽ thấy các file vừa đẩy lên. Bấm vào một file để xem nội dung.

![Sau khi push, mở tab Code và chọn main để kiểm tra tệp vừa đẩy.](images/git-github/git-first-push.png)

## 3. Làm việc một mình hoặc với đồng đội

### 3.1. Thành viên khác lấy repo về lần đầu

![Từ Settings, chọn Collaborators, bấm Add people rồi tìm tài khoản.](images/git-github/github-invite.png)

![Trên trang repo, bấm Code, chọn HTTPS và bấm nút sao chép URL.](images/git-github/github-clone-https.png)

Chủ repo có thể mời thành viên trong **Settings → Collaborators** hoặc mục quản lý quyền tương ứng. Thành viên chấp nhận lời mời trước khi truy cập repo private hoặc push theo quyền được cấp. Trên GitHub, mở **Code → HTTPS** và sao chép URL. Mở terminal ở thư mục **cha** nơi bạn muốn đặt dự án, rồi chạy:

```powershell
git clone https://github.com/TEN_TAI_KHOAN/bai-tap-cpp.git
cd bai-tap-cpp
git remote -v
git status
```

`clone` dùng cho lần tải đầu tiên. Các lần sau mở lại thư mục đã clone và cập nhật bằng `pull`.

### 3.2. Tạo nhánh riêng trước khi sửa

Ví dụ bạn làm chức năng nhập điểm. Tạo nhánh `tinh-nang/nhap-diem` để có chỗ ghi commit, thử và xin góp ý. Đồng đội có thể làm trên nhánh khác cùng lúc, còn nhánh chung chỉ nhận phần đã được gộp. Trước khi đổi nhánh, chạy `git status`. Nếu có thay đổi đang làm, lưu và commit trên nhánh phù hợp trước. Dừng lại và đọc lỗi nếu một lệnh thất bại.

```powershell
git switch main
git pull --ff-only origin main
git switch -c tinh-nang/nhap-diem
git branch --show-current
```

`git switch -c` tạo nhánh từ mốc hiện tại và chuyển sang nhánh đó. Lần sau mở lại nhánh đang làm bằng `git switch tinh-nang/nhap-diem`.

![Từ main mới nhất, tạo nhánh riêng rồi đẩy các commit của nhánh lên GitHub.](images/git-github/git-feature-branch.png)

### 3.3. Viết xong một phần, gửi code và mở PR

Sửa tệp, lưu và chạy thử chương trình. Trong terminal, kiểm tra đang ở nhánh tính năng rồi gom thay đổi, chốt gói kèm lời mô tả và đẩy lên GitHub. Ví dụ dưới đây chỉ gom `main.cpp`. Nếu muốn gom mọi thay đổi trong thư mục chứa code trên máy cá nhân, dùng `git add .` và kiểm tra phần đã chọn trước khi commit.

```powershell
git status
git diff
git add -- main.cpp
git diff --cached
git commit -m "Them chuc nang nhap diem"
git push -u origin tinh-nang/nhap-diem
```

Sau lần push đầu của nhánh, các lần tiếp theo có thể dùng `git push`. Nếu sửa tệp sau khi đã `add`, chạy `add` lại để đưa bản sửa mới vào commit.

1. Trên GitHub, vào **Code**, mở bộ chọn nhánh và chọn `tinh-nang/nhap-diem` để xem code vừa gửi.

   ![Bấm bộ chọn nhánh ở phía trên danh sách tệp, rồi tìm tên nhánh vừa push.](images/git-github/github-branch-dropdown.png)

2. Nếu có **Compare & pull request**, bấm nút đó. Bạn cũng có thể vào **Pull requests → New pull request**.

   ![Bấm nút Compare & pull request trên dải thông báo phía trên danh sách tệp.](images/git-github/github-compare-pr.png)

3. Chọn **base** là `main` và **compare** là `tinh-nang/nhap-diem`. Đặt tiêu đề, mô tả thay đổi và ghi cách chạy thử. Bấm **Create pull request**.

   ![Chọn nhánh đích ở base và nhánh tính năng ở compare, điền tiêu đề và bấm Create pull request.](images/git-github/github-pr-form.png)

4. Trong PR, xem **Files changed** để rà từng dòng và **Commits** để xem các mốc. Nếu cần sửa theo góp ý, commit và push tiếp lên cùng nhánh. PR sẽ tự cập nhật.

   ![Mở tab Files changed để xem thay đổi theo từng dòng.](images/git-github/github-files-changed.png)

5. Khi được duyệt, người có quyền chọn **Merge pull request** hoặc cách gộp nhóm đã thống nhất. Sau đó đổi sang `main` trên trang **Code** để xem nội dung đã gộp. [Tạo pull request](https://docs.github.com/en/pull-requests/collaborating-with-pull-requests/proposing-changes-to-your-work-with-pull-requests/creating-a-pull-request)

   ![Trên PR, tìm nút Merge pull request và mũi tên chọn cách gộp.](images/git-github/github-merge-pr.png)


### 3.4. Khi người khác có code mới

![Cập nhật main, rồi merge vào nhánh riêng nếu muốn mang phần code mới vào công việc đang làm.](images/git-github/git-pull-team.png)

**Code đã được gộp vào `main`**. Chạy các lệnh sau khi thư mục sạch để cập nhật nhánh chính trên máy.

```powershell
git status
git switch main
git pull --ff-only origin main
git log --oneline -5
```

**Muốn đưa bản `main` mới vào nhánh mình đang làm**. Sau khi cập nhật `main` như trên, chạy:

```powershell
git switch tinh-nang/nhap-diem
git merge main
```

Nếu merge thành công và nhánh đã có upstream, chạy `git push` để cập nhật nhánh và PR. Nếu gặp conflict, làm mục 4. Nếu `pull --ff-only` báo không thể fast-forward, có lịch sử local và remote cần xem lại. Dùng `git status` và `git log --oneline --graph --decorate --all -15` để xác định các commit rồi thống nhất cách gộp với nhóm trước khi push.

**Đồng đội mới push lên nhánh riêng**. Dùng `git fetch origin` rồi xem nhánh trên **Code** hoặc trong PR của họ. Nếu muốn chạy thử trên máy và chưa có nhánh local cùng tên, dùng `git switch --track origin/tinh-nang/xuat-diem`, thay bằng tên nhánh thật. Muốn trở lại phần việc của mình, dùng `git switch tinh-nang/nhap-diem` khi đã lưu các thay đổi cần giữ.

## 4. Sửa conflict từng bước

Ví dụ nhánh của bạn và `main` cùng sửa một dòng trong `main.cpp`. Bạn đang ở `tinh-nang/nhap-diem` và chạy `git merge main` sau khi cập nhật `main`. Git báo `CONFLICT` rồi dừng để bạn chọn kết quả.

### Bước 1. Xem đang merge nhánh nào và tệp nào bị vướng

```powershell
git branch --show-current
git status
git diff --name-only --diff-filter=U
```

Tìm nhóm **Unmerged paths** trong `git status`. Trong VS Code, nhấn `Ctrl+Shift+G` để mở **Source Control**, rồi mở tệp ở **Merge Changes**. Bạn có thể sửa trực tiếp trong editor hoặc dùng **Resolve in Merge Editor** nếu giao diện có nút đó.

![Mở Source Control, mở tệp dưới Merge Changes hoặc chọn Open in Merge Editor.](images/git-github/vscode-conflict-file.png)

### Bước 2. Đọc hai phiên bản

Trong ví dụ merge `main` vào nhánh tính năng, Git có thể đánh dấu tệp như sau.

```text
<<<<<<< HEAD
std::cout << "Nhap diem: ";
=======
std::cout << "Vui long nhap mot so: ";
>>>>>>> main
```

Phần trên `=======` là **Current**, tức nhánh bạn đang đứng trong ca merge này. Phần dưới là **Incoming**, tức nội dung từ nhánh đang đưa vào. Đọc cả hai đoạn và hỏi người sửa nếu chưa rõ ý. Trong VS Code có các lựa chọn **Accept Current Change**, **Accept Incoming Change** và **Accept Both Changes**. Nếu hai phiên bản cùng in một lời nhắc, chọn cả hai sẽ in hai lần.

![Các nút Accept Current Change, Accept Incoming Change và Accept Both Changes nằm ngay trên đoạn bị xung đột.](images/git-github/vscode-inline-conflict.png)

### Bước 3. Viết kết quả cuối cùng

Bạn có thể giữ một bên, kết hợp hai bên hoặc viết lại. Ví dụ sau giữ lời nhắc lịch sự và ghi rõ dữ liệu cần nhập.

```cpp
std::cout << "Vui long nhap diem: ";
```

Khi sửa trực tiếp, xóa cả ba dòng đánh dấu `<<<<<<<`, `=======`, `>>>>>>>`. Làm tương tự cho từng khối và từng tệp. Nếu conflict do một bên xóa tệp còn bên kia sửa, thống nhất giữ tệp hay xóa. Dùng `git add -- ten-tep` nếu giữ bản đã sửa hoặc `git rm -- ten-tep` nếu đã quyết định xóa, với tên tệp thực tế.

![Merge Editor hiển thị Incoming và Current ở trên, Result ở dưới. Xem lại Result trước khi bấm Complete Merge.](images/git-github/vscode-merge-editor.png)

Nếu dùng Merge Editor, bạn có thể sửa trực tiếp trong ô **Result**. Khi đã xử lý hết các đoạn xung đột trong tệp, bấm **Complete Merge** để stage tệp đó. Sau đó làm bước 4 để hoàn tất lần merge.

### Bước 4. Kiểm tra, đánh dấu đã sửa, rồi hoàn tất merge


![Sau khi lưu, stage tệp đã sửa, kiểm tra trạng thái và commit kết quả merge.](images/git-github/git-conflict-complete.png)

Lưu tệp và chạy thử chương trình. Chọn từng tệp đã giải quyết bằng `git add`. Ví dụ dưới đây dành cho conflict chỉ có trong `main.cpp`.

```powershell
git add -- main.cpp
git diff --name-only --diff-filter=U
git diff --cached --check
git status
```

Lệnh liệt kê tệp chưa giải quyết phải không in tên tệp. Nếu `git diff --cached --check` báo còn dấu conflict hoặc lỗi khoảng trắng mới, mở tệp sửa rồi stage lại. Khi `git status` báo đã sửa hết nhưng vẫn đang merge, chạy:

```powershell
git commit -m "Gop main va giai quyet xung dot nhap diem"
git push
```

Nếu nhánh này chưa từng push, dùng `git push -u origin tinh-nang/nhap-diem`. Mở PR trên GitHub, kiểm tra **Files changed** và trạng thái có thể gộp. Nếu cần dừng **trước khi commit merge**, `git merge --abort` hủy lần merge đang diễn ra và bỏ phần bạn vừa sửa để xử lý xung đột. Sao lưu phần muốn giữ trước khi hủy. Bắt đầu merge với thư mục sạch giúp quay lại trạng thái ban đầu dễ hơn. [Git merge](https://git-scm.com/docs/git-merge) · [Giải quyết conflict bằng dòng lệnh](https://docs.github.com/en/pull-requests/collaborating-with-pull-requests/addressing-merge-conflicts/resolving-a-merge-conflict-using-the-command-line)


### Lỗi thường gặp khi làm bài thật

| Hiện tượng | Cách kiểm tra |
|---|---|
| `fatal: not a git repository` | Dùng `Get-Location` rồi mở đúng thư mục code. Với thư mục mới, làm mục 2. Với repo nhóm, mở thư mục đã clone. |
| `Author identity unknown` | Thiết lập `user.name` và `user.email` ở mục 0, rồi chạy lại commit. |
| `src refspec main does not match any` | Kiểm tra đã có commit đầu tiên chưa và tên nhánh có đúng là `main` không. |
| `Repository not found` hoặc `Permission denied` | Kiểm tra `git remote -v`, tài khoản đang đăng nhập, lời mời và quyền truy cập repo. |
| Push bị từ chối vì `non-fast-forward` | Có thể remote đã có commit mới. Dùng `git fetch origin`, xem lịch sử và tích hợp phần mới. Với nhánh nhóm cùng dùng, thống nhất cách gộp trước khi thử push lại. |
| Push vào `main` bị chặn | Tạo nhánh làm việc và mở PR theo quy định của repo. |
| Vào GitHub chưa thấy file mới | Mở đúng repo và đúng nhánh, chạy `git status` để xem thay đổi đã commit chưa và kiểm tra lệnh push có thành công không. |
