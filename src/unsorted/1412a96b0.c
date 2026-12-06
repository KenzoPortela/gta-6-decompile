#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412a96b0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140048710.h"
#include "unsorted/140260530.h"
#include "unsorted/140263a30.h"
#include "unsorted/140317110.h"
#include "unsorted/14068bf70.h"
#include "unsorted/140799530.h"
#include "unsorted/140c66920.h"
#include "unsorted/140cb2320.h"
#include "unsorted/1413c9190.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e665b0.h"

int8_t sub_1412a96b0(struct s_1412a96b0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v7, v8;
    uint16_t v4;
    struct s_140cb2320_0 *v5;
    struct s_144e665b0_0 *v6;
    uint32_t local_1ac;
    uint8_t local_1a8[100];

    if (a1->f0x2030_64 != 0) {
        v1 = 1;
    } else {
        *(ptr_u *)local_1a8 = (void *)&g_146682458;
        *(uint128_u *)&local_1a8[8] = 0;
        *(uint32_u *)&local_1a8[16] = 16;
        *(uint16_u *)&local_1a8[88] = 256;
        *(uint64_u *)&local_1a8[92] = 32;
        local_1ac = 0;
        v2 = sub_14068c2c0(a1->f0x2028_64, local_1a8, &local_1ac);
        if (*(uint32_u *)&local_1a8[20] != 1) {
            return a1->f0x2030_64 != 0;
        }
        v3 = *(uint32_u *)&local_1a8[24];
        if (v3 > 0xfffffffd) {
            return a1->f0x2030_64 != 0;
        }
        if ((uint8_t)sub_140cb2320(*(uint64_u *)&g_14ab73a38, *(uint16_u *)&g_14ab73a40, v3) == 0) {
            v4 = *(uint16_u *)&g_149e581d0;
            v5 = *(ptr_u *)&g_149e581c8;
            if ((uint8_t)sub_140cb2320(v5, v4, v3) != 0) {
                v6 = (struct s_144e665b0_0 *)&g_149e581c0;
                v7 = 0xffffffff;
            } else if ((uint8_t)sub_140cb2320(*(uint64_u *)&g_149e520f8, *(uint16_u *)&g_149e52100, v3) != 0) {
                v6 = (struct s_144e665b0_0 *)&g_149e520f0;
                v7 = 0xffffffff;
            } else if ((uint8_t)sub_1413c9190(v5, v4, v3, 0xffffffff) != 0) {
                v6 = (struct s_144e665b0_0 *)&g_149e581c0;
                v7 = 0xffffffff;
            } else {
                v8 = (uint32_t)sub_1412a9840(v3);
                if (v8 == 0) {
                    v6 = (struct s_144e665b0_0 *)&g_149e520f0;
                    v7 = 0xffffffff;
                } else {
                    if (v8 != 0x96c6e8ee) {
                        if ((uint32_t)sub_1412a98a0() < 2) {
                            v6 = (struct s_144e665b0_0 *)&g_149e520f0;
                            v7 = 0xffffffff;
                            goto L_b5;
                        }
                    }
                    v7 = v8;
                    v6 = (struct s_144e665b0_0 *)&g_14ab73a30;
                }
            }
        } else {
            v7 = 0xffffffff;
            v6 = (struct s_144e665b0_0 *)&g_14ab73a30;
        }
    L_b5:
        v2 = sub_144e665b0(v6, v3, v7, 0, 0);
        a1->f0x2030_64 = v2;
        v1 = a1->f0x2030_64 != 0;
    }
    return v1;
}

int32_t sub_1412a9840(uint32_t a1)
{
    uint32_t v1;

    if ((uint8_t)sub_1413c9190(*(uint64_u *)&g_14ab73a38, *(uint16_u *)&g_14ab73a40, a1, 0x96c6e8ee) != 0) {
        v1 = 0x96c6e8ee;
    } else {
        v1 = (uint8_t)sub_1413c9190(*(uint64_u *)&g_14ab73a38, *(uint16_u *)&g_14ab73a40, a1, 0xe7a8cdf1) != 0 ? (uint32_t)0xe7a8cdf1 : 0;
    }
    return v1;
}

int32_t sub_1412a98a0(void)
{
    uint16_t v1, v7;
    uint32_t v2, v5, v6;
    struct s_1412a98a0_32 *v3;
    uint64_t v4, v9, v10;
    void *v8;

    sub_140004b40(&g_14ab73a48);
    v1 = *(uint16_u *)&g_14ab73a40;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab73a38;
        v4 = ((uint32_t)v1 << 6) + (uint64_t)v3;
        v5 = 0;
        v6 = 0;
        do {
            v7 = v3->f0x8_16;
            if (v7 == 0) goto continue_b7;
            v8 = (void *)v3->f0x0_64;
            v9 = (uint32_t)v7 << 3;
            v10 = 0;
            do {
                if (*(uint32_u *)(v8 + v10) == 0xe7a8cdf1) {
                    v5 = v5 + 1;
                    v6 = v6 + 1 - (v3->f0x34_32 == 0);
                }
                v10 = v10 + 8;
            } while (v9 != v10);
        continue_b7:
            v3 = (void *)v3 + 64;
        } while ((uint64_t)v3 != v4);
        v2 = v5 - v6;
    }
    sub_144d9dab0(&g_14ab73a48);
    return v2;
}
