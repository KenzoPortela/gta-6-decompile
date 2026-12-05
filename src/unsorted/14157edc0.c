#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14157edc0.h"
#include "unsorted/140229980.h"
#include "unsorted/140494cd0.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/14290e680.h"
#include "unsorted/14290e690.h"

void sub_14157edc0(struct s_14157edc0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;

    if (*(uint16_u *)&g_14ab76120 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_14157ee10(*(uint64_u *)&g_14ab76118 + v1, a1->f0x44_32 == 20, a3);
            v2 = v2 + 1;
            v1 = v1 + 48;
            a3 = __clobbered_r8;
        } while (v2 < *(uint16_u *)&g_14ab76120);
    }
    return;
}

uint64_t sub_14157ee10(struct s_14157ee10_0 *a1, uint8_t a2, uint64_t a3)
{
    uint8_t v1, v6, v9;
    uint32_t v2, v3, v4, v5, v7, v8, v14;
    struct s_14157ee10_32 *v10;
    uint64_t v11, v12, v13;

    v1 = a1->f0x28_8;
    v2 = (a3 & 0xffffffffffffff00) | v1;
    v3 = a1->f0x2c_32;
    if (a2 == 0) {
        if (v3 != 0) {
            v4 = v3 - 1;
            a1->f0x2c_32 = v4;
            v5 = v4;
            v6 = v2;
            v7 = v5;
        } else {
            v7 = 0;
            v6 = v2;
        }
    } else {
        a1->f0x28_8 = 0;
        v8 = v3;
        v6 = 0;
        v7 = v8;
    }
    v9 = (~v1 & (v3 == 0)) | ((v7 != 0) | v6);
    if ((v9 & 1) != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v9;
    }
    v10 = (struct s_14157ee10_32 *)a1->f0x0_64;
    if (v10->f0x11c_32 == 0) {
        return (uint64_t)v10;
    }
    v11 = 104;
    v12 = 0;
    do {
        v13 = v10->f0x120_64 + v11;
        v14 = *(uint32_u *)(v13 + 4);
        if (v14 == 14) {
            if ((uint8_t)sub_1405dd380(v10, (uint32_t)v12) != 0) {
                sub_14290f140((uint64_t)*(uint32_u *)v13 * 88 + *(uint64_u *)(a1->f0x0_64 + 256));
            }
        } else {
            if (v14 != 3) goto continue_b14;
            if ((uint8_t)sub_1405dd380(v10, (uint32_t)v12) != 0) {
                sub_14290e680(*(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 80) + ((uint64_t)*(uint32_u *)v13 << 7)));
            }
        }
    continue_b14:
        v10 = (struct s_14157ee10_32 *)a1->f0x0_64;
        v12 = v12 + 1;
        v11 = v11 + 128;
    } while (v12 < v10->f0x11c_32);
    return (uint64_t)v10;
}
