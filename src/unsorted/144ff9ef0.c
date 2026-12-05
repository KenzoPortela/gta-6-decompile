#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ff9ef0.h"
#include "unsorted/140001000.h"
#include "unsorted/140067d10.h"
#include "unsorted/14013d760.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144ffa0a0.h"
#include "unsorted/144ffa120.h"
#include "unsorted/144ffa230.h"

int32_t sub_144ff9ef0(struct s_144ff9ef0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v12, v13;
    struct s_144ff9ef0_32 *v2;
    void *v8;
    uint64_t v10, v14, v15, v18;
    struct s_144ff9ef0_33 *v11;
    struct s_144ffa120_0 *v16;
    struct s_144ffa0a0_0 *v17;
    uint128_t local_38;

    if (a1->f0x60_8 != 0) {
        return sub_144fa06b0((void *)a1 + 32, a2);
    }
    v1 = a1->f0x10_32;
    if (v1 == 0x1ffff) {
        return sub_144fa06b0((void *)a1 + 32, a2);
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0xfffe0000;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
    v6 = ~v5 & v2->f0x30_32;
    v7 = v5 & 0x7fe0000;
    if ((v6 != 0 || v7 != v3) && ((v6 == 0) & (v7 == v3)) != 1) {
        return sub_144fa06b0((void *)a1 + 32, a2);
    }
    v8 = (void *)v2->f0x0_64;
    if (v8 == NULL) {
        return sub_144fa06b0((void *)a1 + 32, a2);
    }
    v9 = a1->f0x48_32;
    v10 = (uint64_t)v9 & 0x1ffff;
    if (v10 == 0x1ffff) {
        return sub_144fa06b0((void *)a1 + 32, a2);
    }
    v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
    if (v11 == NULL) {
        return sub_144fa06b0((void *)a1 + 32, a2);
    }
    v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
    if (((v12 >> 17) & 0x3ff) != v9 >> 22) {
        return sub_144fa06b0((void *)a1 + 32, a2);
    }
    v13 = v11->f0x30_32;
    if ((v12 & v13) != v13) {
        return sub_144fa06b0((void *)a1 + 32, a2);
    }
    v14 = v11->f0x0_64;
    if (v14 == 0) {
        return sub_144fa06b0((void *)a1 + 32, a2);
    }
    v15 = (uint32_t)v10 * v11->f0x8_32;
    v16 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(v8 + v4 * v2->f0x8_32 + 156));
    if (v16 == NULL) {
        return sub_144fa06b0((void *)a1 + 32, a2);
    }
    v17 = (struct s_144ffa0a0_0 *)sub_144ffa120(v16, v14 + v15);
    if (v17 == NULL) {
        return sub_144fa06b0((void *)a1 + 32, a2);
    }
    if (a3 == 1) {
        local_38 = *(uint128_t *)((void *)v17 + 16);
    } else {
        sub_144ffa0a0(v17, &local_38);
    }
    *(uint128_t *)a2 = local_38;
    local_38 = 0;
    v18 = sub_144ffa230((void *)a1 + 32, &local_38, 0);
    if ((uint8_t)v18 != 0) {
        *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, local_38);
    }
    return (v18 & 0xffffffffffffff00) | 1;
}
