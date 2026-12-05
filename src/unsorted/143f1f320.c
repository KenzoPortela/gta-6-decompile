#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f1f320.h"
#include "unsorted/140007980.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140151590.h"
#include "unsorted/140188d30.h"
#include "unsorted/140f215f0.h"

void sub_143f1f320(struct s_143f1f320_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v5, v6, v7;
    void *v2, *v3;
    struct s_143f1f320_32 *v4;
    uint64_t v8, v9, v10;
    bool v11;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        do {
            if ((uint8_t)((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = v3 + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 14) << 1)) = 0xffff;
    if (a3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_1499aaf78;
    v5 = (a3 - v4->f0x0_64) / v4->f0x8_32;
    v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
    v8 = v4->f0x20_64;
    v4->f0x10_32 = v4->f0x10_32 - 1;
    v9 = v7 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v8 & 0x1ffff) | (v7 & 0xfffe0000);
        v10 = v4->f0x20_64;
        v11 = v8 == v10;
        v4->f0x20_64 = v11 ? ((v8 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
        if (v8 != v10) {
            v8 = v11 ? v8 : v10;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 == 0) {
        return;
    }
    sub_140189080(v4, a3); return;
}
