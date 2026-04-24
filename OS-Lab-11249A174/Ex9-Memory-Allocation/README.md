# Ex 9 – Memory Allocation Methods

**Roll No:** 11249A174

## Files

| File | Strategy | Description |
|------|----------|-------------|
| `9a_first_fit.c` | First Fit | Allocates first block that fits |
| `9b_best_fit.c` | Best Fit | Allocates smallest sufficient block |
| `9c_worst_fit.c` | Worst Fit | Allocates largest available block |

## Compile & Run

```bash
gcc 9a_first_fit.c -o first_fit && ./first_fit
gcc 9b_best_fit.c -o best_fit && ./best_fit
gcc 9c_worst_fit.c -o worst_fit && ./worst_fit
```

## Sample Input (same for all)
```
Blocks: 5 → sizes: 100 500 200 300 600
Processes: 4 → sizes: 212 417 112 426
```

## Result
Memory allocation using First Fit, Best Fit, and Worst Fit methods was implemented successfully.
