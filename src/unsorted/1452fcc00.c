#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452fcc00.h"
#include "unsorted/140001000.h"
#include "unsorted/1400c3e00.h"
#include "unsorted/1455db8cc.h"

void sub_1452fcc00(void)
{
    void *v1, *v4;
    uint64_t v2, v5, v13, v14;
    struct s_1452fcc00_35 *v3, *v8;
    struct s_1452fcc00_36 *v6;
    uint32_t v7, v9, v11, v16;
    struct s_1452fcc00_33 *v10, *v12;
    struct s_1452fcc00_42 *v15;

    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 1552;
    v3 = *(ptr_u *)v2;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint64_u *)v4 + 4816;
        v6 = *(ptr_u *)v5;
        if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4816;
        v6 = *(ptr_u *)v5;
    }
    *(ptr_u *)v5 = v3;
    if (v3 != NULL) {
        v3->f0x18_32 = v3->f0x18_32 + 1;
    }
    if (v6 != NULL) {
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
    }
    v8 = *(ptr_u *)v2;
    if (v8 != NULL) {
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            VCALL(v8, 0)(v8, 1);
        }
    }
    *(uint64_u *)v2 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v11 = v10->f0x61c_32;
    v10->f0x6c4_32 = 0;
    if (v11 != 0) {
        if (*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1728) < v11) {
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1728) = v11;
        }
        v12 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        memcpy((void *)v12 + 1736, (void *)v12 + 1568, (uint64_t)v11 << 3);
        v12->f0x6c4_32 = v11;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1564);
    } else {
        v13 = v11;
    }
    if ((uint32_t)v13 != 0) {
        v14 = 0;
        for (;;) {
            v15 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v14 + 1568);
            v16 = v15->f0x18_32;
            v15->f0x18_32 = v16 - 1;
            if (v16 == 1) {
                VCALL(v15, 0)(v15, 1);
            }
            v14 = v14 + 8;
            if (v13 << 3 == v14) break;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1564) = 0;
    return;
}
