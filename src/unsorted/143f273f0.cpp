#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f273f0.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140153a40.h"
#include "unsorted/140153c00.h"
#include "unsorted/140b83170.h"
#include "unsorted/140c5ed00.h"

uint64_t sub_143f273f0(void *a1, uint64_t a2, uint32_t a3, struct class_14650f550 *a4)
{
    uint64_t v1, v2, v7, v8, v9, v11;
    uint32_t v3;
    uint8_t v4, v5, v15, v16;
    struct s_143f273f0_32 *v6;
    bool v10;
    void *v12;
    struct s_143f273f0_33 *v13;
    uint16_t v14;

    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf3f7 + v1);
        if (v4 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * v3 + v4) << 1)) != 0xffff) {
                if (*(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                    a4 = NULL;
                    return (uint64_t)a4;
                }
            }
        }
        v5 = *(uint8_t *)(g_14abbf3ea + v1);
        if (v5 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v5) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v5 << 4)) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_149974930));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) break;
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = v6->f0x20_64;
            v10 = v7 == v9;
            v6->f0x20_64 = v10 ? (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000) : v9;
            if (v7 == v9) {
                v6->f0x10_32 = v6->f0x10_32 + 1;
                v11 = v6->f0x28_64 + v8;
                *(uint32_u *)v11 = *(uint32_u *)v11 | v6->f0x30_32;
                v12 = (void *)v6->f0x0_64;
                if (v12 == NULL) break;
                a4 = ((struct class_14650f550 *)(((char *)(v12)) + v6->f0x8_32 * (uint32_t)v7));
                if (v6->f0x18_64 != 0) {
                    sub_14004c030(v6, a4);
                }
                ((struct class_14650f550 *)(a4))->ctor();
                goto L_b14;
            }
            v7 = v10 ? v7 : v9;
        }
        __trap("bp");
    }
L_b14:
    v13 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149974930));
    v14 = ((uint64_t)a4 - v13->f0x0_64) / v13->f0x8_32;
    v15 = *(uint8_t *)(g_14abbf3f7 + v1);
    if (v15 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v15) << 1)) = v14;
    }
    v16 = *(uint8_t *)(g_14abbf3ea + v1);
    if (v16 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)v2 + v16) << 1)) = v14;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}
