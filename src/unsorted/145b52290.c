#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b52290.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/141d6bcd0.h"

void sub_145b52290(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v4, v7, v10, v12, v13, v15, v18;
    uint64_t v2, v9, v11, v14, v16;
    void *v3, *v6, *v8, *v17;
    struct s_145b52290_32 *v5;

    v1 = (uint32_t)sub_141d6bcd0(a1, a2, a3);
    if (v1 == -1) {
        return;
    }
    v2 = (uint64_t)(v1 & 0xf) * 2840 + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 0xb190);
    v3 = (void *)(v2 + 28);
    v4 = *(uint32_u *)v3;
    if (v4 == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_14abbe8c8;
    v6 = *(ptr_u *)(v2 + 32);
    v7 = a4 & 0x1ffff;
    v8 = v6;
    v9 = 0;
    do {
        v10 = *(uint32_u *)v8;
        if (v10 == 0x1ffff) {
            v11 = 0;
        } else {
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v5->f0x30_32) != 0) {
                v11 = 0;
            } else if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                v11 = 0;
            } else {
                v11 = v12 * v5->f0x8_32 + v5->f0x0_64;
            }
        }
        if (a4 == 0x1ffff) {
            v14 = 0;
        } else {
            v15 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v15 & v5->f0x30_32) != 0) {
                v14 = 0;
            } else if ((v15 & 0x7fe0000) != (a4 & 0xfffe0000)) {
                v14 = 0;
            } else {
                v14 = v5->f0x8_32 * v7 + v5->f0x0_64;
            }
        }
        if (v11 != v14) goto continue_145b523a4;
        v16 = (uint64_t)v4 * 44;
        v17 = v8 + 44;
        if ((uint64_t)v17 != (uint64_t)v6 + v16) {
            memmove(v8, v17, (v16 + v9 * 0xffffffffffffffd4 - 88) / 44 * 44 + 44);
            v18 = *(uint32_u *)v3;
        } else {
            v18 = v4;
        }
        *(uint32_u *)v3 = v18 - 1;
        return;
    continue_145b523a4:
        v9 = v9 + 1;
        v8 = v8 + 44;
    } while (v4 != v9);
    return;
}
