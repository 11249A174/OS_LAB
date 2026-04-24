# Ex 5 – System Calls using C

**Roll No:** 11249A174

## Files

| File | System Call | Description |
|------|-------------|-------------|
| `5a_stat.c` | `stat()` | Get file size, inode, permissions |
| `5b_wait.c` | `wait()` | Parent waits for child process |
| `5c_getpid.c` | `getpid()` | Display current process ID |
| `5d_opendir_readdir.c` | `opendir()`, `readdir()` | List directory contents |
| `5e_open_read_write.c` | `open()`, `read()`, `write()` | Low-level file operations |

## Compile & Run

```bash
gcc 5a_stat.c -o stat_prog && ./stat_prog
gcc 5b_wait.c -o wait_prog && ./wait_prog
gcc 5c_getpid.c -o getpid_prog && ./getpid_prog
gcc 5d_opendir_readdir.c -o dir_prog && ./dir_prog
gcc 5e_open_read_write.c -o rw_prog && ./rw_prog
```

> Note: For 5e, create a `test.txt` file before running.

## Result
All system call programs were executed successfully.
