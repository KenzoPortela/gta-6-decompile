#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14532f140.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1402ef0e0.h"
#include "unsorted/1405ec160.h"

void sub_14532f140(struct s_14532f140_0 *a1)
{
    int32_t v1;
    void *v2;
    struct s_14532f140_32 *v3;
    uint64_t v4, v5, v6, v7, v9, v10, v11, v12, v14, v15, v16, v17, v19, v20, v21, v22, v24, v25, v26,
        v27;
    struct s_14532f140_33 *v8;
    struct s_14532f140_34 *v13;
    struct s_14532f140_35 *v18;
    struct s_14532f140_36 *v23;

    if (a1->f0x198_8 != 0) {
        return;
    }
    if (a1->f0x1c4_8 != 9) {
        return;
    }
    v1 = a1->f0x6c_32;
    v2 = (void *)a1 + (int64_t)v1 * 80;
    if (*(uint32_u *)(v2 + 120) != 0) {
        v3 = *(ptr_u *)(a1->f0x160_64 + ((uint64_t)(uint32_t)(v1 * 5) << 3));
        v4 = sub_1405ec160(v3->f0x38_16, v3->f0x3a_16);
        v5 = *(uint64_u *)(v2 + 112);
        v6 = (uint32_t)v4 + v5 - 1;
        v7 = v5 & 0xffffffffffffffc0;
        do {
            __unknown("unlifted clwb mem=read",   v7);
            v7 = v7 + 64;
        } while (v7 <= v6);
    }
    if (*(uint32_u *)(v2 + 136) != 0) {
        v8 = *(ptr_u *)(a1->f0x160_64 + ((uint64_t)(uint32_t)((int64_t)v1 * 5 + 1) << 3));
        v9 = sub_1405ec160(v8->f0x38_16, v8->f0x3a_16);
        v10 = *(uint64_u *)(v2 + 128);
        v11 = (uint32_t)v9 + v10 - 1;
        v12 = v10 & 0xffffffffffffffc0;
        do {
            __unknown("unlifted clwb mem=read",   v12);
            v12 = v12 + 64;
        } while (v12 <= v11);
    }
    if (*(uint32_u *)(v2 + 152) != 0) {
        v13 = *(ptr_u *)(a1->f0x160_64 + ((uint64_t)(uint32_t)((int64_t)v1 * 5 + 2) << 3));
        v14 = sub_1405ec160(v13->f0x38_16, v13->f0x3a_16);
        v15 = *(uint64_u *)(v2 + 144);
        v16 = (uint32_t)v14 + v15 - 1;
        v17 = v15 & 0xffffffffffffffc0;
        do {
            __unknown("unlifted clwb mem=read",   v17);
            v17 = v17 + 64;
        } while (v17 <= v16);
    }
    if (*(uint32_u *)(v2 + 168) != 0) {
        v18 = *(ptr_u *)(a1->f0x160_64 + ((uint64_t)(uint32_t)((int64_t)v1 * 5 + 3) << 3));
        v19 = sub_1405ec160(v18->f0x38_16, v18->f0x3a_16);
        v20 = *(uint64_u *)(v2 + 160);
        v21 = (uint32_t)v19 + v20 - 1;
        v22 = v20 & 0xffffffffffffffc0;
        do {
            __unknown("unlifted clwb mem=read",   v22);
            v22 = v22 + 64;
        } while (v22 <= v21);
    }
    if (*(uint32_u *)(v2 + 184) != 0) {
        v23 = *(ptr_u *)(a1->f0x160_64 + ((uint64_t)(uint32_t)((int64_t)v1 * 5 + 4) << 3));
        v24 = sub_1405ec160(v23->f0x38_16, v23->f0x3a_16);
        v25 = *(uint64_u *)(v2 + 176);
        v26 = (uint32_t)v24 + v25 - 1;
        v27 = v25 & 0xffffffffffffffc0;
        do {
            __unknown("unlifted clwb mem=read",   v27);
            v27 = v27 + 64;
        } while (v27 <= v26);
    }
    return;
}
