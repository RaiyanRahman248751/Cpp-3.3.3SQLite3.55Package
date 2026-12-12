# CppSQLite3.55Package

An all-in-one, ready-to-use C++ SQLite package combining the **SQLite (`3.55.0`)** engine and the **SQLiteCpp (`3.3.3`)** wrapper with a one-click Windows build script.

---

## Why Use This Package?

C++ compiles directly into native machine code, making it one of the fastest programming languages available. However, variables stored in a C++ program exist only in RAM and are **erased as soon as the `.exe` closes**.

While saving data to plain `.txt` files keeps it after exit, text files have major drawbacks:
* **Unstructured & Hard to Parse:** Reading and updating specific records requires fragile string-splitting logic.
* **Insecure & Exposed:** Anyone can open and edit a `.txt` file in Notepad, leading to easy tampering or data corruption.
* **No Data Integrity:** A sudden crash while writing can corrupt the entire file.

### How `CppSQLite3.55Package` Solves This
* **All-in-One Setup (Saves Time):** No need to hunt down, download, and manually link separate libraries. Both SQLite (`3.55.0`) and `SQLiteCpp` (`3.3.3`) are pre-organized together in one package.
* **Safe & Easy One-Click Build (`build.bat`):** Includes a pre-configured `build.bat` script that cleanly compiles and links all necessary files automatically—eliminating compiler flag errors.
* **100% Portable Across PCs:** Self-contained with zero external system dependencies. Copy it to a USB drive or clone it onto a new PC and start compiling immediately.
* **Zero Server Configuration:** Unlike MySQL or PostgreSQL, there is nothing to install or run in the background—your database lives in a single local file alongside your `.exe`.

---

## How to Use This Package

### Step 1: Set Up the Package Folder
1. Open `C:\Program Files` and create a new folder named `SQLite3.55`.
2. Extract the package.
3. Move (cut and paste) the `Cpp-3.3.3SQLite3.55Package-main` folder into `C:\Program Files\SQLite3.55`. Rename `Cpp-3.3.3SQLite3.55Package-main` to `CppSQLite3.55Package`.

### Step 2: Prepare Your Project Directory
1. Go to `C:\Program Files\SQLite3.55\CppSQLite3.55Package\One-Click Build` and copy **`build.bat`** into your project folder.
2. Create your C++ source file inside your project folder (e.g., `main.cpp`, `system.cpp`, or `test.cpp`).

### Step 3: Configure `build.bat`
1. Right-click **`build.bat`** and select **Edit**.
2. On **lines 9 and 10**, replace `[source code file name with extension]` with your actual file name (e.g., `main.cpp`).
3. On **line 10**, replace `[source code file name without extension]` with your file name without `.cpp` (e.g., `main`).
4. Press `Ctrl + S` to save and close `build.bat`.
5. Write your C++ code in your source file and save it.

### Step 4: Compile & Run
1. Double-click **`build.bat`** to compile your project.
2. If there are no code errors, it will generate your executable file (e.g., `main.exe`).
3. Double-click the `.exe` file to run your program. *(You can also check the included example code to get started quickly.)*
4. You can use the shell.exe as a SQLite Command Line. *(Present at sqlite-amalgamation-3550000)
5. Use Windows Terminal as default terminal application for better experience. Download Windows Terminal from Microsoft Store and Open it.
   Click the dropdown button near + icon and click Settings. Select Windows Terminal as default terminal application.

---

## Support & License Notice

Thank you for using **CppSQLite3.55Package**! Hopefully, this saves you time on your C++ projects.

* **Need Help?** If you run into any issues, feel free to reach out at **raiyan.zariya@gmail.com**.
* **Usage Policy:** Please do not re-upload or copy this package as your own repository.
