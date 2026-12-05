#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430fdc30.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/141740440.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/1430fda80.h"
#include "unsorted/144d9a260.h"

void sub_1430fdc30(uint32_t a1)
{
    struct s_1430fdc30_32 *v1;
    uint32_t v2, v3, v4, v6, v9, v10, v12;
    void *v5, *v7;
    struct s_1430fdc30_33 *v8;
    uint64_t v11, v13, v14;
    bool v15;
    struct s_1421b9400_0 *v16;

    if (a1 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_14a1e8388;
    v2 = v1->f0xc_32;
    if (v2 != 0) {
        v3 = v2;
        for (;;) {
            v4 = v3 - 1;
            v5 = (void *)v1->f0x0_64;
            v6 = v4 & 0x1ffff;
            if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b8;
            v7 = v5 + v6 * v1->f0x8_32;
            sub_141740440(*(uint32_u *)(v7 + 260));
            v8 = *(ptr_u *)&g_14a1e8388;
            v9 = ((uint64_t)v7 - v8->f0x0_64) / v8->f0x8_32;
            v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
            v11 = v8->f0x20_64;
            v12 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
            v8->f0x10_32 = v8->f0x10_32 - 1;
            v13 = v12 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v8->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | (v12 & 0xfffe0000);
                v14 = v8->f0x20_64;
                v15 = v11 == v14;
                v8->f0x20_64 = v15 ? ((v11 & 0xffffffff00000000) | v13) + 0x100000000 : v14;
                if (v11 != v14) {
                    v11 = v15 ? v11 : v14;
                } else {
                    break;
                }
            }
            if (v8->f0x18_64 != 0) {
                sub_140189080(v8, v7);
            }
        continue_b8:
            if (v3 != 1) {
                v3 = v4;
            } else {
                break;
            }
        }
        v1 = *(ptr_u *)&g_14a1e8388;
        if (v1 == NULL) goto L_b11;
    }
    sub_1421b9400(v1);
    sub_144d9c130(v1);
L_b11:
    v16 = *(ptr_u *)&g_147f0de60;
    *(uint64_u *)&g_14a1e8388 = 0;
    if (v16 != NULL) {
        sub_1421b9400(v16);
        sub_144d9c130(v16);
    }
    *(uint64_u *)&g_147f0de60 = 0;
    return;
}
