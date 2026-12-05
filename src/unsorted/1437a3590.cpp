#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437a3590.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1406d2d80.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/1413a8250.h"
#include "unsorted/141db0e90.h"
#include "unsorted/144637000.h"
#include "unsorted/1450cb0e0.h"

void *sub_1437a3590(struct s_1437a3590_0 *a1)
{
    struct s_1437a3590_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    uint8_t local_a8[16];
    uint8_t local_98[120];

    *(uint128_t *)local_a8 = 0;
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)&local_98[8] = 0x3f80000000000000;
    *(uint128_t *)&local_98[16] = 0;
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[40] = 0x3f8000003f800000;
    *(uint128_t *)&local_98[48] = 0;
    *(uint32_u *)&local_98[64] = 0x1ffff;
    *(uint64_u *)&local_98[68] = 0;
    *(uint16_u *)&local_98[76] = 255;
    *(uint8_t *)&local_98[78] = 0;
    *(uint64_u *)&local_98[80] = 0x1ffff00000000;
    *(uint64_u *)&local_98[88] = 0x1ffff;
    *(uint32_u *)&local_98[96] = 0;
    *(uint64_u *)&local_98[104] = 0x1ffff00000000;
    *(uint64_u *)&local_98[112] = 0;
    sub_140a0ac80(((struct s_140a0ac80_0 *)(local_a8)));
    sub_141db0e90(a1, ((struct s_1437a3260_2 *)(local_a8)), 0x638fb734);
    if (*(uint64_u *)local_a8 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                ((struct class_1466605f0 *)((struct class_1466605f0 *)v8))->ctor(((struct s_144672600_2 *)(local_a8)), ((struct s_1400028d0_0 *)(a1->f0x0_64 + 1664)), 0, 0);
                sub_1446411d0(((struct s_1446411d0_0 *)(v8)), ((struct s_1446411d0_1 *)(local_98)));
                goto L_b9;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    v8 = NULL;
L_b9:
    v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_a8[8]));
    if (v9 != NULL) {
        sub_1450cb0e0(v9, &local_a8[8]);
    }
    *(uint64_u *)&local_a8[8] = 0;
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_a8));
    if (v10 != NULL) {
        sub_1450cb0e0(v10, local_a8);
    }
    return v8;
}
