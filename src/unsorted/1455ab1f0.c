#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ab1f0.h"
#include "unsorted/140007980.h"
#include "unsorted/140088c70.h"
#include "unsorted/140188d30.h"
#include "unsorted/140ba4bb0.h"
#include "unsorted/141d88780.h"
#include "unsorted/1455ab1d0.h"

void sub_1455ab1f0(void)
{
    uint16_t v1, v4;
    void *v2, *v15;
    uint32_t v3, v8, v9, v10, v16;
    uint64_t v5, v11, v12, v13;
    struct s_1455ab1f0_32 *v6;
    struct s_1455ab1f0_33 *v7;
    bool v14;
    int32_t v17;

    v1 = *(uint16_u *)&g_14a0242f0;
    v2 = *(ptr_u *)&g_14a0242e8;
    if (v1 == 0) {
        qsort(v2, 0, 8, sub_1455ab1d0); return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = (uint64_t)v3 << 3;
        v6 = *(ptr_u *)(v2 + v5);
        if (v6 == NULL || (v6->f0x4_8 & 4) == 0) goto continue_b2;
        v7 = *(ptr_u *)&g_1475287e0;
        v8 = ((uint64_t)v6 - v7->f0x0_64) / v7->f0x8_32;
        v9 = ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0x7f000000) | v8) + 0x1000000;
        v10 = (v9 & 0x7f000000) != 0 ? v9 : (v8 & 0xffffff) | 0x1000000;
        v11 = v7->f0x20_64;
        v7->f0x10_32 = v7->f0x10_32 - 1;
        v12 = v10 & 0xffffff;
        for (;;) {
            *(uint32_u *)(v7->f0x28_64 + (v12 << 2)) = ((uint32_t)v11 & 0xffffff) | (v10 & 0x7f000000);
            v13 = v7->f0x20_64;
            v14 = v11 == v13;
            v7->f0x20_64 = v14 ? ((v11 & 0xffffffff00000000) | v12) + 0x100000000 : v13;
            if (v11 != v13) {
                v11 = v14 ? v11 : v13;
            } else {
                break;
            }
        }
        if (v7->f0x18_64 != 0) {
            sub_140189080(v7, v6);
        }
        *(uint64_u *)(*(uint64_u *)&g_14a0242e8 + v5) = 0;
        v15 = *(ptr_u *)&g_14a0242e8;
        v16 = *(uint32_u *)&g_14a0242f0 - 1;
        *(uint16_u *)&g_14a0242f0 = v16;
        *(uint64_u *)(v15 + ((uint64_t)(v3 & 0xffff) << 3)) = *(uint64_u *)(v15 + ((uint64_t)(v16 & 0xffff) << 3));
        v3 = v3 - 1;
        v4 = *(uint16_u *)&g_14a0242f0;
        v2 = *(ptr_u *)&g_14a0242e8;
    continue_b2:
        v17 = v3 + 1;
        v3 = v17;
    } while ((int32_t)v3 < v4);
    qsort(v2, v4, 8, sub_1455ab1d0); return;
}
