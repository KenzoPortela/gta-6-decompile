#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b82a50.h"
#include "unsorted/140007980.h"
#include "unsorted/14006d200.h"
#include "unsorted/140151590.h"
#include "unsorted/140188d30.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140b82860.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f21090.h"

void sub_141b82a50(struct s_141b82a50_0 *a1, uint32_t a2, struct s_141b82bb0_0 *a3)
{
    uint32_t v1, v6, v7, v8;
    void *v2, *v3;
    uint64_t v4, v9, v10, v11;
    struct s_141b82a50_32 *v5;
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
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 33) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 209);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return;
    }
    sub_141b82bb0(a3);
    v5 = *(ptr_u *)&g_1499aadc8;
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

void sub_141b82bb0(struct s_141b82bb0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x68_64 = 6;
    a1->f0x5c_32 = 0;
    v1 = a1->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x4c_32 = 0;
    v2 = a1->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    return;
}
