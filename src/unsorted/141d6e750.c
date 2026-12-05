#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d6e750.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140a36880.h"
#include "unsorted/1413afe20.h"
#include "unsorted/141ab81f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452e25d0.h"

uint64_t sub_141d6e750(struct s_141d6e750_0 *a1, struct s_141d6e750_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v5;
    void *v3, *v6;
    uint32_t v4, v7;

    if (a2->f0x8_64 == 0) {
        v1 = a1->f0x58_16;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = (void *)a1->f0x50_64;
            v4 = a2->f0x10_32;
            v5 = 0;
            do {
                if (*(uint32_u *)(v3 + v5 + 16) == v4) {
                    return (uint64_t)a1;
                }
                v5 = v5 + 24;
            } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v5);
            if (v1 > 99) {
                return (uint64_t)a1;
            }
            v2 = v1;
        }
    } else {
        v2 = a1->f0x58_16;
    }
    if ((uint16_t)v2 == a1->f0x5a_16) {
        sub_141d6e810((void *)a1 + 80, (uint64_t)(uint16_t)v2 + 16, (uint16_t)v2);
        v2 = a1->f0x58_16;
    }
    a1->f0x58_16 = v2 + 1;
    v6 = (void *)(((uint32_t)((uint64_t)(uint16_t)v2 * 3) << 3) + a1->f0x50_64);
    if (v6 != a2) {
        sub_140a41210(v6, a2->f0x8_64);
    }
    v7 = a2->f0x10_32;
    *(uint32_u *)(v6 + 19) = a2->f0x13_32;
    *(uint32_u *)(v6 + 16) = v7;
    a1 = (struct s_141d6e750_0 *)(uint64_t)v7;
    return (uint64_t)a1;
}

void *sub_141d6e810(struct s_141d6e810_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v7, v11, v13;
    void *v2, *v4, *v8;
    struct s_141d6e810_32 *v6;
    struct s_1450caf90_0 *v9;
    uint32_t v10;
    struct s_141d6e810_33 *v12;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = (void *)sub_144d9c140(8, v3);
    v5 = a3;
    if (a3 != 0) {
        v6 = v4 + 8;
        v7 = 16;
        for (;;) {
            if ((uint64_t)v6 == 8) goto continue_b6;
            v8 = v2 + v7;
            v9 = *(ptr_u *)(v8 - 8);
            v6->f0x0_64 = (uint64_t)v9;
            if (v9 != NULL) {
                *(uint16_u *)((void *)v6 - 8) = (uint16_t)sub_1450caf90(v9, v6);
            }
            v10 = *(uint32_u *)v8;
            v6->f0xb_32 = *(uint32_u *)(v8 + 3);
            v6->f0x8_32 = v10;
        continue_b6:
            if (v7 - ((v5 << 3) + (v5 << 4)) != -8) {
                v6 = (void *)v6 + 24;
                v7 = v7 + 24;
            } else {
                break;
            }
        }
    }
    if (a3 != a2) {
        v11 = (v5 << 3) + (v5 << 4);
        v12 = v4 + v11;
        v13 = v3 - v11;
        do {
            if (v12 != NULL) {
                v12->f0x8_64 = 0;
                v12->f0x10_32 = 0xffffffff;
                v12->f0x14_16 = 256;
                v12->f0x16_8 = 1;
            }
            v12 = (void *)v12 + 24;
            v13 = v13 - 24;
        } while (v13 != 0);
    }
    sub_141d6e930(v2, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return v4;
}

void sub_141d6e930(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3, *v4;
    struct s_1452e2b10_0 *v5;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a2;
    v2 = 0;
    do {
        v3 = a1 + v2;
        v4 = v3 + 8;
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            sub_1452e2b10(v5, *(uint16_u *)v3);
        }
        *(uint64_u *)v4 = 0;
        v2 = v2 + 24;
    } while ((v1 << 3) + (v1 << 4) != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
