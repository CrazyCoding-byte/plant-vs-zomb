#include <iostream>
#include <graphics.h>		// 引用图形库头文件
#include <conio.h>
#include <fstream>
using namespace std;
IMAGE image;
IMAGE imgBar;
IMAGE imgCards[3];

#define WIN_WIDTH 900
#define WIN_HEIGHT 600
void gameInit() {
    //加载背景图片
    //把字符集修改为"多字节字符集"
    loadimage(&image,"./85737-main/static/images/background1.jpg");
    loadimage(&imgBar,"./85737-main/static/images/SeedBank.png");
    //初始化植物卡牌
    char name[64];

    initgraph(WIN_WIDTH ,WIN_HEIGHT);
}
void updateWindow() {
    putimage(0,0,&image);
    putimage(300,0,&imgBar);
    for (int i = 0; i < 3; i++) {
        int x=338+i*65;
        int y=6;
    }
}
int main()
{
    gameInit();
    updateWindow();
    system("pause");
    return 0;
}

