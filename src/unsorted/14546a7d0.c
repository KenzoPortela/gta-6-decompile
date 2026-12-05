#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14546a7d0.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140076200.h"
#include "unsorted/140322d70.h"
#include "unsorted/14038fc90.h"
#include "unsorted/14038fca0.h"
#include "unsorted/140439b40.h"
#include "unsorted/140a357a0.h"
#include "unsorted/140ad5c70.h"
#include "unsorted/140ad5cf0.h"
#include "unsorted/140ad5df0.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/14257fb80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145188870.h"

void sub_14546a7d0(struct s_14546a7d0_0 *a1, float a2)
{
    void *v1, *v19, *v21, *v25, *v27;
    struct s_14546a7d0_32 *v2;
    struct s_14546a7d0_33 *v3;
    struct s_14546a7d0_34 *v4;
    uint16_t v5, v6, v7, v15, v17;
    uint32_t v8, v11, v12, v13;
    struct s_140ad5cf0_0 *v9;
    struct s_14546a7d0_36 *v10;
    struct class_146622c78 *v14;
    uint128_t v16;
    uint64_t v18, v20, v22, v23, v24, v26;
    struct s_140ad5df0_0 *v28;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (void *)a1 + 8;
    local_78 = (uint64_t)v1;
    sub_14038fca0(v1);
    v2 = (struct s_14546a7d0_32 *)sub_144f97130(24);
    sub_140ad5c70(v2);
    v2->f0x10_8 = 1;
    local_70 = (uint64_t)v2;
    v3 = (struct s_14546a7d0_33 *)a1->f0x20ec0_64;
    v3->f0x10_64 = (uint64_t)v2;
    v4 = *(ptr_u *)&g_14abbf348;
    v5 = v4->f0x78_16;
    v6 = v4->f0xa8_16;
    v7 = v4->f0xe0_16;
    v8 = *(uint32_u *)(v4->f0x138_64 + 20);
    v9 = (struct s_140ad5cf0_0 *)sub_144f97130(48);
    if (v9 != NULL) {
        sub_140ad5cf0(v9, (uint16_t)(v4->f0x24_32 + 1), (uint16_t)(v7 + (v6 + (uint32_t)v5) + v8), 0, 0);
        v3 = (struct s_14546a7d0_33 *)a1->f0x20ec0_64;
    }
    v3->f0x28_64 = (uint64_t)v9;
    sub_14038fc90();
    sub_145188880(v1);
    v10 = (struct s_14546a7d0_36 *)a1->f0x20eb0_64;
    v11 = *(uint32_u *)(*(uint64_u *)&g_14abbf348 + 16);
    v12 = v10->f0x20_32;
    v13 = v10->f0xa8_32;
    v14 = (struct class_146622c78 *)sub_144f97130(112);
    if (v14 != NULL) {
        v15 = v11 + 1025;
        v16 = (uint128_t)as_u32(a2);
        v14->vt = (void *)&g_146187b70;
        sub_140ad5cf0((void *)v14 + 8, v15, v15, 1, 0);
        v17 = v14->f0x18_16;
        v18 = (uint64_t)v17 << 2;
        v19 = (void *)sub_144f97130(v18);
        if (v19 != NULL && v17 != 0) {
            v20 = ((uint64_t)v17 - 1) & 0x3fffffffffffffff;
            if (v20 < 7) {
                v21 = v19;
            } else {
                v22 = v20 + 1;
                if (v20 < 63) {
                    v23 = 0;
                } else {
                    v23 = v22 & 0x7fffffffffffffc0;
                    v24 = 0;
                    do {
                        v25 = v19 + (v24 << 2);
                        *(v256_u *)(v25 + 32) = v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff);
                        *(v256_u *)v25 = v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff);
                        *(v256_u *)(v25 + 96) = v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff);
                        *(v256_u *)(v25 + 64) = v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff);
                        *(v256_u *)(v25 + 160) = v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff);
                        *(v256_u *)(v25 + 128) = v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff);
                        *(v256_u *)(v25 + 224) = v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff);
                        *(v256_u *)(v25 + 192) = v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff);
                        v24 = v24 + 64;
                    } while (v23 != v24);
                    if (v22 == v23) goto L_b14;
                    if (((uint8_t)v22 & 0x38) == 0) {
                        v21 = v19 + (v23 << 2);
                        goto L_b12;
                    }
                }
                v26 = v22 & 0x7ffffffffffffff8;
                do {
                    *(v256_u *)(v19 + (v23 << 2)) = v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff);
                    v23 = v23 + 8;
                } while (v26 != v23);
                if (v22 == v26) goto L_b14;
                v21 = v19 + (v26 << 2);
            }
        L_b12:
            do {
                *(uint32_u *)v21 = 0xffff;
                v21 = v21 + 4;
            } while ((uint64_t)v21 != (uint64_t)v19 + v18);
        }
    L_b14:
        v14->f0x38_64 = (uint64_t)v19;
        v27 = (void *)v14 + 64;
        *(uint128_u *)v27 = 0;
        sub_14546aab0(v27, (uint16_t)(v13 + v12));
        v14->f0x50_32 = 0xffffffff;
        v14->vt = (void *)&g_146622c78;
        v14->f0x58_64 = (uint64_t)v2;
        *(uint128_t *)((void *)v14 + 96) = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    }
    *(ptr_u *)(a1->f0x20ec0_64 + 24) = v14;
    v28 = (struct s_140ad5df0_0 *)sub_144f97130(0x20bb0);
    if (v28 != NULL) {
        sub_140ad5df0(v28, a1->f0x20eb0_64, v14, 0, a2);
    }
    a1->f0x20eb8_64 = (uint64_t)v28;
    sub_145188870(); return;
}

void sub_14546aab0(struct s_14546aab0_0 *a1, uint32_t a2)
{
    uint32_t v1, v11, v14;
    void *v2, *v4, *v5, *v7, *v9, *v15, *v18, *v19, *v20, *v21, *v23, *v24, *v26, *v28, *v32;
    uint64_t v3, v6, v8, v10, v12, v13, v16, v17, v22, v25, v27, v29, v30, v31, v33;
    uint64_t local_60;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)a2 << 6;
        do {
            v4 = v2 + v3;
            *(uint32_u *)(v4 + 36) = 0;
            v5 = v4 + 40;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)(v4 + 32) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(v4 + 20) = 0;
            v7 = v4 + 24;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v4 + 16) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v4 + 4) = 0;
            v9 = v4 + 8;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)v4 = 0;
            *(uint64_u *)v9 = 0;
            v3 = v3 + 64;
        } while ((uint64_t)v1 << 6 != v3);
    } else {
        if (a1->f0x0_32 >= a2) {
            v11 = v1;
            v12 = a2;
            v13 = a1->f0x8_64;
        } else {
            v12 = a2;
            v13 = sub_144d9c140(8, v12 << 6);
            v14 = a1->f0x4_32;
            if (v14 != 0) {
                local_60 = v13;
                v15 = (void *)a1->f0x8_64;
                v16 = (uint64_t)v14 << 6;
                v17 = 0;
                do {
                    v18 = (void *)(v13 + v17);
                    if (v18 != NULL) {
                        v19 = v15 + v17;
                        *(uint128_u *)v18 = 0;
                        sub_140c4eb90(v18, v19);
                        v20 = v18 + 16;
                        *(uint128_u *)v20 = 0;
                        sub_140c4eb90(v20, v19 + 16);
                        v21 = v18 + 32;
                        *(uint128_u *)v21 = 0;
                        sub_14257fb80(v21, v19 + 32);
                        *(uint128_u *)(v18 + 48) = *(uint128_u *)(v19 + 48);
                    }
                    v17 = v17 + 64;
                } while (v16 != v17);
                v22 = 0;
                do {
                    v23 = v15 + v22;
                    *(uint32_u *)(v23 + 36) = 0;
                    v24 = v23 + 40;
                    v25 = *(uint64_u *)v24;
                    if (v25 != 0) {
                        sub_144d9c130(v25);
                    }
                    *(uint32_u *)(v23 + 32) = 0;
                    *(uint64_u *)v24 = 0;
                    *(uint32_u *)(v23 + 20) = 0;
                    v26 = v23 + 24;
                    v27 = *(uint64_u *)v26;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                    *(uint32_u *)(v23 + 16) = 0;
                    *(uint64_u *)v26 = 0;
                    *(uint32_u *)(v23 + 4) = 0;
                    v28 = v23 + 8;
                    v29 = *(uint64_u *)v28;
                    if (v29 != 0) {
                        sub_144d9c130(v29);
                    }
                    *(uint32_u *)v23 = 0;
                    *(uint64_u *)v28 = 0;
                    v22 = v22 + 64;
                } while (v16 != v22);
            }
            v30 = a1->f0x8_64;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            a1->f0x8_64 = v13;
            a1->f0x0_32 = a2;
            v11 = a1->f0x4_32;
        }
        if (v11 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v31 = (uint64_t)v11 << 6;
        v32 = (void *)(v13 + v31);
        v33 = (v12 << 6) - v31;
        do {
            if (v32 != NULL) {
                *(v256_u *)(v32 + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v32 = v256(0, 0, 0, 0);
            }
            v32 = v32 + 64;
            v33 = v33 - 64;
        } while (v33 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}
