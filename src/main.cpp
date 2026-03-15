#include "lvgl.h"
#include <SDL2/SDL.h>
#include <stdio.h>

void btn_event_cb(lv_event_t * e) {
    if(lv_event_get_code(e) == LV_EVENT_CLICKED) {
        printf("Button clicked!\n");
    }
}

int main() {
    lv_init();

    // 创建 SDL 显示
    lv_display_t * disp = lv_sdl_window_create(800, 480);

    // 初始化输入设备
    lv_indev_t * mouse = lv_sdl_mouse_create();
    lv_indev_t * keyboard = lv_sdl_keyboard_create();
    lv_indev_t * mousewheel = lv_sdl_mousewheel_create();

    // 创建屏幕
    lv_obj_t * screen = lv_obj_create(NULL);

    // 创建按钮
    lv_obj_t * btn = lv_btn_create(screen);
    lv_obj_set_size(btn, 150, 60);
    lv_obj_center(btn);

    lv_obj_t * label = lv_label_create(btn);
    lv_label_set_text(label, "Click Me!");
    lv_obj_center(label);

    // 添加事件回调
    lv_obj_add_event_cb(btn, btn_event_cb, LV_EVENT_CLICKED, NULL);

    // 切换屏幕
    lv_scr_load(screen);

    // 主循环
    while(true) {
        lv_timer_handler(); // 处理 LVGL 定时器和事件
        SDL_Delay(5);
    }

    return 0;
}