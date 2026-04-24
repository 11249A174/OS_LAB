# Ex 2 – Basic Linux Commands

**Roll No:** 11249A174

## Aim
To understand and practice basic Linux commands for file/directory management, process monitoring, text operations, and file permission handling.

---

## a. File and Directory Commands

| Command | Description | Example |
|---------|-------------|---------|
| `pwd` | Print working directory | `pwd` |
| `ls` | List files | `ls -l`, `ls -a` |
| `cd` | Change directory | `cd Documents` |
| `mkdir` | Make directory | `mkdir oslab` |
| `mkdir -p` | Create nested dirs | `mkdir -p cse/os/lab` |
| `rmdir` | Remove empty dir | `rmdir oslab` |
| `touch` | Create empty file | `touch file.txt` |
| `cp` | Copy file | `cp file1.txt file2.txt` |
| `mv` | Move/rename file | `mv old.txt new.txt` |
| `rm` | Remove file | `rm file.txt` |
| `file` | Identify file type | `file file.txt` |
| `stat` | Detailed file info | `stat file.txt` |

---

## b. Process and Status Commands

| Command | Description | Example |
|---------|-------------|---------|
| `ps` | List running processes | `ps -ef` |
| `top` | Real-time process viewer | `top` |
| `htop` | Enhanced process viewer | `htop` |
| `kill` | Kill process by PID | `kill 1234` |
| `pkill` | Kill process by name | `pkill firefox` |
| `jobs` | List background jobs | `jobs` |
| `fg` | Bring job to foreground | `fg` |
| `bg` | Resume job in background | `bg` |
| `uptime` | System uptime | `uptime` |
| `who` | Logged-in users | `who` |
| `whoami` | Current user | `whoami` |
| `free` | Memory usage | `free -h` |
| `df` | Disk space usage | `df -h` |
| `du` | Directory size | `du -sh folder` |

---

## c. Text Related Commands

| Command | Description | Example |
|---------|-------------|---------|
| `cat` | Display file contents | `cat file.txt` |
| `tac` | Display in reverse | `tac file.txt` |
| `more` | Page-by-page view | `more file.txt` |
| `less` | Scrollable view | `less file.txt` |
| `head` | First lines of file | `head file.txt` |
| `tail` | Last lines of file | `tail file.txt` |
| `grep` | Search text pattern | `grep "Linux" file.txt` |
| `wc` | Count lines/words/chars | `wc file.txt` |
| `sort` | Sort text | `sort names.txt` |
| `uniq` | Remove duplicates | `uniq file.txt` |
| `cut` | Extract columns | `cut -d':' -f1 /etc/passwd` |
| `paste` | Merge files line by line | `paste file1 file2` |
| `tr` | Translate characters | `tr a-z A-Z < file.txt` |
| `vi` | Text editor | `vi file.txt` |
| `nano` | Simple text editor | `nano file.txt` |

---

## d. File Permission Commands

| Command | Description | Example |
|---------|-------------|---------|
| `ls -l` | View permissions | `ls -l` |
| `chmod` | Change permissions | `chmod 755 file.sh` |
| `chown` | Change owner | `chown user file.txt` |
| `chgrp` | Change group | `chgrp staff file.txt` |
| `umask` | Default permission mask | `umask` |

### Permission Format: `-rwxr-xr--`
- `r` – Read
- `w` – Write
- `x` – Execute

## Result
Thus, Linux commands for file management, process monitoring, text processing, and file permissions were successfully practiced.
