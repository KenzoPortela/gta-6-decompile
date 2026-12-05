#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141630b20.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14036afc0.h"
#include "unsorted/14036b000.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/1433c6b30.h"

void sub_141630b20(struct s_141630b20_0 *a1, void *a2)
{
    struct s_140e216b0_0 *v1;
    struct s_14036b000_0 *v2;

    v1 = (struct s_140e216b0_0 *)a1->f0x740_64;
    if (v1 == a2) {
        sub_141630b50(a1, v1); return;
    }
    v2 = (struct s_14036b000_0 *)a1->f0x748_64;
    if (v2 != a2) {
        return;
    }
    sub_141630c80(a1, v2); return;
}

void sub_141630b50(struct s_141630b50_0 *a1, struct s_140e216b0_0 *a2)
{
    uint32_t v1, v3, v5, v10, v12;
    uint64_t v2, v6, v7, v8, v9;
    struct s_141630b50_33 *v4;
    struct s_141630b50_32 *v11;
    uint32_t local_34;
    uint8_t local_30[16];

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 7) {
        if ((uint8_t)sub_140e22680(a2, 0) == 0) {
            return;
        }
        v2 = a1->f0x10_64;
        if (v2 == 0) {
            v3 = 0x1ffff;
        } else {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        }
        local_34 = v3;
        *(ptr_u *)local_30 = &local_34;
        *(ptr_u *)&local_30[8] = (void *)sub_1433c92a0;
        v6 = (uint64_t)sub_1413b41f0;
        v7 = (uint64_t)local_30;
        v8 = (uint64_t)sub_140004380;
    } else {
        if (v1 != 6) {
            return;
        }
        if ((uint8_t)sub_140e218b0(a2) == 0) {
            if ((uint8_t)sub_140e216b0(a2) == 0) {
                return;
            }
        }
        v9 = a1->f0x10_64;
        if (v9 == 0) {
            v10 = 0x1ffff;
        } else {
            v11 = *(ptr_u *)&g_14abb6918;
            v12 = (uint32_t)((v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        }
        local_34 = v10;
        *(ptr_u *)local_30 = &local_34;
        *(ptr_u *)&local_30[8] = (void *)sub_1433c92a0;
        v6 = (uint64_t)sub_1413b41f0;
        v7 = (uint64_t)local_30;
        v8 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v7 + 16) = v6;
    *(uint64_u *)(v7 + 24) = v8;
    sub_1402e5b80(4, v7);
    return;
}

void sub_141630c80(struct s_141630c80_0 *a1, struct s_14036b000_0 *a2)
{
    uint32_t v1, v3, v5, v10, v12;
    uint64_t v2, v6, v7, v8, v9;
    struct s_141630c80_33 *v4;
    struct s_141630c80_32 *v11;
    uint32_t local_34;
    uint8_t local_30[16];

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 == 13) {
        if ((uint8_t)sub_14036b000(a2, 0) == 0) {
            if ((uint8_t)sub_140e246c0(a2, 0) == 0) {
                return;
            }
        }
        v2 = a1->f0x10_64;
        if (v2 == 0) {
            v3 = 0x1ffff;
        } else {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        }
        local_34 = v3;
        *(ptr_u *)local_30 = &local_34;
        *(ptr_u *)&local_30[8] = (void *)sub_1433c92a0;
        v6 = (uint64_t)sub_1413b41f0;
        v7 = (uint64_t)local_30;
        v8 = (uint64_t)sub_140004380;
    } else {
        if (v1 != 12) {
            return;
        }
        if ((uint8_t)sub_140e25cb0(a2) == 0) {
            return;
        }
        v9 = a1->f0x10_64;
        if (v9 == 0) {
            v10 = 0x1ffff;
        } else {
            v11 = *(ptr_u *)&g_14abb6918;
            v12 = (uint32_t)((v9 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
            v10 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
        }
        local_34 = v10;
        *(ptr_u *)local_30 = &local_34;
        *(ptr_u *)&local_30[8] = (void *)sub_1433c92a0;
        v6 = (uint64_t)sub_1413b41f0;
        v7 = (uint64_t)local_30;
        v8 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)(v7 + 16) = v6;
    *(uint64_u *)(v7 + 24) = v8;
    sub_1402e5b80(4, v7);
    return;
}
