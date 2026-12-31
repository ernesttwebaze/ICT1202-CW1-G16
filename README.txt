Repository: https://github.com/ernesttwebaze/ICT1202-CW1-G16
Final tag: cw1-final
Commit ID: 0b11fd37508534c616970fdb344b39e882555e3e

VICTORIA UNIVERSITY, KAMPALA
FACULTY OF SCIENCE AND TECHNOLOGY
ICT 1202 / 1203 ST PROGRAMMING FUNDAMENTALS
COURSEWORK ONE: DECISION PROBLEMS

Group number: Group 16 (D-G16, Day Cohort)
Case and version: Case 21, Version C - SACCO Loans
Client: The loans officer of a savings and credit cooperative (SACCO)
Program: SACCO Loan Calculator - Case 21 Version C

GROUP MEMBERS (Name | Reg. Number | Role)
1.  Twebaze Ernest           | VU-BAV-2603-2681-DAY | Group leader and repository manager
2.  Alado Martha             | VU-DIT-2607-1912-DAY | Problem analyst
3.  Khamis John Owor Kur     | VU-BCD-2607-5587-DAY | Problem analyst
4.  Bulimo Peter             | VU-BSF-2607-4525-DAY | Pseudocode writer
5.  Esaete Betty             | VU-BIT-2607-5375-DAY | Pseudocode writer
6.  Kisuule Miracle Emmanuel | VU-BBC-2607-5391-DAY | Flowchart designer
7.  Asaba George Gift        | VU-BSF-2607-4848-DAY | Flowchart designer
8.  Amutuhire Anthony        | VU-BCD-2607-3547-DAY | Coder
9.  Ssali Jazri              | VU-BCS-2607-4704-DAY | Tester and documenter
10. Nalumansi Shifrah        | VU-BCS-2607-2503-DAY | Tester and documenter
11. Mujjumule John           | VU-BIT-2607-0502-DAY | Tester and documenter

WHAT THIS PROGRAM DOES
Calculates flat interest and total repayment for a SACCO loan based on the
repayment-period band (1-6 months: 6%, 7-12 months: 10%, 13-24 months: 16%,
25-36 months: 22%) plus a fixed UGX 20,000 processing fee. Rejects impossible
input (loan outside 100,000 to 10,000,000 UGX, period outside 1 to 36 months,
or non-numeric input) without printing a slip.

OUR OWN EXTENSIONS
1. Slip number (SLIP_NUMBER = 16021) printed on each valid loan slip for easy tracking.
2. One-sentence Summary line at the bottom of the slip:
   "Summary: You borrowed &lt;loan&gt; UGX for &lt;period&gt; months at &lt;rate&gt;% interest."

HOW TO COMPILE AND RUN
Using GCC (Terminal / Command Prompt):
  gcc src/cw1_g16.c -o cw1_g16
  ./cw1_g16        (Linux / macOS / Git Bash)
  cw1_g16.exe      (Windows)

Using Code::Blocks or Dev-C++:
  Open src/cw1_g16.c and click Build and Run (F9 in Code::Blocks, F11 in Dev-C++).

Inputs required (in order):
  1. Loan amount in UGX (whole number from 100,000 to 10,000,000)
  2. Repayment period in months (whole number from 1 to 36)

TESTING SUMMARY
Tested all 10 official rows (Rows 0 to 9) from the Case 21, Version C test-data sheet.
Result: 10/10 PASS. Evidence is stored inside tests/ (row0.png to row9.png, member
personal test row screenshots, and the Software Testing Report).

FILES IN THIS SUBMISSION
src/cw1_g16.c                       - Final C source code
design/ipo_table.pdf                - Problem analysis, rules, and IPO table
design/pseudocode.txt               - Pseudocode for Case 21, Version C
design/flowchart.pdf                - Flowchart for Case 21, Version C
tests/row0.png ... row9.png         - Official test-row screenshots (plus personal rows)
tests/Test_Report_Group16.docx      - Software Testing Report (10/10 PASS)
contributions/CONTRIBUTION_*.txt    - Individual contribution statements
DESIGN_DECISIONS.txt                - 8 design decisions with alternatives and reasons
README.txt                          - Repository link, members, extensions, run instructions
