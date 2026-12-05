#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142704ec0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/14007a980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402a6520.h"
#include "unsorted/140557b60.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141fbbac0.h"
#include "unsorted/143b426a0.h"
#include "unsorted/14529f910.h"
#include "unsorted/1453ffbd0.h"

struct class_146247b30 *class_146247b30::ctor(struct class_14652a400 *a2, struct s_14007c4d0_32 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    struct class_146247b30 *self = this;
    uint32_t v1, v2, v3, v5, v7;
    uint64_t v4;
    struct s_142704ec0_32 *v6;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    ((struct class_146209880 *)((struct class_146209880 *)self))->ctor();
    self->f0xbc_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 196) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 228) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 260) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 292) = v256(0, 0, 0, 0);
    *(uint128_u *)&self->f0xa0_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 328) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 344) = v256(0, 0, 0, 0);
    self->f0x10_32 = 429;
    self->vt = ((struct class_146247b30_vtbl *)((void *)&g_146247b30));
    self->f0x178_64 = 8;
    self->f0x1c0_32 = 0x1ffff;
    if (v4 == 0) {
        v5 = 0x1ffff;
    } else {
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = (uint32_t)((v4 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    self->f0x1c0_32 = v5;
    self->f0xa0_32 = a3->f0x0_32;
    self->f0xa4_32 = a3->f0x4_32;
    self->f0xa8_32 = a3->f0x8_32;
    self->f0xac_32 = a3->f0xc_32;
    self->f0xb0_32 = a4;
    self->f0xb4_32 = v1;
    self->f0xb8_32 = v2;
    self->f0xbc_32 = v3;
    if (a2 != NULL) {
        sub_143b426a0(a2, ((struct s_140005030_32 *)(((char *)((void *)self)) + 376)));
    }
    return self;
}

struct class_146247b30 *class_146247b30::deleting_dtor(uint32_t a2)
{
    struct s_142705020_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    bool v6;

    this->f0x178_64 = 8;
    class_146209880__dtor((struct class_146209880 *)this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x28_64 + (v2 >> 3);
    *(uint8_t *)v3 = *(uint8_t *)v3 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v2 & 7));
    v4 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    for (;;) {
        *(uint32_u *)(v1->f0x0_64 + v1->f0x8_32 * v2) = v4;
        v5 = v1->f0x20_64;
        v6 = v4 == v5;
        v1->f0x20_64 = v6 ? ((v4 & 0xffffffff00000000) | v2) + 0x100000000 : v5;
        if (v4 != v5) {
            v4 = v6 ? v4 : v5;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

struct class_146247b30 *class_146247b30::vf1()
{
    struct class_146247b30 *v1;
    int32_t v2;
    uint64_t v3, v4, v7, v12;
    void *v5, *v11, *v14, *v15, *v16;
    uint32_t v6, v9, v10, v13, v19;
    struct s_1427050e0_32 *v8;
    uint8_t v17;
    struct s_1427050e0_33 *v18;

    v1 = (struct class_146247b30 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
    v1->vt = ((struct class_146247b30_vtbl *)((void *)&g_1462b3650));
    memcpy(((char *)((void *)v1)) + 160, ((char *)((void *)this)) + 160, 216);
    v1->f0x10_32 = 429;
    v1->vt = ((struct class_146247b30_vtbl *)((void *)&g_146247b30));
    v1->f0x178_64 = 8;
    v1->f0x1c0_32 = 0x1ffff;
    v1->f0x1c0_32 = this->f0x1c0_32;
    v2 = this->f0x17c_32;
    if (v2 < 1) {
        return v1;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = ((char *)((void *)this)) + v3;
        v6 = *(uint32_u *)(((char *)(v5)) + 384);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) goto continue_b9;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) goto continue_b9;
        v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
        if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b9;
        v10 = v8->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b9;
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            v12 = (uint32_t)v7 * v8->f0x8_32;
            v13 = v4 + 1;
            v1->f0x17c_32 = v13;
            v14 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v4 << 3);
            v15 = ((char *)(v14)) + 384;
            *(uint64_u *)v15 = 0x1ffff;
            v16 = ((char *)(v11)) + v12;
            v17 = *(uint8_t *)(((char *)(v16)) + 48);
            v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3))));
            v19 = (uint32_t)(((uint64_t)v16 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
            *(uint32_u *)v15 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
            *(uint32_u *)(((char *)(v14)) + 388) = *(uint32_u *)(((char *)(v5)) + 388);
            v4 = v13;
        }
    continue_b9:
        v3 = v3 + 8;
    } while ((uint64_t)((int64_t)v2 << 3) != v3);
    return v1;
}

int8_t class_1462b3650::vf2(struct s_140003340_34 *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (a2->f0x10_32 != this->f0x10_32) {
        v1 = 0;
    } else {
        v2 = memcmp(((char *)((void *)a2)) + 160, ((char *)((void *)this)) + 160, 216);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}

int32_t class_146247b30::vf7(uint64_t a2, uint32_t a3)
{
    uint32_t v1, v5, v8, v9, v16, v18, v19, v22;
    uint64_t v2, v6, v11, v12, v13, v14, v15;
    int32_t v3;
    void *v4, *v10, *v20, *v21;
    struct s_1427052d0_32 *v7;
    struct s_1427052d0_33 *v17;
    uint32_t local_7c;
    uint8_t local_78[32];

    v1 = this->f0x17c_32;
    local_7c = a3;
    *(uint64_u *)&local_78[24] = a2;
    this->f0xc0_8 = v1;
    this->f0x144_8 = v1;
    if ((uint8_t)v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = ((char *)((void *)this)) + v2;
            v5 = *(uint32_u *)(((char *)(v4)) + 384);
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 == 0x1ffff) goto continue_b9;
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) goto continue_b9;
            v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            if (((v8 >> 17) & 0x3ff) != v5 >> 22 || (v9 = v7->f0x30_32, (v8 & v9) != v9)) goto continue_b9;
            v10 = (void *)v7->f0x0_64;
            if (v10 == NULL) goto continue_b9;
            v11 = (uint32_t)v6 * v7->f0x8_32;
            *(uint128_t *)local_78 = 0;
            sub_141fbbac0(((struct s_1400016d0_33 *)(((char *)(v10)) + v11)), ((struct s_140007b80_0 *)(local_78)), 2);
            v12 = *(uint64_u *)local_78;
            v13 = v3;
            v14 = *(uint64_u *)&local_78[8];
            v15 = (uint64_t)this + 196 + (v13 << 4);
            *(uint32_u *)v15 = v12;
            *(uint32_u *)(v15 + 4) = (uint32_t)(v12 >> 32);
            *(uint32_u *)(v15 + 8) = v14;
            *(uint32_u *)(v15 + 12) = (uint32_t)(v14 >> 32);
            *(uint32_u *)(((char *)((void *)this)) + (v13 << 2) + 328) = *(uint32_u *)(((char *)(v4)) + 388);
            if (v3 > 6) break;
            v3 = v3 + 1;
        continue_b9:
            v2 = v2 + 8;
        } while ((uint64_t)v1 << 3 != v2);
    }
    v16 = this->f0x1c0_32;
    if (v16 != 0x1ffff) {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((~v19 & v17->f0x30_32) == 0 && (v19 & 0x7fe0000) == (v16 & 0xfffe0000)) {
            v20 = (void *)v17->f0x0_64;
            if (v20 != NULL) {
                sub_1402a6520(((struct s_1400016d0_33 *)(((char *)(v20)) + v18 * v17->f0x8_32)), ((struct s_14007c4d0_32 *)(((char *)((void *)this)) + 360)), 2);
            }
        }
    }
    v21 = *(ptr_u *)&local_78[24];
    if (v21 == NULL) {
        v22 = 1;
    } else if (local_7c != 216) {
        v22 = 2;
    } else {
        memcpy(v21, ((char *)((void *)this)) + 160, 216);
        v22 = 0;
    }
    return v22;
}

struct class_1462b3650 *class_1462b3650::vf1()
{
    struct class_1462b3650 *v1;

    v1 = (struct class_1462b3650 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462b3650_vtbl *)((void *)&g_1462b3650));
        memcpy(((char *)((void *)v1)) + 160, ((char *)((void *)this)) + 160, 216);
        v1->f0x10_32 = 429;
    }
    return v1;
}
