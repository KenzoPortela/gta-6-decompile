#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a2a30.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140151590.h"
#include "unsorted/14015aa60.h"
#include "unsorted/140188d30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f21090.h"

void sub_1420a2a30(struct s_1420a2a30_0 *a1, uint32_t a2, struct s_1420a2a30_2 *a3)
{
    uint32_t v1, v6, v14, v15, v16;
    void *v2, *v3, *v5, *v8, *v9, *v11, *v12;
    uint64_t v4, v7, v10, v17, v18, v19;
    struct s_1420a2a30_32 *v13;
    bool v20;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = v3 + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 25) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 93);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    v5 = (void *)a3->f0x18_64;
    v6 = a3->f0x14_32;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = v5 + v7;
            *(uint32_u *)(v8 + 44) = 0;
            v9 = v8 + 48;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v8 + 40) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(v8 + 4) = 0;
            v11 = v8 + 8;
            v12 = *(ptr_u *)v11;
            if ((uint64_t)v5 + 16 + v7 != (uint64_t)v12 && v12 != NULL) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)v8 = 3;
            *(uint64_u *)v11 = 0;
            v7 = v7 + 72;
        } while (((uint64_t)v6 << 3) + ((uint64_t)v6 << 6) != v7);
        v5 = (void *)a3->f0x18_64;
    }
    a3->f0x14_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a3->f0x10_32 = 0;
    a3->f0x18_64 = 0;
    v13 = *(ptr_u *)&g_1499aafc0;
    v14 = ((uint64_t)a3 - v13->f0x0_64) / v13->f0x8_32;
    v15 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    v16 = v15 < 0xfffe0000 ? v15 + 0x20000 : (v14 & 0x1ffff) | 0x20000;
    v17 = v13->f0x20_64;
    v13->f0x10_32 = v13->f0x10_32 - 1;
    v18 = v16 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v13->f0x28_64 + (v18 << 2)) = ((uint32_t)v17 & 0x1ffff) | (v16 & 0xfffe0000);
        v19 = v13->f0x20_64;
        v20 = v17 == v19;
        v13->f0x20_64 = v20 ? ((v17 & 0xffffffff00000000) | v18) + 0x100000000 : v19;
        if (v17 != v19) {
            v17 = v20 ? v17 : v19;
        } else {
            break;
        }
    }
    if (v13->f0x18_64 != 0) {
        sub_140189080(v13, a3); return;
    }
    return;
}
