#include <stdio.h>
#include <string.h>

int check_password(const char* user_input) {
    // Secret Password: "S3cr3tP@ssw0rd" XORed with the key 0x5C
    char obfuscated_password[] = {
        0x03, 0x1D, 0x07, 0x1B, 0x18, 0x05, 0x00, 0x31, 
        0x1B, 0x00, 0x0A, 0x0A, 0x04, 0x0D, 0x09, 0x05, 
        0x01, 0x1D, 0x0B, 0x0D, 0x09, 0x0E, 0x0A, 0x03, 0x05, 0x00
    };
    
    // Check if the lengths match to prevent a buffer overflow
    if (strlen(user_input) != 16) {
        return 0; // Length mismatch
    }

    char decrypted_input[17];
    // Copy the user's input and null-terminate it
    strcpy(decrypted_input, user_input);

    // Apply the same XOR transformation to the user's input
    for (int i = 0; i < 16; ++i) {
        decrypted_input[i] ^= 0x5C;
    }
    
    // Compare the transformed user input with the obfuscated password
    if (memcmp(decrypted_input, obfuscated_password, 16) == 0) {
        return 1; // Success
    } else {
        return 0; // Failure
    }
}

int main() {
    char password_buffer[100];
    
    printf("Welcome to the Lockbox. Please enter the password:\n");
    
    // Read user input from the console
    if (scanf("%s", password_buffer) != 1) {
        return 1;
    }
    
    // Call the password check function
    if (check_password(password_buffer)) {
        printf("Access Granted!\n");
    } else {
        printf("Access Denied.\n");
    }
    
    return 0;
}

