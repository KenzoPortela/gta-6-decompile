#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142531760.h"
#include "unsorted/140001000.h"
#include "unsorted/141dfbe60.h"
#include "unsorted/1450d8ed0.h"

void sub_142531760(struct s_142531760_0 *a1)
{
    struct s_142531760_33 *v1;
    uint32_t v2, v4, v6, v7, v9, v10, v11, v12, v13, v15;
    struct s_142531760_34 *v3;
    void *v5;
    uint64_t v8, v14;

    v1 = (struct s_142531760_33 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = (void *)v3->f0x28_64;
    v6 = v3->f0x30_32;
    v7 = *(uint32_u *)(v5 + ((uint64_t)v4 << 2));
    if ((~v7 & v6) != 0) {
        return;
    }
    if ((v7 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v8 = v3->f0x0_64;
    if (v8 == 0) {
        return;
    }
    v9 = v3->f0x8_32;
    v10 = v1->f0xe98_32;
    v11 = v4 * v9;
    if (v10 != 0x1ffff) {
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v5 + ((uint64_t)v12 << 2));
        if ((~v13 & v6) != 0) {
            v14 = 0;
        } else if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
            v14 = 0;
        } else {
            v14 = v8 + v12 * v9;
        }
    } else {
        v14 = 0;
    }
    if (v14 != v8 + v11) {
        v15 = (v11 / v9) & 0x1ffff;
        v1->f0xe98_32 = (*(uint32_u *)(v5 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    }
    v1->f0xa28_32 = *(uint32_u *)&g_14abbef40;
    return;
}
