#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    char resolution[20];
	int minutes;
    scanf("%s %d", resolution, &minutes);
    char* height_str = strtok(resolution, "*");
    char* width_str = strtok(NULL, "*");
    int height = atoi(height_str);
    int width = atoi(width_str);
    long long frame_bytes = (long long)height * width * 24 / 8;
    long long total_frames = (long long)minutes * 60 * 30;
    long long total_kb = frame_bytes * total_frames / 1024;
    printf("%lld\n", total_kb);
    return 0;
}
