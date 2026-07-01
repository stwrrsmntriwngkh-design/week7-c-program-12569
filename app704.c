#include <stdio.h>
#include <stdbool.h>
#include <windows.h>
int main(){
    SetConsoleOutputCP(65001);
    bool isRaining = true;
    bool isSunny = false;

    printf("ตรวจสภาพอากาศ...\n");
    if (isRaining){

        printf("ฝนกำลังตก อย่าลืมพกล่มกันฝนนะ/n");
    }
    else{
        printf("อาการดี ไปเที่ยวเล่นกันนะ/n");
    }
            return 0;
    }