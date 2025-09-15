#pragma once

#include <locale.h>
#include <wchar.h>

/*
 * the numbers are in the format
 * (top left)(top right)_(middle left)(middle right)_(bottom left)(bottom right)
 * 1 means there is a block there
 * 0 meants there isn't
 * not many fonts have theses symbols below
 * */

#define block_10_00_00 L'🬀'
#define block_01_00_00 L'🬁'
#define block_11_00_00 L'🬂'
#define block_00_10_00 L'🬃'
#define block_10_10_00 L'🬄'
#define block_01_10_00 L'🬅'
#define block_11_10_00 L'🬆'
#define block_00_01_00 L'🬇'
#define block_10_01_00 L'🬈'
#define block_01_01_00 L'🬉'
#define block_11_01_00 L'🬊'
#define block_00_11_00 L'🬋'
#define block_10_11_00 L'🬌'
#define block_01_11_00 L'🬍'
#define block_11_11_00 L'🬎'
#define block_00_00_10 L'🬏'
#define block_10_00_10 L'🬐'
#define block_01_00_10 L'🬑'
#define block_11_00_10 L'🬒'
#define block_00_10_10 L'🬓'
#define block_01_10_10 L'🬔'
#define block_11_10_10 L'🬕'
#define block_00_01_10 L'🬖'
#define block_10_01_10 L'🬗'
#define block_01_01_10 L'🬘'
#define block_11_01_10 L'🬙'
#define block_00_11_10 L'🬚'
#define block_10_11_10 L'🬛'
#define block_01_11_10 L'🬜'
#define block_11_11_10 L'🬝'
#define block_00_00_01 L'🬞'
#define block_10_00_01 L'🬟'
#define block_01_00_01 L'🬠'
#define block_11_00_01 L'🬡'
#define block_00_10_01 L'🬢'
#define block_10_10_01 L'🬣'
#define block_01_10_01 L'🬤'
#define block_11_10_01 L'🬥'
#define block_00_01_01 L'🬦'
#define block_10_01_01 L'🬧'
#define block_11_01_01 L'🬨'
#define block_00_11_01 L'🬩'
#define block_10_11_01 L'🬪'
#define block_01_11_01 L'🬫'
#define block_11_11_01 L'🬬'
#define block_00_00_11 L'🬭'
#define block_10_00_11 L'🬮'
#define block_01_00_11 L'🬯'
#define block_11_00_11 L'🬰'
#define block_00_10_11 L'🬱'
#define block_10_10_11 L'🬲'
#define block_01_10_11 L'🬳'
#define block_11_10_11 L'🬴'
#define block_00_01_11 L'🬵'
#define block_10_01_11 L'🬶'
#define block_01_01_11 L'🬷'
#define block_11_01_11 L'🬸'
#define block_00_11_11 L'🬹'
#define block_10_11_11 L'🬺'
#define block_01_11_11 L'🬻'
#define block_11_11_11 L'█'
#define block_full L'█'
#define block_upper_half L'▀'
#define block_lower_half L'▄'
#define block_left_half L'▌'
#define block_right_half L'▐'

#define box_light_horizontal L'─'
#define box_light_vertical L'│'
#define box_light_upper_left L'┌'
#define box_light_upper_right L'┐'
#define box_light_lower_left L'└'
#define box_light_lower_right L'┘'

#define box_heavy_horizontal L'━'
#define box_heavy_vertical L'┃'
#define box_heavy_upper_left L'┏'
#define box_heavy_upper_right L'┓'
#define box_heavy_lower_left L'┗'
#define box_heavy_lower_right L'┛'

/*
 * the numbers are in the format
 * (up)(down)(right)(left)
 * 1 means the line connects there
 * 0 meants it doesn't
 * */

#define box_light_directional_1101 L'├'
#define box_light_directional_1110 L'┤'
#define box_light_directional_0111 L'┬'
#define box_light_directional_1011 L'┴'
#define box_light_directional_1111 L'┼'

#define box_heavy_directional_1101 L'┣'
#define box_heavy_directional_1110 L'┫'
#define box_heavy_directional_0111 L'┳'
#define box_heavy_directional_1011 L'┻'
#define box_heavy_directional_1111 L'╋'

void init_special_chars() {
    if (setlocale(LC_ALL, "") == NULL) {
        setlocale(LC_ALL, "C.UTF-8");
    }
}
