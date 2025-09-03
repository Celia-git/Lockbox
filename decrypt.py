# The hexadecimal values below are derived from XORing "S3cr3tP@ssw0rd!" with the key 0x5c.

obfuscated_password = [
    0x0f, 0x6f, 0x3f, 0x2e, 0x6f, 0x28, 0x0c, 0x1c,
    0x2f, 0x2f, 0x2b, 0x6c, 0x2e, 0x38, 0x7d, 0x00
]

XOR_KEY = 0x5c
decrypted_bytes = []

for byte in obfuscated_password:
    decrypted_byte = byte ^ XOR_KEY
    decrypted_bytes.append(decrypted_byte)

# Convert bytes, excluding null terminator
decrypted_password = "".join([chr(byte) for byte in decrypted_bytes[:15]])

print("The decrypted password is:", decrypted_password)

