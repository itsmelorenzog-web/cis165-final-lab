# CIS 165 Final Lab — Read, Sort, and Write Records

**Course section:** CIS-165-W198

## Initial plan

Read each name, ID, and GPA from student.txt into three parallel arrays. Keep a count of the complete records and check that the input and output files open. Use nested loops to bubble-sort the names in alphabetical order, moving the matching ID and GPA whenever two names are swapped. Write the complete sorted records to sorted_student.txt with aligned columns. Predict the full output for each test and compare it with the generated file, including the missing-file case.

## Compile and run

The program uses C++17. Keep student.txt in the same working directory as the program. In a terminal opened in the repository directory, use:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic sort_students.cpp -o sort_students
./sort_students
```

On Windows, run `sort_students.exe` (or `.\sort_students.exe` in PowerShell) after compiling. In OnlineGDB, select C++17, open the source file, add student.txt as an additional file, and run the program. The console reports success or a clear error; the sorted records are written to sorted_student.txt.

### Output formatting

The program uses `setw(16)` for the left-aligned name, `setw(10)` for the right-aligned ID, and `setw(8)` for the right-aligned GPA. A space separates each field. These are minimum field widths. GPA is stored as a double and written with up to 15 significant digits (rather than rounding to one decimal place). Trailing zeros are not required because they do not change the numeric value.

## Test records

The expected results below were specified before the test runs. The C++17 compilation completed without diagnostics using the command above. Each successful run was checked for the full record contents, numeric GPA values, alphabetical order, and field alignment. The error cases were checked for the error message, nonzero exit status, and lack of a new sorted output file.

### 1. Assigned five records

**Input:**

```text
Alex 1023 3.8
Maria 1044 3.2
John 1001 3.9
Zoe 1066 2.7
Brian 1033 3.6
```

**Expected result:**

```text
Alex 1023 3.8
Brian 1033 3.6
John 1001 3.9
Maria 1044 3.2
Zoe 1066 2.7
```
Expected console: Successfully sorted 5 records into sorted_student.txt.

**Actual console:**

```text
Successfully sorted 5 records into sorted_student.txt.
```

**Actual output file:**

```text
Alex                   1023      3.8
Brian                  1033      3.6
John                   1001      3.9
Maria                  1044      3.2
Zoe                    1066      2.7
```

**Comparison:** PASS — all name/ID/GPA pairings, order, and column alignment matched. Exit status: 0.

### 2. Already sorted

**Input:**

```text
Alex 1023 3.8
Brian 1033 3.6
John 1001 3.9
Maria 1044 3.2
Zoe 1066 2.7
```

**Expected result:**

```text
Alex 1023 3.8
Brian 1033 3.6
John 1001 3.9
Maria 1044 3.2
Zoe 1066 2.7
```
Expected console: Successfully sorted 5 records into sorted_student.txt.

**Actual console:**

```text
Successfully sorted 5 records into sorted_student.txt.
```

**Actual output file:**

```text
Alex                   1023      3.8
Brian                  1033      3.6
John                   1001      3.9
Maria                  1044      3.2
Zoe                    1066      2.7
```

**Comparison:** PASS — all name/ID/GPA pairings, order, and column alignment matched. Exit status: 0.

### 3. Reverse order

**Input:**

```text
Zoe 1066 2.7
Maria 1044 3.2
John 1001 3.9
Brian 1033 3.6
Alex 1023 3.8
```

**Expected result:**

```text
Alex 1023 3.8
Brian 1033 3.6
John 1001 3.9
Maria 1044 3.2
Zoe 1066 2.7
```
Expected console: Successfully sorted 5 records into sorted_student.txt.

**Actual console:**

```text
Successfully sorted 5 records into sorted_student.txt.
```

**Actual output file:**

```text
Alex                   1023      3.8
Brian                  1033      3.6
John                   1001      3.9
Maria                  1044      3.2
Zoe                    1066      2.7
```

**Comparison:** PASS — all name/ID/GPA pairings, order, and column alignment matched. Exit status: 0.

### 4. Different fictional records

**Input:**

```text
Orion 2058 3.45
Nova 2102 2.85
Atlas 2007 4.0
Lyra 2220 3.15
Cedar 2033 3.72
```

**Expected result:**

```text
Atlas 2007 4
Cedar 2033 3.72
Lyra 2220 3.15
Nova 2102 2.85
Orion 2058 3.45
```
Expected console: Successfully sorted 5 records into sorted_student.txt.

**Actual console:**

```text
Successfully sorted 5 records into sorted_student.txt.
```

**Actual output file:**

```text
Atlas                  2007        4
Cedar                  2033     3.72
Lyra                   2220     3.15
Nova                   2102     2.85
Orion                  2058     3.45
```

**Comparison:** PASS — all name/ID/GPA pairings, order, and column alignment matched. Exit status: 0.

### 5. Missing student.txt

**Input:** student.txt temporarily absent. No prior output file was present.

**Expected result:**

```text
Error: Could not open student.txt.
```
No new sorted output file; exit status 1.

**Actual console:**

```text
Error: Could not open student.txt.
```

**Actual output file:**
No sorted output file was produced.

**Comparison:** PASS — the expected error occurred, no success message appeared, and no new sorted output file was produced. Exit status: 1.

### 6. Additional test — output cannot open

**Input:**

```text
Alex 1023 3.8
Maria 1044 3.2
John 1001 3.9
Zoe 1066 2.7
Brian 1033 3.6
```
The output filename was temporarily occupied by a directory to force a file-open error.

**Expected result:**

```text
Error: Could not open sorted_student.txt.
```
No new sorted output file; exit status 1.

**Actual console:**

```text
Error: Could not open sorted_student.txt.
```

**Actual output file:**
No sorted output file was produced.

**Comparison:** PASS — the expected error occurred, no success message appeared, and no new sorted output file was produced. Exit status: 1.

### 7. Additional test — incomplete record

**Input:**

```text
Alex 1023 3.8
Maria 1044
```

**Expected result:**

```text
Error: Incomplete or invalid student record.
```
No new sorted output file; exit status 1.

**Actual console:**

```text
Error: Incomplete or invalid student record.
```

**Actual output file:**
No sorted output file was produced.

**Comparison:** PASS — the expected error occurred, no success message appeared, and no new sorted output file was produced. Exit status: 1.

### 8. Final run — assigned input restored

**Input:**

```text
Alex 1023 3.8
Maria 1044 3.2
John 1001 3.9
Zoe 1066 2.7
Brian 1033 3.6
```

**Expected result:**

```text
Alex 1023 3.8
Brian 1033 3.6
John 1001 3.9
Maria 1044 3.2
Zoe 1066 2.7
```
Expected console: Successfully sorted 5 records into sorted_student.txt.

**Actual console:**

```text
Successfully sorted 5 records into sorted_student.txt.
```

**Actual output file:**

```text
Alex                   1023      3.8
Brian                  1033      3.6
John                   1001      3.9
Maria                  1044      3.2
Zoe                    1066      2.7
```

**Comparison:** PASS — all name/ID/GPA pairings, order, and column alignment matched. Exit status: 0.

### Final verification

The already-sorted, reversed, fictional, missing-file, incomplete-record, and blocked-output inputs or conditions were temporary. The final student.txt contains only the original five instructor-provided records in their original order, and sorted_student.txt is generated from that exact input. The final source was compiled and run again with that original input. All eight tests passed; no sorting corrections were needed after testing.

## Code explanation

**1. How are the fields read and kept together?**

The input stream reads the name first, then the integer ID and double GPA. A complete record is stored at the same index in the names, ids, and gpas arrays. If a pair of names needs to switch places, temporary variables hold all three fields for the first record. The ID and GPA are swapped at the same time as the name so that none of the information becomes associated with the wrong person.

**2. What algorithm is used? Trace one pass.**

Bubble sort compares two neighboring names and swaps their full records if the first name is alphabetically greater than the second. The first pass begins with Alex, Maria, John, Zoe, Brian.

- Alex and Maria: no swap.
- Maria and John: swap the records. John (1001, 3.9) moves before Maria (1044, 3.2).
- Maria and Zoe: no swap.
- Zoe and Brian: swap the records. Brian (1033, 3.6) moves before Zoe (1066, 2.7).

After this first pass, the order is Alex, John, Maria, Brian, Zoe. Zoe is now in the correct final position. Later passes move Brian to the second position and finish the sort.

**3. Why do already-sorted and reverse-order inputs work?**

If the names are already in order, each comparison is false, so the records are never swapped. If the list is reversed, the out-of-order adjacent pairs are swapped repeatedly. After each pass, the largest remaining name is in its final position. The next pass can skip that position. The loops are based on the actual record count rather than the assigned order.

**4. How do fstream, setw, the working directory, and file-open checks affect the result?**

The fstream input object opens student.txt for reading, and a separate fstream output object opens sorted_student.txt for writing. The ios::trunc flag replaces old output rather than appending to it. Setw reserves a minimum width for the next field. Left and right alignment make columns readable while leaving the record values unchanged. Relative filenames are resolved in the program's working directory, so student.txt must be in that directory. If either stream does not open, the program displays an error and returns 1 instead of printing success. The program also checks the output stream after closing it to catch write failures.

The optional average GPA extension was not included because it is unnecessary for the base assignment.
