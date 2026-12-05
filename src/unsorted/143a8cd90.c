#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a8cd90.h"
#include "unsorted/140229100.h"
#include "unsorted/1416dd670.h"

int8_t sub_143a8cd90(void)
{
    uint8_t v1;

    if (*(uint8_t *)&g_14aa552d0 != 1) {
        v1 = 0;
    } else if (*(uint32_u *)&g_1491f9154 != 0) {
        v1 = 1;
    } else {
        v1 = *(uint32_u *)&g_1491f9164 != 0;
    }
    return v1;
}
