#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413f3550.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/1400738c0.h"
#include "unsorted/1400be110.h"
#include "unsorted/140155f70.h"
#include "unsorted/1413db5f0.h"
#include "unsorted/1413db790.h"

uint64_t sub_1413f3550(void *a1, uint64_t a2, uint32_t a3, struct class_1465357f0 *a4)
{
    uint64_t v1, v2, v6, v7, v8, v10;
    uint32_t v3, v13;
    uint8_t v4, v15;
    struct s_1413f3550_32 *v5;
    bool v9;
    void *v11;
    struct s_1413f3550_33 *v12;
    uint16_t v14;

    if ((a3 & 0x3e0000) == 0x60000 && *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 54) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)&g_14abbeee8 + 864) != 0) {
        a4 = NULL;
        return (uint64_t)a4;
    }
    v1 = (uint64_t)((a3 >> 17) & 0x1f) * 568;
    v2 = v1 + (uint64_t)g_14abbf3c4;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = *(uint8_t *)(g_14abbf419 + v1);
        if (v4 != 255) {
            if (*(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v3 * (a3 & 0x1ffff) + v4) << 1)) != 0xffff && *(uint64_u *)(*(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v4 << 4)) != 0) {
                a4 = NULL;
                return (uint64_t)a4;
            }
        }
    }
    if (a4 == NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab1a8));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = v5->f0x20_64;
            v9 = v6 == v8;
            v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
            if (v6 == v8) {
                v5->f0x10_32 = v5->f0x10_32 + 1;
                v10 = v5->f0x28_64 + v7;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
                v11 = (void *)v5->f0x0_64;
                if (v11 == NULL) break;
                a4 = ((struct class_1465357f0 *)(((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, a4);
                }
                ((struct class_1465357f0 *)(a4))->ctor_2();
                a4->vt = ((struct class_1465357f0_vtbl *)((void *)&g_146563cf0));
                *(uint8_t *)(((char *)((void *)a4)) + 24) = 0;
                goto L_b13;
            }
            v6 = v9 ? v6 : v8;
        }
        __trap("bp");
    }
L_b13:
    v12 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab1a8));
    v13 = a3 & 0x1ffff;
    v14 = ((uint64_t)a4 - v12->f0x0_64) / v12->f0x8_32;
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)(*(uint32_u *)&g_14abbeecc * v13 + 54) << 1)) = v14;
    v15 = *(uint8_t *)(g_14abbf419 + v1);
    if (v15 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v13 * *(uint32_u *)v2 + v15) << 1)) = v14;
    }
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_1465357f0 *class_1465357f0::ctor_2()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465357f0_vtbl *)((void *)&g_1465357f0));
    this->f0x10_8 = 255;
    return this;
}
