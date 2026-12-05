#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437d4670.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/1421bac40.h"
#include "unsorted/143182de0.h"

void sub_1437d4670(struct s_1437d4670_0 *a1)
{
    struct s_1437d4670_32 *v1;
    uint64_t v2, v3, v4, v6, v14, v15, v16;
    bool v5, v17;
    void *v7;
    struct s_143183b40_0 *v8, *v9;
    struct s_1437d4670_33 *v10;
    uint32_t v11, v12, v13;

    if (a1->f0x70_64 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_148fe6478;
    if (v1->f0xc_32 == v1->f0x10_32) {
        return;
    }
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
            v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            sub_143183b40(v8, a1->f0x8_64 & 0xfffffffffffffff0);
            v9 = (struct s_143183b40_0 *)a1->f0x70_64;
            if (v9 != NULL) {
                sub_143183b60(v9);
                v10 = *(ptr_u *)&g_148fe6478;
                v11 = ((uint64_t)v9 - v10->f0x0_64) / v10->f0x8_32;
                v12 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
                v13 = v12 < 0xfffe0000 ? v12 + 0x20000 : (v11 & 0x1ffff) | 0x20000;
                v14 = v10->f0x20_64;
                v10->f0x10_32 = v10->f0x10_32 - 1;
                v15 = v13 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v10->f0x28_64 + (v15 << 2)) = ((uint32_t)v14 & 0x1ffff) | (v13 & 0xfffe0000);
                    v16 = v10->f0x20_64;
                    v17 = v14 == v16;
                    v10->f0x20_64 = v17 ? (v14 & 0xffffffff00000000) + v15 + 0x100000000 : v16;
                    if (v14 != v16) {
                        v14 = v17 ? v14 : v16;
                    } else {
                        break;
                    }
                }
                if (v10->f0x18_64 != 0) {
                    sub_140189080(v10, v9);
                }
            }
            a1->f0x70_64 = (uint64_t)v8;
            VCALL(a1, 38)(a1, v8);
            sub_143183c90(v8); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
