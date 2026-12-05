#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14558d9d0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/1400b18d0.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14537bff0.h"

void sub_14558d9d0(struct s_14558d9d0_0 *a1, struct s_14558d9d0_1 *a2)
{
    uint32_t v1, v3, v4, v10, v11, v13;
    uint64_t v2, v5, v8, v12, v14, v15, v17, v20, v21, v22, v23, v24;
    struct s_14537bff0_0 *v6;
    void *v7, *v18, *v19, *v25;
    struct s_14558d9d0_32 *v9;
    bool v16;

    v1 = a1->f0x7c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a2->f0x4_32;
        v5 = v2 << 3;
        v6 = *(ptr_u *)(a1->f0x80_64 + v5);
        if (v4 != 0) {
            v7 = (void *)a2->f0x8_64;
            v8 = 0;
            do {
                if (*(uint64_u *)(v7 + v8) == (uint64_t)v6) goto continue_b11;
                v8 = v8 + 8;
            } while ((uint64_t)v4 << 3 != v8);
        }
        if (v6 != NULL) {
            sub_14537bff0(v6);
            v9 = *(ptr_u *)&g_149fd66a8;
            v10 = ((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32;
            v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            v12 = v9->f0x20_64;
            v13 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
            v9->f0x10_32 = v9->f0x10_32 - 1;
            v14 = v13 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v9->f0x28_64 + (v14 << 2)) = ((uint32_t)v12 & 0x1ffff) | (v13 & 0xfffe0000);
                v15 = v9->f0x20_64;
                v16 = v12 == v15;
                v9->f0x20_64 = v16 ? ((v12 & 0xffffffff00000000) | v14) + 0x100000000 : v15;
                if (v12 != v15) {
                    v12 = v16 ? v12 : v15;
                } else {
                    break;
                }
            }
            if (v9->f0x18_64 != 0) {
                sub_140189080(v9, v6);
            }
        }
        *(uint64_u *)(a1->f0x80_64 + v5) = 0;
        v3 = a1->f0x7c_32;
    continue_b11:
        v2 = v2 + 1;
        v17 = v3;
    } while (v2 < v17);
    v18 = (void *)a1->f0x80_64;
    if (v3 == 0) {
        v19 = v18;
        v20 = 0;
    } else {
        v21 = v17 << 3;
        v22 = 0;
        for (;;) {
            v19 = v18 + v22;
            if (*(uint64_u *)v19 == 0) break;
            v22 = v22 + 8;
            if (v21 == v22) {
                return;
            }
        }
        if (v21 - 8 != v22) {
            v23 = v22 + 8;
            do {
                v24 = *(uint64_u *)(v18 + v23);
                if (v24 != 0) {
                    *(uint64_u *)v19 = v24;
                    v19 = v19 + 8;
                }
                v23 = v23 + 8;
            } while (v21 != v23);
        }
        v20 = v17;
    }
    v25 = v18 + (v17 << 3);
    if (v19 != v25) {
        memmove(v19, v25, (v20 << 3) + a1->f0x80_64 - (uint64_t)v25);
        a1->f0x7c_32 = a1->f0x7c_32 - (uint32_t)(((uint64_t)v25 - (uint64_t)v19) >> 3);
    }
    return;
}
