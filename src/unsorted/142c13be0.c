#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142c13be0.h"
#include "unsorted/140007980.h"
#include "unsorted/140163e40.h"
#include "unsorted/140188d30.h"
#include "unsorted/140bec8d0.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14591efb0.h"

void sub_142c13be0(void)
{
    struct s_142c13be0_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v11;
    void *v5, *v7;
    uint64_t v10, v12, v13;
    bool v14;

    v1 = *(ptr_u *)&g_147c22df0;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0x1ffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b7;
            v7 = v5 + v6 * v1->f0x8_32;
            VCALL(v7, 0)(v7, 0);
            v8 = ((uint64_t)v7 - v1->f0x0_64) / v1->f0x8_32;
            v9 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
            v10 = v1->f0x20_64;
            v11 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
            v1->f0x10_32 = v1->f0x10_32 - 1;
            v12 = v11 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v1->f0x28_64 + (v12 << 2)) = ((uint32_t)v10 & 0x1ffff) | (v11 & 0xfffe0000);
                v13 = v1->f0x20_64;
                v14 = v10 == v13;
                v1->f0x20_64 = v14 ? ((v10 & 0xffffffff00000000) | v12) + 0x100000000 : v13;
                if (v10 != v13) {
                    v10 = v14 ? v10 : v13;
                } else {
                    break;
                }
            }
            if (v1->f0x18_64 != 0) {
                sub_140189080(v1, v7);
            }
        continue_b7:
            if (v3 != 1) {
                v3 = v4;
            } else {
                break;
            }
        }
        v1 = *(ptr_u *)&g_147c22df0;
        if (v1 == NULL) {
            *(uint64_u *)&g_147c22df0 = 0;
            sub_142c13d30(); return;
        }
    }
    sub_1421b9400(v1);
    sub_144d9c130(v1);
    *(uint64_u *)&g_147c22df0 = 0;
    sub_142c13d30(); return;
}

void sub_142c13d30(void)
{
    struct s_14591efb0_0 *v1;

    v1 = *(ptr_u *)&g_1499a9f78;
    if (v1 != NULL) {
        sub_14591efb0(v1);
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1499a9f78 = 0;
    return;
}
