#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c19110.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14014ede0.h"
#include "unsorted/141219170.h"
#include "unsorted/14135e9a0.h"
#include "unsorted/1455db8cc.h"

void sub_142c19110(struct s_142c19110_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    struct s_1412191d0_1 *v5;
    struct s_142c19110_36 *v6;
    struct s_142c19110_37 *v7;
    struct s_1412191d0_1 *v8;
    struct s_142c19110_38 *v9;
    struct s_142c19110_39 *v10;
    uint8_t local_48[12];
    uint8_t local_3c[12];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        a2 = (uint32_t)a2;
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
    }
    v1 = (uint32_t)(uint8_t)a2 << 21;
    if ((uint8_t)sub_141362390(a1) == 0) {
        v2 = a1->f0x14_32;
        if (v2 == 0) {
            return;
        }
        v3 = (void *)a1->f0x18_64;
        v4 = 0;
        do {
            v5 = (struct s_1412191d0_1 *)sub_14135ee10(*(uint64_u *)(v3 + v4));
            if (v5 == NULL) goto continue_b12;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint32_u *)local_48 = 0x200000;
                if (v6->f0x8_8 == 0) {
                    sub_1455db994();
                    v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    *(uint32_u *)&local_48[4] = v1;
                    if (v7->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                } else {
                    *(uint32_u *)&local_48[4] = v1;
                }
            } else {
                *(uint32_u *)local_48 = 0x200000;
                *(uint32_u *)&local_48[4] = v1;
            }
            *(uint32_u *)&local_48[8] = 0;
            sub_141360120(v5, 5, local_48, 0);
        continue_b12:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    } else {
        v8 = (struct s_1412191d0_1 *)a1->f0x8_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint32_u *)local_3c = 0x200000;
            if (v9->f0x8_8 == 0) {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint32_u *)&local_3c[4] = v1;
                if (v10->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint32_u *)&local_3c[4] = v1;
            }
        } else {
            *(uint32_u *)local_3c = 0x200000;
            *(uint32_u *)&local_3c[4] = v1;
        }
        *(uint32_u *)&local_3c[8] = 0;
        sub_141360120(v8, 5, local_3c, 0);
    }
    return;
}
