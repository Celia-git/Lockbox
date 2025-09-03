# Lockbox Project

- Goal: reverse engineer a provided binary (lockbox) using static analysis techniques via Ghidra

## Static Analysis
- Import lockbox binary into Ghidra
- Execute auto-analysis
- String search for "Access Granted" to locate relevant code block
- Main function leads to check_password
- analysis of check_password indicates hardcoded password verification

## Reverse Engineering
- View check_password function in decompiler
- User input transformation (XOR with hard coded key)
- memcmp function compares transformed user input with obfuscated bytes
- Obfuscated password stored in several stack variables as hex values starting at local_28

## Decryption
- decrypt.py conducts reverse operation on obfuscated bytes
- for each byte, XOR with the hard coded key
- Output is the plaintext password
