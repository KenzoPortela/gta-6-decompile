#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429890a0.h"
#include "unsorted/140007980.h"
#include "unsorted/1401272f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14068adf0.h"
#include "unsorted/14068b0f0.h"
#include "unsorted/140fdde70.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/144d9a260.h"

void sub_1429890a0(void)
{
    void *v1, *v3, *v5;
    uint16_t v2;
    struct s_1429890a0_32 *v4;
    struct s_1429890a0_33 *v6;
    uint32_t v7, v8, v10;
    uint64_t v9, v11, v12;
    bool v13;
    struct s_1421b9400_0 *v14;

    v1 = *(ptr_u *)&g_147bc1450;
    v2 = *(uint16_u *)&g_147bc1458;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = *(ptr_u *)v3;
            sub_14068b0f0(v4);
            v4->f0x4_32 = 0;
            v5 = (void *)v4->f0x8_64;
            if ((uint64_t)v4 + 16 != (uint64_t)v5 && v5 != NULL) {
                sub_144d9c130(v5);
            }
            v4->f0x0_32 = 4;
            v4->f0x8_64 = 0;
            v6 = *(ptr_u *)&g_149eddc80;
            v7 = ((uint64_t)v4 - v6->f0x0_64) / v6->f0x8_32;
            v8 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            v9 = v6->f0x20_64;
            v10 = v8 < 0xfffe0000 ? v8 + 0x20000 : (v7 & 0x1ffff) | 0x20000;
            v6->f0x10_32 = v6->f0x10_32 - 1;
            v11 = v10 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v6->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v10 & 0xfffe0000);
                v12 = v6->f0x20_64;
                v13 = v9 == v12;
                v6->f0x20_64 = v13 ? ((v9 & 0xffffffff00000000) | v11) + 0x100000000 : v12;
                if (v9 != v12) {
                    v9 = v13 ? v9 : v12;
                } else {
                    break;
                }
            }
            if (v6->f0x18_64 != 0) {
                sub_140189080(v6, v4);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v3 != (uint64_t)v1 + ((uint64_t)v2 << 3));
        v1 = *(ptr_u *)&g_147bc1450;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    v14 = *(ptr_u *)&g_149eddc80;
    *(uint64_u *)&g_147bc1450 = 0;
    *(uint16_u *)&g_147bc1458 = 0;
    *(uint16_u *)&g_147bc1460 = 0;
    if (v14 != NULL) {
        sub_1421b9400(v14);
        sub_144d9c130(v14);
    }
    *(uint64_u *)&g_149eddc80 = 0;
    return;
}
