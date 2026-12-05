#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586faa0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401292b0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/141354a50.h"
#include "unsorted/141667c00.h"
#include "unsorted/141aebfd0.h"
#include "unsorted/144059210.h"
#include "unsorted/144f16940.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"

uint64_t sub_14586faa0(struct class_1463c9130 *a1)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20;
    uint64_t v3;
    void *v4, *v15;
    struct s_144059210_0 *v7;
    struct s_14586faa0_32 *v8;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = a1->f0x40c_32;
    v2 = a1->f0x408_32;
    if ((uint8_t)sub_141354a50(v2, v1) == 0) {
        v3 = sub_141aec190(v2, v1);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
    }
    v4 = (void *)a1 + 968;
    sub_144f16940(v4, &local_20);
    v5 = ~local_20;
    if ((v5 & 0xfffffff) != 0) {
        return v5;
    }
    v6 = a1->f0x378_32;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = *(ptr_u *)&g_14abbe2e8;
        v9 = v6 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) {
            v7 = NULL;
        } else if ((v10 & 0x7fe0000) != (v6 & 0xfffe0000)) {
            v7 = NULL;
        } else {
            v7 = (struct s_144059210_0 *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    v3 = sub_144059210(v7);
    if (v3 == 0) {
        return v3;
    }
    v11 = *(uint32_u *)v3;
    v12 = *(uint32_u *)&g_147bbaa30;
    v3 = v11 / v12;
    v13 = *(uint32_u *)(*(uint64_u *)&g_147bbaa28 + ((uint64_t)(v11 % v12) << 2));
    if (v13 == -1) {
        a1->f0x3c4_32 = 0x3fffff;
        return v3;
    }
    v3 = *(uint64_u *)&g_147bbaa18;
    v14 = v13;
    for (;;) {
        v15 = (void *)(v3 + (uint64_t)v14 * 12);
        if (*(uint32_u *)v15 == v11) break;
        v16 = *(uint32_u *)(v15 + 8);
        if (v16 == -1) {
            a1->f0x3c4_32 = 0x3fffff;
            return v3;
        }
        v14 = v16;
    }
    v17 = *(uint32_u *)(v15 + 4);
    if (v17 != -1) {
        v18 = *(uint32_u *)&g_147bba9a4;
        v19 = v17 & 0x3fffff;
        v20 = ((v18 & 0x3f) << 22) | v19;
        a1->f0x3c4_32 = v20;
        if (v19 == 0x3fffff) {
            return v19;
        }
        sub_1451d0a60(&local_1c, v20, v18);
        v3 = sub_144fefc40(v4, local_1c, (__clobbered_r8 & 0xffffffffffff0000) | 36);
        return v3;
    }
    v3 = v17;
    a1->f0x3c4_32 = 0x3fffff;
    return v3;
}
