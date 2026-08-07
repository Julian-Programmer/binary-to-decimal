# bin2dec

A small C++ function that converts a binary string to its decimal value.

```cpp
bin2dec("110100111010");  // 3386
```

## Requirements

None beyond a C++ compiler — the program only uses the standard library
(`<iostream>`, `<string>`, `<cmath>`).

## Build & run

```bash
g++ -std=c++11 bin2dec.cpp -o bin2dec
./bin2dec
```

## How it works

The string is read right to left, so the loop counter `i` lines up directly with
the power of two at that position — rightmost digit is 2^0, next is 2^1, and so on.
Each character is converted to a 0 or 1 by subtracting ASCII `'0'` (48), multiplied
by its place value, and added to the running total.

## Notes

- The input is hardcoded in `main()`. Change `binary_number` to convert something else.
- The return type is `int`, so the practical limit is **31 bits**. Longer strings
  overflow and produce wrong results silently — verified: a 32-bit input of all 1s
  returns 2147483647 instead of 4294967295. Switch the accumulator to `unsigned long long`
  if you need the full 64-bit range.
- There is no input validation. Characters other than `0` and `1` will produce
  a meaningless result rather than an error.

## License

MIT
