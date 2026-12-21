# AI Reflection

I used ChatGPT to help draft and review the C++ program, develop test cases, and organize the documentation. The program uses the course concepts of arrays, loops, file streams, and bubble sort rather than a built-in sorting function.

One design decision was to use three parallel arrays instead of sorting only the names. Each array uses the same index for the same record. I can see why the ID and GPA must also be swapped whenever the names switch places. Otherwise, the file could look alphabetical while containing incorrect student information. Using temporary variables for each field makes those changes easy to follow.

A specific check was the reverse-order test. The expected first record was Alex 1023 3.8 and the last was Zoe 1066 2.7. The output matched both of these records and all three records between them. This established that several swaps did not break the original pairings. The missing-file test also produced a clear error without a success message.

One skill I can explain now is how parallel arrays preserve related data during a sorting algorithm. I still want to practice troubleshooting file paths and file-opening errors, especially when switching between development environments.
