Student Record Management with Dashboard (C)

Compile:  gcc student.c -o student
Run:      ./student      (Windows: student.exe)

Same program as the original (Add, Display, Search, Exit).
Only addition: a dashboard() function, shown above the menu each time.

Dashboard shows: total students, average marks, topper, lowest,
passed / failed (pass mark = 40), and a star chart of grades.

Grades: A >= 90, B >= 75, C >= 60, D >= 40, F < 40

Browser frontend
Open index.html in a web browser to use the simple student dashboard.
The browser version supports adding, listing, and searching students,
and saves its records in that browser's local storage. Browser records
are separate from the C program's in-memory records.
