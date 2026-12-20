#include <stdio.h>
#include <stdlib.h>
#include <sys/utsname.h>

int main(void)
{
    struct utsname info;

    printf("================================\n");
    printf("       Rayan Linux App\n");
    printf("================================\n");

    printf("Application: RayanTest\n");
    printf("Architecture: AMD64\n");
    printf("Format: ELF64\n");

    if (uname(&info) == 0) {
        printf("System: %s\n", info.sysname);
        printf("Kernel: %s\n", info.release);
        printf("Machine: %s\n", info.machine);
    }

    printf("================================\n");
    printf("Application executed successfully!\n");

    return EXIT_SUCCESS;
}
