#include <stdio.h>
#include <string.h>

int main() {
	char src[100];  // Source string
	char dest[100]; // Destination string
	
	// Input string from the user
    if (fgets(src, sizeof(src), stdin) != NULL) {
        src[strcspn(src, "\r\n")] = '\0';
        // Type your content here
        strcpy(dest, src);
    }
    
    
    
    //Type your content here
    
    
    
	// Print the copied string
	printf("%s\n", dest);
	
	return 0;
}
