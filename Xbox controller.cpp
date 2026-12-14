#include<windows.h>
#include<iostream>
#include<string>
using namespace std;
void press(int key){
    keybd_event(key, 0, 0, 0); // 按下按键
}
void release(int key){
    keybd_event(key, 0, KEYEVENTF_KEYUP, 0); // 释放按键
}
void click(int key){
    press(key);
    Sleep(10); // 按下持续时间
    release(key);
}
int main(){
    HKL hkl = GetKeyboardLayout(0);  // 当前线程键盘布局
    LANGID langId = LOWORD(hkl);
    if (langId == 0x0804) {          // 0x0804 = 中文(简体)
        click(VK_SHIFT); // 按下Shift键,保持英文输入法
        Sleep(50); // 等待一段时间，确保按键被识别

    }
    press(VK_LWIN); // 按下Win键
    press('R'); // 按下R键
    Sleep(50); // 等待一段时间，确保按键被识别
    release('R'); // 释放R键
    release(VK_LWIN); // 释放Win键
    click('J'); // 按下J键
    click('O'); // 按下O键
    click('Y'); // 按下Y键
    click(VK_OEM_PERIOD); // 按下小数点键
    click('C'); // 按下C键
    click('P'); // 按下P键
    click('L'); // 按下L键
    click(VK_RETURN); // 按下回车键
    Sleep(200); // 等待一段时间，确保按键被识别
    press(VK_MENU); // 按下Alt键
    press('P');
    Sleep(50); // 等待一段时间，确保按键被识别
    release('P');
    release(VK_MENU); // 释放Alt键
    return 0;
}