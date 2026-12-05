#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459e8500.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c60.h"
#include "unsorted/140054850.h"
#include "unsorted/1400f2a60.h"
#include "unsorted/1406fccb0.h"
#include "unsorted/140d885d0.h"
#include "unsorted/141b8f640.h"
#include "unsorted/1420b48a0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145761eb0.h"

void sub_1459e8500(struct s_1459e8500_0 *a1, struct s_1459e8500_1 *a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v6;
    void *v4, *v7;
    uint32_t local_3c;
    uint8_t local_38[17];

    sub_140004b40(&g_1499fd188);
    v1 = a1->f0x14_32;
    local_3c = a2->f0xa4_32;
    sub_1459e85e0(a1, local_38, &local_3c);
    if (*(uint8_t *)&local_38[16] == 1) {
        *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4) = v1;
    }
    v2 = a1->f0x14_32;
    if (v2 != a1->f0x10_32) {
        v3 = v2;
    } else {
        sub_145761eb0((void *)a1 + 16, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a1->f0x14_32;
    }
    v4 = (void *)a1->f0x18_64;
    a1->f0x14_32 = v3 + 1;
    *(ptr_u *)(v4 + ((uint64_t)(uint32_t)v3 << 3)) = a2;
    v5 = a1->f0x24_32;
    if (v5 != a1->f0x20_32) {
        v6 = v5;
    } else {
        sub_140054850((void *)a1 + 32, (v5 > 1 ? v5 >> 1 : 1) + v5);
        v6 = a1->f0x24_32;
    }
    v7 = (void *)a1->f0x28_64;
    a1->f0x24_32 = v6 + 1;
    *(uint32_u *)(v7 + ((uint64_t)(uint32_t)v6 << 2)) = 0;
    sub_144d9dab0(&g_1499fd188); return;
}

struct s_1459e85e0_1 *sub_1459e85e0(struct s_1459e85e0_0 *a1, struct s_1459e85e0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v10, v12;
    uint64_t v6, v7;
    uint8_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 == 0) goto continue_b12;
        v2 = *(uint32_u *)a3;
        v3 = v1 - 1;
        v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = a1->f0x8_64;
        v7 = ((v5 >> 16) ^ v5) & v3;
        v8 = *(uint32_u *)(v6 + (v7 << 3));
        if (v8 != v2) {
            if (v8 != 0x1ffff) {
                do {
                    v7 = (uint32_t)((v6 + 8 + (v7 << 3) - v6) >> 3) & v3;
                    v9 = *(uint32_u *)(v6 + (v7 << 3));
                    if (v9 == v2) goto L_b13;
                } while (v9 != 0x1ffff);
            }
            v10 = a1->f0x4_32;
            if (v10 == v1 * 75 / 100) goto continue_b12;
            *(uint32_u *)(v6 + (v7 << 3)) = v2;
            a1->f0x4_32 = v10 + 1;
            v11 = 1;
            for (;;) {
                if (v1 == (uint32_t)v7) {
                    v7 = v1;
                    goto break_b11;
                }
                if (*(uint32_u *)(v6 + ((uint64_t)(uint32_t)v7 << 3)) != 0x1ffff) goto break_b11;
                v7 = (uint32_t)v7 + 1;
            }
        }
    L_b13:
        if (v1 == (uint32_t)v7) {
            v11 = 0;
            v7 = v1;
            break;
        }
        do {
            if (*(uint32_u *)(v6 + ((uint64_t)(uint32_t)v7 << 3)) != 0x1ffff) {
                v11 = 0;
                goto break_b11;
            }
            v12 = (uint32_t)v7 + 1;
            v7 = v12;
        } while (v1 != v12);
        v11 = 0;
        v7 = v1;
        break;
    continue_b12:
        sub_1420b48a0(a1, v1 << 1);
    }
break_b11:
    a2->f0x0_64 = v6;
    a2->f0x8_32 = v1;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v11;
    return a2;
}
