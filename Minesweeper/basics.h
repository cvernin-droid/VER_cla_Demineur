#pragma once

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

enum WindowParam {
    WIDTH = 300,
    HEIGHT = 300,
};


enum MinesweeperParam {
    GRID_SIZE = 10,
    GRID_OFFSET = 50,
    CELL_SIZE = 66,
    CELL_OFFSET = 4,
    BOMB_COUNT = 15,
};

enum ExitCode {
    FAILURE = -1,
    SUCCESS = 1,
    NULL_TEXT = 60,
    NULL_WINDOW = 61,
    NULL_SPRITE = 62,
    NULL_TEXTURE = 63,
    NULL_FONT = 64,
};