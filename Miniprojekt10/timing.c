#include <stdio.h>
#include "timing.h"
int get_duration(int start_sec, int end_sec) {
    int res;
    res = end_sec - start_sec;
    return res;
}
int check_status(int duration_sec) {
    if (duration_sec < 30) {
        return -1; 
    }
    if (duration_sec < 45) {
        return 1; 
    }
    return 0;
}
int get_full_minutes(int total_sec) {
    int mins;
    mins = total_sec / 60;
    return mins;
}
void print_time_mm_ss(int minutes, int seconds) {
    if (minutes < 10) {
        printf("0");
    }
    printf("%d:", minutes);
    if (seconds < 10) {
        printf("0");
    }
    printf("%d", seconds);
}
void process_stage(int start_sec, int end_sec) {
    int vrema_chistoe;
    int status_koda;
    int mm;
    int ss;
    vrema_chistoe = get_duration(start_sec, end_sec);
    status_koda = check_status(vrema_chistoe);
    mm = get_full_minutes(vrema_chistoe);
    ss = vrema_chistoe % 60;
    printf("Чистое время: ");
    print_time_mm_ss(mm, ss);
    if (status_koda == -1) {
        printf(" [Дисквалификация]\n");
    }
    if (status_koda == 1) {
        printf(" [Рекорд!]\n");
    }
    if (status_koda == 0) {
        printf(" [Норма]\n");
    }
    printf("--------------------------------------\n");
}
