#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454b6730.h"
#include "unsorted/140001000.h"
#include "unsorted/1400637d0.h"
#include "unsorted/14026cc00.h"
#include "unsorted/1454b6840.h"

void sub_1454b6730(void *a1)
{
    int32_t v1;
    void *v2, *v5, *v6, *v11, *v17, *v18;
    struct s_1454b6730_32 *v3;
    uint64_t v4, v13;
    uint32_t v7, v8, v9, v10, v12, v15, v16;
    struct s_1454b6730_33 *v14;

    v1 = *(uint32_u *)&g_149df781c;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_149df7820;
    v3 = *(ptr_u *)&g_14ab7f648;
    v4 = 0;
    do {
        v5 = v2 + v4;
        v6 = v5 + 4;
        v7 = *(uint32_u *)v6;
        if (v7 == 0x1ffff) goto continue_b4;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
        if ((v7 ^ v9) > 0x1ffff) goto continue_b4;
        v10 = v3->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b4;
        v11 = (void *)v3->f0x0_64;
        if (v11 == NULL) goto continue_b4;
        v12 = *(uint32_u *)v5;
        if (v12 == 0x1ffff) {
            v13 = 0;
        } else {
            v14 = *(ptr_u *)&g_14abb6918;
            v15 = v12 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) != 0) {
                v13 = 0;
            } else if ((v16 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                v13 = 0;
            } else {
                v13 = v15 * v14->f0x8_32 + v14->f0x0_64;
            }
        }
        if (v13 != (uint64_t)a1) goto continue_b4;
        v17 = v11 + v8 * v3->f0x8_32;
        if ((uint32_t)sub_1454b6840(v17) == 1) {
            v18 = v17 + 112;
            *(uint8_t *)v18 = *(uint8_t *)v18 & 0xfb;
        }
        *(uint32_u *)v6 = 0x1ffff;
    continue_b4:
        v4 = v4 + 24;
    } while ((uint64_t)(((int64_t)v1 << 3) + ((int64_t)v1 << 4)) != v4);
    return;
}
