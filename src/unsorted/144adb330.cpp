#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144adb330.h"
#include "unsorted/140031a00.h"
#include "unsorted/14004c170.h"
#include "unsorted/14007a8f0.h"
#include "unsorted/144de5260.h"

int8_t class_1466d0d20::vf8()
{
    uint64_t rdx;
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)((struct class_1466d0cb0 *)((struct class_1466d0cb0 *)this))->vf8(rdx)   == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7;
        v1 = *(uint32_u *)(((char *)((void *)this)) + v2 + 748) < 512;
    }
    return v1;
}
