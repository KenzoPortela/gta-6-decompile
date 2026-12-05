#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f0b080.h"
#include "unsorted/140001000.h"
#include "unsorted/14204c350.h"
#include "unsorted/1420ccd60.h"
#include "unsorted/1455db8cc.h"

void sub_145f0b080(uint64_t a1, struct class_1465edb80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_32 = 0xffff0001;
    a2->f0xc_8 = 1;
    a2->vt = (void *)&g_1465edb80;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x14_32 = 0;
    }
    return;
}
