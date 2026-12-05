#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d333c0.h"
#include "unsorted/140001000.h"
#include "unsorted/141319fb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_141d333c0(uint32_t a1)
{
    void *v1, *v5, *v6, *v8;
    uint64_t v2, v3, v4, v7;

    v1 = *(ptr_u *)&g_1477aeb78;
    v2 = sub_144d9c140(16, 0x5300);
    v3 = a1;
    if (a1 != 0) {
        v4 = 0;
        do {
            v5 = (void *)(v2 + v4);
            if (v5 == NULL) goto continue_b16;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint128_t *)v5 = 0;
                *(uint64_u *)(v5 + 16) = 0;
            }
            v6 = v1 + v4;
            *(uint64_u *)(v5 + 16) = *(uint64_u *)(v6 + 16);
            *(uint128_t *)v5 = *(uint128_t *)v6;
        continue_b16:
            v4 = v4 + 32;
        } while (v3 << 5 != v4);
        if (a1 == 664) goto L_b6;
    }
    v7 = v3 << 5;
    do {
        if (v2 == 0) goto continue_b5;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = (void *)(v2 + v7);
        *(uint128_t *)v8 = 0;
        *(uint64_u *)(v8 + 16) = 0;
    continue_b5:
        v7 = v7 + 32;
    } while (v7 != 0x5300);
L_b6:
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_1477aeb82 = 664;
    *(uint64_u *)&g_1477aeb78 = v2;
    return;
}
