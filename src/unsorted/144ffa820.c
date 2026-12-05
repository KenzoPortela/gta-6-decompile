#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ffa820.h"
#include "unsorted/140001000.h"
#include "unsorted/140080df0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144ffa120.h"

int8_t sub_144ffa820(uint32_t a1, uint32_t a2)
{
    struct s_144ffa820_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v8, v10, v11;
    void *v7;
    struct s_144ffa820_33 *v9;
    uint64_t v12, v13, v16;
    struct s_144ffa120_0 *v14;
    struct s_144ffa820_34 *v15;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0xfffe0000;
    v3 = a1 & 0x1ffff;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    v5 = ~v4 & v1->f0x30_32;
    v6 = v4 & 0x7fe0000;
    if ((v5 != 0 || v6 != v2) && ((v5 == 0) & (v6 == v2)) != 1) {
        return 0;
    }
    v7 = (void *)v1->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = a2 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return 0;
    }
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
    if (v9 == NULL) {
        return 0;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v8 << 2));
    if (((v10 >> 17) & 0x3ff) != a2 >> 22 || (v11 = v9->f0x30_32, (v10 & v11) != v11)) {
        return 0;
    }
    v12 = v9->f0x0_64;
    if (v12 != 0) {
        v13 = v8 * v9->f0x8_32;
        v14 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(v7 + v3 * v1->f0x8_32 + 156));
        if (v14 != NULL) {
            v15 = (struct s_144ffa820_34 *)sub_144ffa120(v14, v12 + v13);
            if (v15 != NULL) {
                v16 = sub_144fd5390(v15->f0x50_32);
                if ((uint8_t)v16 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
