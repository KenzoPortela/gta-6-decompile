#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435315c0.h"
#include "unsorted/140007980.h"
#include "unsorted/140080ae0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a7a70.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14072fac0.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/1426a3bf0.h"
#include "unsorted/144d9a260.h"

void sub_1435315c0(void)
{
    struct s_1435315c0_32 *v1;
    uint32_t v2, v3, v4, v6, v8, v9, v10;
    void *v5, *v7;
    uint64_t v11, v12, v13;
    bool v14;
    struct s_1421b9400_0 *v15;
    struct s_1421b9400_0 *v16;
    struct s_1421b9400_0 *v17;
    struct s_1421b9400_0 *v18;

    v1 = *(ptr_u *)&g_14a943ce0;
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if (v2 != 0) {
            v3 = v2;
            for (;;) {
                v4 = v3 - 1;
                v5 = (void *)v1->f0x0_64;
                v6 = v4 & 0x1ffff;
                if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b8;
                v7 = v5 + v6 * v1->f0x8_32;
                VCALL(v7, 0)(v7, 0);
                v8 = ((uint64_t)v7 - v1->f0x0_64) / v1->f0x8_32;
                v9 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v8 << 2)) & 0x7fe0000) | v8) + 0x20000;
                v10 = (v9 & 0x7fe0000) != 0 ? v9 : (v8 & 0x1ffff) | 0x20000;
                v11 = v1->f0x20_64;
                v1->f0x10_32 = v1->f0x10_32 - 1;
                v12 = v10 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v1->f0x28_64 + (v12 << 2)) = ((uint32_t)v11 & 0x1ffff) | (v10 & 0x7fe0000);
                    v13 = v1->f0x20_64;
                    v14 = v11 == v13;
                    v1->f0x20_64 = v14 ? ((v11 & 0xffffffff00000000) | v12) + 0x100000000 : v13;
                    if (v11 != v13) {
                        v11 = v14 ? v11 : v13;
                    } else {
                        break;
                    }
                }
                if (v1->f0x18_64 != 0) {
                    sub_140189080(v1, v7);
                }
            continue_b8:
                if (v3 != 1) {
                    v3 = v4;
                } else {
                    break;
                }
            }
        }
    }
    sub_1426a3bf0();
    v15 = *(ptr_u *)&g_14a02df88;
    if (v15 != NULL) {
        sub_1421b9400(v15);
        sub_144d9c130(v15);
    }
    v16 = *(ptr_u *)&g_14a943ce0;
    *(uint64_u *)&g_14a02df88 = 0;
    if (v16 != NULL) {
        sub_1421b9400(v16);
        sub_144d9c130(v16);
    }
    v17 = *(ptr_u *)&g_149e407e0;
    *(uint64_u *)&g_14a943ce0 = 0;
    if (v17 != NULL) {
        sub_1421b9400(v17);
        sub_144d9c130(v17);
    }
    v18 = *(ptr_u *)&g_14a943c70;
    *(uint64_u *)&g_149e407e0 = 0;
    if (v18 != NULL) {
        sub_1421b9400(v18);
        sub_144d9c130(v18);
    }
    *(uint64_u *)&g_14a943c70 = 0;
    return;
}
