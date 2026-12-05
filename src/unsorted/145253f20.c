#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145253f20.h"
#include "unsorted/140003730.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140047d40.h"
#include "unsorted/1404322e0.h"
#include "unsorted/140e6d890.h"
#include "unsorted/14558bf40.h"

void sub_145253f20(struct s_145253f20_0 *a1, void *a2)
{
    struct s_145253f20_32 *v1;
    uint32_t v2, v6, v8, v11, v13;
    struct s_145253f20_33 *v3;
    uint64_t v4, v10;
    struct s_145253f20_37 *v5;
    struct s_145253f20_34 *v7;
    struct s_145253f20_35 *v9;
    struct s_145253f20_36 *v12;

    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = ((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32;
    if (*(uint16_u *)(a1->f0x7e8_64 + ((uint64_t)(uint16_t)v2 << 1)) != 0xffff) {
        sub_140e6d890((void *)a1 + 2008, v2);
    }
    v3 = (struct s_145253f20_33 *)a1->f0xab8_64;
    if (v3->f0x44_32 != 0) {
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)&g_14abbe2e8;
            v6 = ((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32;
            sub_14558bf40(*(uint64_u *)(v3->f0x48_64 + (v4 << 3)), v6);
            v4 = v4 + 1;
            if (v4 >= v3->f0x44_32) break;
        }
    }
    v7 = (struct s_145253f20_34 *)a1->f0xac8_64;
    v8 = v7->f0x44_32;
    if (v8 == 0) {
        return;
    }
    v9 = *(ptr_u *)&g_14abbe2e8;
    v10 = 0;
    v11 = v8;
    do {
        v12 = *(ptr_u *)(v7->f0x48_64 + (v10 << 3));
        v13 = ((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32;
        if (*(uint16_u *)(v12->f0x10_64 + ((uint64_t)(uint16_t)v13 << 1)) != 0xffff) {
            sub_140e6d890(v12, v13);
            v11 = v7->f0x44_32;
            v9 = *(ptr_u *)&g_14abbe2e8;
        }
        v10 = v10 + 1;
    } while (v10 < v11);
    return;
}
