#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143047e40.h"
#include "unsorted/140003c80.h"
#include "unsorted/140007980.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140e28840.h"
#include "unsorted/1413455a0.h"
#include "unsorted/141345600.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14591efb0.h"

void sub_143047e40(uint32_t a1)
{
    struct s_143047e40_32 *v1;
    int32_t v2, v3;
    void *v4, *v7, *v8;
    uint32_t v5, v6, v9, v13, v14, v15;
    struct s_144d9c190_0 *v10;
    uint64_t v11, v16, v17, v18;
    struct s_143047e40_33 *v12;
    bool v19;
    struct s_14591efb0_0 *v20;
    uint32_t local_44;

    v1 = *(ptr_u *)&g_147f039e0;
    local_44 = a1;
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if (v2 >= 1) {
            v3 = v2;
            for (;;) {
                v4 = (void *)v1->f0x0_64;
                v5 = v3 - 1;
                v6 = v5 & 0xffffff;
                if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b11;
                v7 = v4 + v6 * v1->f0x8_32;
                sub_1413455a0(v7);
                sub_1413455a0(v7);
                v8 = v7 + 8;
                *(uint64_u *)(v7 + 752) = 4;
                sub_141345600(v8);
                v9 = *(uint32_u *)(v7 + 164);
                if (v9 != 0) {
                    v10 = v7 + 168;
                    v11 = (uint64_t)v9 << 4;
                    do {
                        sub_144d9c180(v10);
                        v10 = (void *)v10 + 16;
                        v11 = v11 - 16;
                    } while (v11 != 0);
                }
                *(uint64_u *)(v7 + 160) = 36;
                *(uint64_u *)v8 = 36;
                v12 = *(ptr_u *)&g_147f039e0;
                v13 = ((uint64_t)v7 - v12->f0x0_64) / v12->f0x8_32;
                v14 = ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0x7f000000) | v13) + 0x1000000;
                v15 = (v14 & 0x7f000000) != 0 ? v14 : (v13 & 0xffffff) | 0x1000000;
                v16 = v12->f0x20_64;
                v12->f0x10_32 = v12->f0x10_32 - 1;
                v17 = v15 & 0xffffff;
                for (;;) {
                    *(uint32_u *)(v12->f0x28_64 + (v17 << 2)) = ((uint32_t)v16 & 0xffffff) | (v15 & 0x7f000000);
                    v18 = v12->f0x20_64;
                    v19 = v16 == v18;
                    v12->f0x20_64 = v19 ? ((v16 & 0xffffffff00000000) | v17) + 0x100000000 : v18;
                    if (v16 != v18) {
                        v16 = v19 ? v16 : v18;
                    } else {
                        break;
                    }
                }
                if (v12->f0x18_64 != 0) {
                    sub_140189080(v12, v7);
                }
            continue_b11:
                if (v3 > 1) {
                    v3 = v5;
                } else {
                    break;
                }
            }
        }
    }
    if (a1 == 4) {
        v20 = *(ptr_u *)&g_147f039e0;
        if (v20 != NULL) {
            sub_14591efb0(v20);
            sub_144d9c130(v20);
        }
        *(uint64_u *)&g_147f039e0 = 0;
    }
    return;
}
