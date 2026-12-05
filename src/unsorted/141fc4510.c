#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc4510.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14011c6a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14048a1e0.h"

void sub_141fc4510(struct s_141fc4510_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v13, v14, v16, v20;
    void *v2, *v9, *v10;
    uint64_t v6, v15, v17, v18, v21;
    struct s_141fc4510_32 *v7;
    struct s_14048ab40_0 *v11;
    struct s_141fc4510_33 *v12;
    bool v19;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 656 + (v4 & 0xf) * 40;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 656) {
        return;
    }
    v7 = v2 + (v6 + 16);
    for (;;) {
        v8 = v7->f0x1c_32;
        if (v8 != 0) {
            v9 = (void *)v7->f0x20_64;
            v10 = v9;
            do {
                v11 = *(ptr_u *)v10;
                if (v11 == NULL) goto continue_b14;
                sub_14048aae0(v11);
                v12 = *(ptr_u *)&g_14a02df88;
                v13 = ((uint64_t)v11 - v12->f0x0_64) / v12->f0x8_32;
                v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
                v15 = v12->f0x20_64;
                v16 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
                v12->f0x10_32 = v12->f0x10_32 - 1;
                v17 = v16 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v12->f0x28_64 + (v17 << 2)) = ((uint32_t)v15 & 0x1ffff) | (v16 & 0xfffe0000);
                    v18 = v12->f0x20_64;
                    v19 = v15 == v18;
                    v12->f0x20_64 = v19 ? ((v15 & 0xffffffff00000000) | v17) + 0x100000000 : v18;
                    if (v15 != v18) {
                        v15 = v19 ? v15 : v18;
                    } else {
                        break;
                    }
                }
                if (v12->f0x18_64 != 0) {
                    sub_140189080(v12, v11);
                }
            continue_b14:
                *(uint64_u *)v10 = 0;
                v10 = v10 + 32;
            } while ((uint64_t)v10 != ((uint64_t)v8 << 5) + (uint64_t)v9);
        }
        if (v4 == v3) {
            v20 = v3;
        } else {
            v20 = v4 + 1;
            for (;;) {
                if (v20 >= v3) {
                    if (v20 == v3) {
                        v20 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v20 >> 4) * 656 + (v20 & 0xf)))) break;
                v20 = v20 + 1;
            }
        }
        v21 = (uint64_t)(v20 >> 4) * 656 + (uint64_t)v2 + (uint64_t)(v20 & 0xf) * 40;
        if (v21 == (uint64_t)(a1->f0x0_32 & 0xfffffff) * 656 + a1->f0x8_64) break;
        v7 = (struct s_141fc4510_32 *)(v21 + 16);
        v4 = v20;
    }
    return;
}
