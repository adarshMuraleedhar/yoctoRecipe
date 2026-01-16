#include <stdio.h>
#include <unistd.h>  // For usleep()
#include <stdlib.h>  // For exit()
#include "custommsg.h"

int main() {
 #if ENABLE_LOADING
    // Spinner characters
    const char spinner[] = {'|', '/', '-', '\\'};
    int i = 0;

    printf("Loading... \n"); // Initial message

    // Loop for a fixed number of spins (e.g., 50 cycles)
    for (int count = 0; count < 50; count++) {
        // Print spinner character and flush output
        printf("%c\r", spinner[i]);
        fflush(stdout);

        // Move to next spinner character
        i = (i + 1) % 4;

        // Delay (100ms)
        usleep(100000);
    }

    // Clear spinner and print done message
    printf("Done!      \n");
 #endif // ENABLE_LOADING

    return 0;
}

