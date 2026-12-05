#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eeae20.h"
#include "unsorted/140001000.h"
#include "unsorted/141408590.h"
#include "unsorted/143711330.h"
#include "unsorted/1455db8cc.h"

void sub_145eeae20(uint64_t a1, struct class_1464fc3b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_32 = 0xffff0000;
    a2->f0xc_8 = 1;
    a2->vt = (void *)&g_1464fc3b0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x10_32 = 0;
    }
    return;
}
