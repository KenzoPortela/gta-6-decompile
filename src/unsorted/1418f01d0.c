#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418f01d0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140151590.h"
#include "unsorted/1401516f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140511410.h"
#include "unsorted/14152fbc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f21090.h"

void sub_1418f01d0(struct s_1418f01d0_0 *a1, uint32_t a2, struct s_1418f03b0_0 *a3)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3;
    uint64_t v4, v9, v10, v11;
    struct s_1418f01d0_32 *v5;
    bool v12;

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
    *(uint16_u *)(*(uint64_u *)&g_14abbe030 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbe024 + 7) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 75);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    sub_1418f03b0(a3);
    v5 = *(ptr_u *)&g_1499aaf50;
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v10 = v8 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
        v11 = v5->f0x20_64;
        v12 = v9 == v11;
        v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
        if (v9 != v11) {
            v9 = v12 ? v9 : v11;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, a3); return;
    }
    return;
}

void sub_1418f0330(struct s_1418f0330_0 *a1, struct s_1418f0330_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = v2;
        do {
            ((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3);
            v3 = v3 + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    class_1465288b0__vf2_off1(a2);
    a2->f0x8_64 = 0;
    return;
}

void class_1465288b0__vf2_off1(struct s_141531e50_0 *a1)
{
    sub_141531e50(a1, 0);
    sub_1418f03a0(a1); return;
}

int32_t sub_1418f03a0(struct s_1418f03a0_0 *a1)
{
    a1->f0x1c_32 = 0;
    a1->f0x2c_32 = 0;
    a1->f0x3c_32 = 0;
    return 0;
}

void sub_1418f03b0(struct s_1418f03b0_0 *a1)
{
    uint64_t v1, v2, v3;

    sub_141531e50(a1, 0);
    sub_1418f03a0(a1);
    a1->f0x3c_32 = 0;
    v1 = a1->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    a1->f0x2c_32 = 0;
    v2 = a1->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x1c_32 = 0;
    v3 = a1->f0x20_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    return;
}
