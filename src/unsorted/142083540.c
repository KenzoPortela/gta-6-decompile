#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142083540.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140007b80.h"
#include "unsorted/1407ba630.h"
#include "unsorted/141430800.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_142083540(struct s_142083540_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_141430800_0 *v1;
    uint64_t v2, v4, v5;
    struct s_142083540_33 *v3;
    uint8_t local_30[16];

    v1 = (struct s_141430800_0 *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(ptr_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141430800_0 *)sub_1407ba630(local_30);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (v3->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v3);
    }
    v4 = 0;
    v5 = ((uint64_t)v3 & 0xffffffffffffff00) | 61;
    do {
        if (((a2 & 0x1fffffffffffffff) >> (v4 & 0x3f)) & 1) {
            v5 = sub_141430800(v1, (uint32_t)v4, a3, 0);
        }
        v4 = v4 + 1;
    } while (v4 != 61);
    return v5;
}
