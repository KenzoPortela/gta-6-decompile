#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436cc7c0.h"
#include "unsorted/140001000.h"
#include "unsorted/141422aa0.h"
#include "unsorted/142041900.h"
#include "unsorted/1455db8cc.h"

void sub_1436cc7c0(uint64_t a1, struct class_1464ec220 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->vt = (void *)&g_1464ec220;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x18_64 = 0;
        *(uint128_u *)((void *)a2 + 8) = 0;
    }
    return;
}
