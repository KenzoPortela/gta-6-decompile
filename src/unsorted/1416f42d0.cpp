#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416f42d0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004c030.h"
#include "unsorted/1402d6680.h"
#include "unsorted/1404de320.h"
#include "unsorted/1405583d0.h"
#include "unsorted/140ca90e0.h"
#include "unsorted/141564100.h"
#include "unsorted/14430df60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14519eab0.h"

struct class_1465c63a0 *class_1465c6480::vf4(uint64_t a2)
{
    struct s_1416f42d0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465c63a0 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1465c63a0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465c63a0 *)(v8))->ctor(this, a2);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1465c63a0 *class_1465c63a0::ctor(struct class_1465c6480 *a2, uint64_t a3)
{
    struct class_1465c63a0 *self = this;
    ((struct class_14647b600 *)((struct class_14647b600 *)self))->ctor(((void *)(a3)));
    self->vt = ((struct class_1465c63a0_vtbl *)((void *)&g_1465c63a0));
    *(uint128_u *)&self->f0x20_32 = 0;
    sub_14055c560(((struct s_14055c560_0 *)(((char *)((void *)self)) + 48)));
    *(uint128_u *)(((char *)((void *)self)) + 80) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 92) = 0;
    self->f0x70_64 = (uint64_t)a2;
    if (self->f0x20_32 * 1392 <= 499) {
        sub_1416f4400(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 32)), 5);
        if (self->f0x58_32 * 1392 > 499) {
            return self;
        }
    }
    sub_1416f45d0(((struct s_1400262f0_0 *)(((char *)((void *)self)) + 88)), 5);
    return self;
}

void sub_1416f4400(struct s_1416f4400_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v21, *v23, *v28;
    uint32_t v2, v16, v17, v18, v19, v20, v25, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v22;
    uint128_t v24;
    v256_t v27;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 784;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v10 + v11))) + 8) = 0x8080808080808080;
        v11 = v11 + 784;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v12 = v1;
    for (;;) {
        v13 = 0;
        do {
            v14 = ((char *)(v12)) + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b12;
            v15 = (uint64_t)v12 + 16 + v13 * 48;
            v16 = *(uint32_u *)v15;
            v17 = a1->f0x0_32 - 1;
            v18 = ((v16 >> 16) ^ v16) * 0x85ebca6b;
            v19 = ((v18 >> 13) ^ v18) * 0xc2b2ae35;
            v20 = (v19 >> 16) ^ v19;
            v21 = (void *)a1->f0x8_64;
            v22 = (v20 >> 7) & v17;
            for (;;) {
                v23 = ((char *)(v21)) + v22 * 784;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v17;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            v27 = *(v256_u *)v15;
            v28 = ((char *)(v23)) + v26 * 48;
            *(v256_u *)(((char *)(v28)) + 32) = *(v256_u *)(v15 + 16);
            *(v256_u *)(((char *)(v28)) + 16) = v27;
            *(uint8_t *)v14 = 128;
        continue_b12:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = ((char *)(v12)) + 784;
        if ((uint64_t)v12 == (uint64_t)v2 * 784 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_1416f45d0(struct s_1416f45d0_0 *a1, uint32_t a2)
{
    void *v1, *v12, *v14, *v15, *v23, *v27, *v28, *v29, *v30, *v31;
    uint32_t v2, v17, v18, v19, v20, v21, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v16, v22, v26;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 1680;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v10 + v11))) + 8) = 0x8080808080808080;
        v11 = v11 + 1680;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v12 = v1;
    for (;;) {
        v13 = 0;
        do {
            v14 = ((char *)(v12)) + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b13;
            v15 = (void *)a1->f0x8_64;
            v16 = (uint64_t)v12 + 16 + v13 * 104;
            v17 = *(uint32_u *)v16;
            v18 = a1->f0x0_32 - 1;
            v19 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
            v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
            v21 = (v20 >> 16) ^ v20;
            v22 = (v21 >> 7) & v18;
            for (;;) {
                v23 = ((char *)(v15)) + v22 * 1680;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v18;
            }
            v26 = ctz32(v25);
            v27 = (void *)(v16 + 8);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v21 & 0x7f;
            v28 = ((char *)(v23)) + v26 * 104;
            v29 = ((char *)(v28)) + 24;
            *(uint32_u *)(((char *)(v28)) + 16) = *(uint32_u *)v16;
            *(ptr_u *)(((char *)(v28)) + 32) = ((char *)(v28)) + 40;
            *(uint64_u *)v29 = 2;
            sub_14430df60(((struct s_140253d00_0 *)(v29)), ((struct s_140058f30_0 *)(v27)));
            *(uint8_t *)v14 = 128;
            *(uint32_u *)(v16 + 12) = 0;
            v30 = (void *)(v16 + 16);
            v31 = *(ptr_u *)v30;
            if (((v31 == NULL) | (v16 + 24 == (uint64_t)v31)) == 0) {
                sub_144d9c130(((uint64_t)(v31)));
            }
            *(uint32_u *)v27 = 2;
            *(uint64_u *)v30 = 0;
        continue_b13:
            v13 = v13 + 1;
        } while (v13 != 16);
        v12 = ((char *)(v12)) + 1680;
        if ((uint64_t)v12 == (uint64_t)v2 * 1680 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}
