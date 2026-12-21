# Airgead Banking Investment App (CS 210 Portfolio)

**Developer:** Kyle A. Epley  
**Course:** CS 210: Programming Languages — Southern New Hampshire University (SNHU)  
**Language:** C++  
**Project Files:** `InvestmentAccount.h`, `InvestmentAccount.cpp`, `main.cpp`, `AirgeadBanking_Pseudocode.txt`

## 1. Project Summary & Problem Solved

The **Airgead Banking Investment App** is an interactive, object-oriented C++ console application designed to help high school students understand fiscal responsibility and the long-term impact of compound interest. Developed for the fictional client Airgead Banking, the program solves the problem of making abstract financial growth easy to visualize and compare.

Users input four parameters—**Initial Investment Amount**, **Monthly Deposit**, **Annual Interest Rate (%)**, and **Number of Years**—and the application generates two side-by-side yearly projection tables:
1. **Balance and Interest Without Additional Monthly Deposits** (showing baseline compound growth).
2. **Balance and Interest With Additional Monthly Deposits** (demonstrating how consistent monthly contributions accelerate wealth accumulation).

By separating the program into a modular header file (`InvestmentAccount.h`), implementation file (`InvestmentAccount.cpp`), and console driver (`main.cpp`), the application delivers accurate monthly compounding projections while allowing users to test multiple scenarios in a single session.

## 2. What I Did Particularly Well

* **Encapsulation & Object-Oriented Design:** Built the `InvestmentAccount` class with clear separation between its `public` interface (constructors, `printReportWithoutMonthlyDeposits()`, and `printReportWithMonthlyDeposits()`) and its `private` data (`m_initialInvestment`, `m_monthlyDeposit`, `m_annualInterestRate`, `m_numYears`) and internal helper (`calculateAndPrintRows()`).
* **DRY Logic:** Centralized monthly compounding and formatted row output inside `calculateAndPrintRows(double t_depositAmount) const`, passing `0.0` for the first report and `m_monthlyDeposit` for the second.
* **Use of `const` Correctness & Initializer Lists:** Used member initializer lists in constructors and marked reporting/calculation methods `const` so they cannot mutate account state while generating reports.
* **Boundary Input Validation:** Implemented `getValidDouble(const string& t_prompt, bool t_allowZero)` and `getValidInt(const string& t_prompt)` in `main.cpp` using `cin.clear()` and `cin.ignore()` to prevent infinite loops on invalid input.
* **Clean Formatting & Compiler Checks:** Used `<iomanip>` manipulators for aligned currency output and verified compilation with strict warning flags (`g++ -Wall -Wextra`).

## 3. Areas for Enhancement

* **Fixed-Point / Integer Cents Arithmetic:** Storing currency in integer cents (or a decimal type) instead of `double` would reduce binary floating-point rounding drift over long horizons.
* **Overflow & Range Validation:** Adding upper bounds checks in `getValidDouble()` and `getValidInt()` would protect `int totalMonths = m_numYears * 12;` and table column widths from extreme inputs.
* **Decoupling I/O from Math:** Returning yearly summary structs/vectors from `calculateAndPrintRows()` instead of printing directly would make calculations easier to unit-test and reuse in other interfaces.
* **Prompt Hygiene:** Validating strictly for `y`/`Y`/`n`/`N` and handling trailing characters on continuation prompts would improve input safety.

## 4. Most Challenging Code, How I Overcame It & Support Network

The most challenging parts were compound interest timing and annual resets (verifying monthly compounding before the 12-month modulo printout), managing `std::cin` buffer/newline states across prompts, and setting up local `g++` compilation. Breaking the logic into pseudocode first, testing incrementally, and compiling with `-Wall -Wextra` resolved these issues.

**Support Network:** `cppreference.com`, zyBooks Chapter 6, GCC/MinGW-w64 (`g++ -Wall -Wextra`), SNHU Sense Instant Feedback Tool, and VS Code / Google Antigravity.

## 5. Transferable Skills

* Object-oriented class design and header guards
* Separation of concerns between UI (`main.cpp`) and domain logic (`InvestmentAccount`)
* Defensive input validation and stream-state recovery
* Pseudocode-first planning and GitHub portfolio documentation

## 6. Maintainability, Readability, and Adaptability

* Consistent naming conventions (`m_` for private members, `t_` for parameters)
* File header comments and inline explanations around compounding and formatting logic
* Modular `.h` / `.cpp` / `main.cpp` split so future features (such as CSV export or alternate compounding intervals) can be added with minimal disruption

## How to Compile and Run

```bash
g++ -Wall -Wextra main.cpp InvestmentAccount.cpp -o AirgeadBanking
./AirgeadBanking
```
