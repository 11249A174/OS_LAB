# Ex 4 – Linux Pipes and Filters

**Roll No:** 11249A174

## Aim
To study and practice Linux pipes and filter commands such as grep, awk, and sed.

---

## a. Linux Pipes (|)

A pipe passes the output of one command as input to another.

```bash
# Syntax
command1 | command2

# Example: List only .txt files
ls -l | grep ".txt"
```

---

## b. grep Command

Used to search for a pattern in a file.

```bash
# Search for "Linux" in file
grep "Linux" file.txt

# Case-insensitive search
grep -i "os" file.txt

# Show line numbers
grep -n "error" file.txt

# Using pipe: show root processes
ps -ef | grep root
```

---

## c. awk Command

Used for pattern scanning and data extraction.

```bash
# Print first column
awk '{print $1}' file.txt

# Print first and third columns
awk '{print $1, $3}' file.txt

# Show filesystem and usage with pipe
df -h | awk '{print $1, $5}'
```

---

## d. sed Command

Used to perform text transformations (substitution, deletion, insertion).

```bash
# Replace first occurrence per line
sed 's/Linux/UNIX/' file.txt

# Replace all occurrences
sed 's/Linux/UNIX/g' file.txt

# Delete second line
sed '2d' file.txt

# Using pipe: rename file extensions in output
ls | sed 's/.txt/.doc/'
```

---

## e. Combined Examples

```bash
# Search OS in file
cat file.txt | grep "OS"

# Get PIDs of root processes
ps -ef | grep root | awk '{print $2}'

# Replace error with ERROR
cat file.txt | sed 's/error/ERROR/g'
```

## Result
Thus, Linux pipes and filter commands grep, awk, and sed were successfully executed.
