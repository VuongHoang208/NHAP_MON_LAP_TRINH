# Cài VS Code để học C++ trên Windows

Hướng dẫn này dành cho người mới học C++ và tái hiện cách chạy bài tập trên máy mẫu. Bạn sẽ dùng VS Code để viết mã, compiler `g++` của Dev-C++ để tạo tệp `.exe` và `ConsolePauser.exe` để mở cửa sổ nhập xuất riêng. Khi chương trình chạy xong, bấm Enter ở dòng **Press any key to continue...** để đóng cửa sổ.

Thiết lập được lưu ở cấp người dùng Windows. Bạn làm một lần rồi mở các thư mục chứa code trên máy cá nhân tập khác trong VS Code. Cách chạy này biên dịch **một tệp `.cpp` đang mở**, phù hợp với bài tập có một hàm `main()` trong mỗi tệp.

## Phạm vi cài đặt và vị trí lưu

**Toàn bộ cấu hình trong hướng dẫn này dùng chung cho mọi dự án mở bằng profile Default của VS Code trên tài khoản Windows hiện tại.** Bạn có thể thực hiện bước 1 đến bước 4 ngay trong cửa sổ VS Code trống. Nếu đang dùng profile khác, chọn **Profiles → Default** trước khi làm để các đường dẫn khớp với tài liệu.

| Thành phần | Vị trí lưu toàn cục |
|---|---|
| IntelliSense, compiler, PATH terminal, nút ▶ và cấu hình debug GDB | `%APPDATA%\Code\User\settings.json` |
| Task biên dịch và chạy, gồm phím `Ctrl+Shift+B` | `%APPDATA%\Code\User\tasks.json` |
| Script mà nút ▶ gọi để biên dịch và mở console | `%APPDATA%\Code\User\run-cpp-devcpp.cmd` |
| Tùy chọn Workspace Trust ở bước 7 | `%APPDATA%\Code\User\settings.json` |

`%APPDATA%` là thư mục dữ liệu ứng dụng của tài khoản Windows đang đăng nhập. Dùng các lệnh **Open User Settings (JSON)** và **Open User Tasks** để mở đúng tệp. Trong quy trình này, bạn chỉ tạo thư mục chứa code trên máy cá nhân tập để chạy thử ở bước 5. Nếu tab cấu hình đang trỏ đến `.vscode/settings.json`, `.vscode/tasks.json` hoặc `.vscode/launch.json` bên trong bài tập, hãy quay lại mở tệp cấp người dùng theo bảng trên.

## 1. Cài phần mềm

1. Tải bản **User Installer** cho Windows từ [trang tải Visual Studio Code](https://code.visualstudio.com/download), rồi chạy bộ cài. Chọn kiến trúc phù hợp với máy, thường là x64. [Hướng dẫn cài VS Code trên Windows](https://code.visualstudio.com/docs/setup/windows)
2. Tải bản **Dev-C++ 5.11 TDM-GCC 4.9.2 Setup.exe** từ dự án Orwell Dev-C++ và giữ thành phần **TDM-GCC** khi cài. Đây là bộ công cụ dùng trong cấu hình mẫu, phù hợp với bài tập C++ cơ bản. [Bộ cài Orwell Dev-C++](https://sourceforge.net/projects/orwelldevcpp/files/Setup%20Releases/)
3. Mở VS Code, nhấn `Ctrl+Shift+X` để mở **Extensions**. Tìm và bấm **Install** cho hai extension sau.

   | Extension | Nhà phát hành | ID để tìm |
   |---|---|---|
   | [C/C++](https://marketplace.visualstudio.com/items?itemName=ms-vscode.cpptools) | Microsoft | `ms-vscode.cpptools` |
   | [Code Runner](https://marketplace.visualstudio.com/items?itemName=formulahendry.code-runner) | Jun Han | `formulahendry.code-runner` |

### Kiểm tra đường dẫn Dev-C++

Mở **Windows PowerShell** từ Start, dán cả khối lệnh và nhấn Enter.

```powershell
$devCpp = 'C:\Program Files (x86)\Dev-Cpp'
Test-Path "$devCpp\MinGW64\bin\g++.exe"
Test-Path "$devCpp\MinGW64\bin\gdb.exe"
Test-Path "$devCpp\ConsolePauser.exe"
& "$devCpp\MinGW64\bin\g++.exe" --version
```

Bạn sẽ thấy ba dòng `True` và thông tin phiên bản `g++`. `gdb.exe` dùng để debug. `ConsolePauser.exe` giữ cửa sổ kết quả tới khi bạn bấm phím.

Nếu có dòng `False`, mở thư mục cài Dev-C++ bằng File Explorer để tìm đúng vị trí. Nếu compiler nằm trong thư mục tên khác `MinGW64`, dùng tên thật. Thay đường dẫn tương ứng trong **cả ba tệp** bên dưới. Trong JSON, viết dấu gạch ngược thành `\\` hoặc dùng `/` trong các trường đường dẫn thuần. Trong tệp `.cmd`, giữ dấu `\` đơn.

## 2. Tạo script chạy C++

1. Nhấn `Win+R`, nhập `%APPDATA%\Code\User` rồi nhấn Enter. Đây là thư mục cấu hình của profile mặc định trong VS Code bản ổn định.
2. Mở Notepad, dán nội dung bên dưới. Bấm **File → Save As**, chọn thư mục vừa mở, đặt **File name** là `run-cpp-devcpp.cmd` và **Save as type** là **All files**.
3. Trong File Explorer, bật **View → Show → File name extensions** để xác nhận tên tệp kết thúc đúng bằng `.cmd`.

```bat
@echo off
setlocal
set "DEV_CPP=C:\Program Files (x86)\Dev-Cpp"
set "PATH=%DEV_CPP%\MinGW64\bin;%PATH%"

"%DEV_CPP%\MinGW64\bin\g++.exe" -g "%~f1" -o "%~dpn1.exe"
if errorlevel 1 exit /b 1

start "" /D "%~dp1." "%DEV_CPP%\ConsolePauser.exe" "%~dpn1.exe"
```

Script nhận đường dẫn của tệp đang mở, tạo tệp `.exe` có cùng tên trong cùng thư mục và dừng ngay nếu biên dịch lỗi. Khi biên dịch thành công, `start` mở `ConsolePauser.exe` trong cửa sổ riêng. Nếu sửa mã rồi chạy lại, bản `.exe` mới thay thế bản trước.

## 3. Cài đặt toàn cục trong User Settings

1. Trong VS Code, nhấn `Ctrl+Shift+P`, gõ **Preferences: Open User Settings (JSON)** rồi nhấn Enter. Xác nhận tệp được mở là `%APPDATA%\Code\User\settings.json`.
2. Nếu tệp đang trống hoặc chỉ chứa `{}`, dán toàn bộ khối JSON bên dưới. Nếu đã có cài đặt, thêm các mục **bên trong** cặp ngoặc `{ }` hiện tại, dùng dấu phẩy giữa các mục. Với mục đã có như `launch`, `code-runner.executorMap` hoặc `terminal.integrated.env.windows`, gộp các khóa con vào mục đó để giữ cấu hình khác.
3. Lưu bằng `Ctrl+S`.

```json
{
    "C_Cpp.debugShortcut":  false,
    "code-runner.showRunIconInEditorTitleMenu":  true,
    "code-runner.ignoreSelection":  true,
    "code-runner.saveFileBeforeRun":  true,
    "code-runner.runInTerminal":  false,
    "code-runner.executorMap":  {
                                    "cpp":  "call \"%APPDATA%\\Code\\User\\run-cpp-devcpp.cmd\" $fullFileName"
                                },
    "C_Cpp.default.includePath":  [
                                      "${workspaceFolder}/**"
                                  ],
    "C_Cpp.default.defines":  [
                                  "_DEBUG",
                                  "UNICODE",
                                  "_UNICODE"
                              ],
    "C_Cpp.default.compilerPath":  "C:/Program Files (x86)/Dev-Cpp/MinGW64/bin/g++.exe",
    "C_Cpp.default.cStandard":  "c11",
    "C_Cpp.default.cppStandard":  "c++11",
    "C_Cpp.default.intelliSenseMode":  "windows-gcc-x64",
    "terminal.integrated.env.windows":  {
                                            "PATH":  "C:\\Program Files (x86)\\Dev-Cpp\\MinGW64\\bin;${env:PATH}"
                                        },
    "launch":  {
                   "version":  "0.2.0",
                   "configurations":  [
                                          {
                                              "name":  "Debug C++ (External Console + Breakpoints)",
                                              "type":  "cppdbg",
                                              "request":  "launch",
                                              "program":  "${fileDirname}\\${fileBasenameNoExtension}.exe",
                                              "args":  [

                                                       ],
                                              "stopAtEntry":  false,
                                              "cwd":  "${fileDirname}",
                                              "environment":  [

                                                              ],
                                              "externalConsole":  true,
                                              "MIMode":  "gdb",
                                              "miDebuggerPath":  "C:\\Program Files (x86)\\Dev-Cpp\\MinGW64\\bin\\gdb.exe",
                                              "setupCommands":  [
                                                                    {
                                                                        "description":  "Enable pretty-printing for gdb",
                                                                        "text":  "-enable-pretty-printing",
                                                                        "ignoreFailures":  true
                                                                    }
                                                                ],
                                              "preLaunchTask":  "C/C++: g++.exe build active file"
                                          }
                                      ]
               }
}
```

| Nhóm | Tác dụng |
|---|---|
| `C_Cpp.default.*` | Chọn compiler, IntelliSense cho GCC x64, tiêu chuẩn hiển thị C11/C++11 và đường dẫn tìm header trong thư mục đang mở. |
| `terminal.integrated.env.windows` | Thêm MinGW vào `PATH` của terminal mới mở trong VS Code. |
| `C_Cpp.debugShortcut` và `code-runner.*` | Đổi nút chạy trên thanh editor sang **Run Code**, tự lưu rồi biên dịch cả tệp hiện tại. |
| `launch` | Thêm cấu hình GDB dùng chung và gọi task biên dịch ở bước 4 trước khi debug. |

`C_Cpp.default.cppStandard` điều khiển IntelliSense. Để yêu cầu compiler biên dịch theo C++11 một cách tường minh, thêm `-std=c++11` vào dòng gọi `g++` trong script và vào mảng `args` của task build. Cấu hình mẫu giữ nguyên lệnh biên dịch trên máy mẫu. [Thiết lập người dùng của VS Code](https://code.visualstudio.com/docs/configure/settings) · [Cấu hình extension C/C++](https://code.visualstudio.com/docs/cpp/customize-cpp-settings)

## 4. Tạo User Tasks để chạy bằng phím tắt và debug

1. Nhấn `Ctrl+Shift+P`, chọn **Tasks: Open User Tasks**. Nếu cần, chọn **Others** để VS Code tạo tệp mẫu. Tệp cần sửa là `%APPDATA%\Code\User\tasks.json`.
2. Dán khối dưới. Nếu có task riêng từ trước, thêm hai đối tượng mới vào mảng `tasks` và kiểm tra tên `label` không bị trùng.
3. Lưu bằng `Ctrl+S`. Tên task biên dịch phải khớp với `preLaunchTask` trong User Settings và `dependsOn` của task chạy.

```json
{
    "version":  "2.0.0",
    "tasks":  [
                  {
                      "type":  "process",
                      "label":  "C/C++: g++.exe build active file",
                      "command":  "C:\\Program Files (x86)\\Dev-Cpp\\MinGW64\\bin\\g++.exe",
                      "args":  [
                                   "-fdiagnostics-color=always",
                                   "-g",
                                   "${file}",
                                   "-o",
                                   "${fileDirname}\\${fileBasenameNoExtension}.exe"
                               ],
                      "options":  {
                                      "cwd":  "${fileDirname}"
                                  },
                      "problemMatcher":  [
                                             "$gcc"
                                         ],
                      "group":  "build",
                      "detail":  "Compiler: C:\\Program Files (x86)\\Dev-Cpp\\MinGW64\\bin\\g++.exe"
                  },
                  {
                      "label":  "Run C++ in External Console (Dev-C++)",
                      "type":  "shell",
                      "command":  "start \"\" \"C:\\Program Files (x86)\\Dev-Cpp\\ConsolePauser.exe\" \"${fileDirname}\\${fileBasenameNoExtension}.exe\"",
                      "options":  {
                                      "cwd":  "${fileDirname}",
                                      "shell":  {
                                                    "executable":  "cmd.exe",
                                                    "args":  [
                                                                 "/c"
                                                             ]
                                                }
                                  },
                      "dependsOn":  [
                                        "C/C++: g++.exe build active file"
                                    ],
                      "group":  {
                                    "kind":  "build",
                                    "isDefault":  true
                                },
                      "presentation":  {
                                           "reveal":  "silent",
                                           "panel":  "shared"
                                       },
                      "problemMatcher":  [

                                         ]
                  }
              ]
}
```

**Ctrl+Shift+B** gọi task build mặc định. Task này yêu cầu biên dịch tệp đang mở trước, sau đó mở cửa sổ riêng. Cấu hình debug dùng riêng task biên dịch để GDB tự mở chương trình. User Tasks hỗ trợ kiểu `process` và `shell`. [User Tasks](https://code.visualstudio.com/docs/debugtest/tasks#_user-level-tasks) · [Cấu hình debug toàn cục](https://code.visualstudio.com/docs/debugtest/debugging-configuration#_global-launch-configuration)

## 5. Chạy thử bài đầu tiên

1. Tạo thư mục `Cpp-BaiTap`, ví dụ trong Documents. Mở bằng **File → Open Folder** trong VS Code.
2. Tạo tệp `hello.cpp`, dán chương trình sau rồi lưu. Giữ tab `hello.cpp` đang được chọn khi chạy.

```cpp
#include <iostream>

int main() {
    int so = 0;
    std::cout << "Nhap mot so nguyen: ";
    std::cin >> so;
    std::cout << "Ban vua nhap: " << so << '\n';
    return 0;
}
```

3. Bấm nút **▶ Run Code** ở góc trên bên phải editor. Cửa sổ riêng sẽ hiện lời nhắc nhập. Gõ `7`, nhấn Enter và kiểm tra dòng `Ban vua nhap: 7`.
4. Khi thấy **Press any key to continue...**, nhấn Enter thêm một lần để đóng cửa sổ. Bạn cũng có thể lặp lại phép thử với `Ctrl+Shift+B`.
5. Mở một thư mục khác chưa có `.vscode`, tạo hoặc mở tệp `.cpp` tương tự và bấm ▶. Bạn có thể thử thêm `Ctrl+Shift+B` và cấu hình debug ở bước 6 để kiểm tra cả User Tasks lẫn GDB. Giữ nguyên các tệp đã lưu trong `Code\User` khi đổi thư mục.

## 6. Debug từng dòng

1. Bấm vào lề trái cạnh dòng `std::cin >> so;`. Chấm đỏ xuất hiện là một **breakpoint**.
2. Mở **Run and Debug** bằng `Ctrl+Shift+D`, chọn **Debug C++ (External Console + Breakpoints)**. Quay về tab `hello.cpp` rồi nhấn `F5`.
3. Khi chương trình dừng ở breakpoint, xem biến `so` trong **Variables**. Nhấn `F10` để chạy qua dòng hiện tại. Nếu chương trình đang chờ nhập, nhập số trong cửa sổ console rồi quay lại VS Code.
4. Nhấn `F5` để chạy tiếp hoặc `Shift+F5` để dừng debug. Dòng chờ phím của Dev-C++ thuộc chế độ chạy bằng ▶ hoặc task chạy.

## 7. Tùy chọn tắt hộp thoại Trust Folder như máy mẫu

Khi mở thư mục mới, VS Code có thể hỏi bạn có tin cậy nội dung thư mục hay không. Để áp dụng đúng lựa chọn của máy mẫu, thêm mục sau **bên trong** đối tượng User Settings rồi lưu và chạy **Developer: Reload Window** qua `Ctrl+Shift+P`.

```json
"security.workspace.trust.enabled": false
```

Tùy chọn này bỏ kiểm tra tin cậy và Restricted Mode cho mọi thư mục mở bằng cấu hình người dùng đó. Khi bật Workspace Trust, Restricted Mode có thể giới hạn task, debug và extension trong các thư mục chưa tin cậy. Bạn có thể bật lại bằng cách đổi giá trị thành `true`. [Workspace Trust](https://code.visualstudio.com/docs/editing/workspaces/workspace-trust#_settings)

## 8. Xử lý lỗi thường gặp

| Hiện tượng | Cách kiểm tra |
|---|---|
| Bấm ▶ vẫn thấy danh sách cấu hình debug | Kiểm tra Code Runner đã được cài và bật, `C_Cpp.debugShortcut` là `false` và `code-runner.showRunIconInEditorTitleMenu` là `true`. Chạy **Developer: Reload Window**. |
| Bấm ▶ không thấy cửa sổ | Xem **View → Output**, chọn kênh **Code Runner** và đọc lỗi đầu tiên. Nếu thấy script không được nhận diện, kiểm tra lại vị trí và phần mở rộng `.cmd`. |
| Báo không tìm thấy `g++.exe`, `gdb.exe` hoặc `ConsolePauser.exe` | Chạy lại các lệnh `Test-Path` ở bước 1, rồi sửa đường dẫn trong ba tệp cấu hình. |
| Nhập Enter xong vẫn thấy dấu nhắc `C:\...>` | Kiểm tra tooltip của nút đang bấm là **Run Code**. Chạy lại bằng ▶ hoặc `Ctrl+Shift+B` để dùng cửa sổ riêng do script hoặc task mở. |
| Báo `Permission denied` hoặc không ghi được `.exe` | Đóng cửa sổ đang chạy của bài cũ rồi thử lại. Kiểm tra thư mục chứa code trên máy cá nhân tập có cho phép ghi tệp. |
| Báo thiếu `main` hoặc `undefined reference` | Chọn đúng tệp có `main()`. Nếu chương trình có nhiều tệp `.cpp` phụ thuộc lẫn nhau, dùng task build của dự án để biên dịch và liên kết các tệp cần thiết. |
| `Ctrl+Shift+B` gọi task khác | Chọn **Tasks: Run Task → Run C++ in External Console (Dev-C++)**. Kiểm tra task mặc định trong `.vscode/tasks.json` của dự án đó. |
| Cấu hình hoạt động ở thư mục này nhưng không hoạt động ở thư mục khác | Kiểm tra Workspace Settings, task riêng và profile VS Code đang dùng. Cấu hình workspace có thể ghi đè User Settings. |
