#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143648a40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140057650.h"
#include "unsorted/14020c490.h"
#include "unsorted/14055dce0.h"
#include "unsorted/1405b62e0.h"
#include "unsorted/1405b6560.h"
#include "unsorted/1408050b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f96a30.h"

void sub_143648a40(void)
{
    struct class_14647d490 *v1;

    v1 = (struct class_14647d490 *)sub_144d9c160(80);
    if (v1 != NULL) {
        v1->vt = ((struct class_14647d490_vtbl *)((void *)&g_14647d490));
        sub_140805b00(((struct s_1403c7870_36 *)(((char *)((void *)v1)) + 8)));
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        v1->f0x38_8 = 1;
    }
    return;
}

void sub_143648a90(uint64_t a1, struct class_14647d490 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_14647d490_vtbl *)((void *)&g_14647d490));
        sub_140805b00(((struct s_1403c7870_36 *)(((char *)((void *)a2)) + 8)));
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
        a2->f0x38_8 = 1;
    }
    return;
}

struct class_14647d490 *class_14647d490::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_14647d490::vf1(struct s_14002dec0_36 *a2, uint64_t a3)
{
    struct s_143648b00_32 *v1;
    struct s_143648b00_33 *v2;
    struct s_143648b00_34 *v3;
    uint64_t v4, v9, v10, v11, v13, v16;
    void *v5, *v14, *v17, *v20;
    uint16_t v6;
    uint32_t v7, v15, v19;
    struct s_143648b00_35 *v8, *v12, *v18;

    v1 = (struct s_143648b00_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        sub_1402106a0(((char *)((void *)this)) + 8, ((void *)(a3)));
        return 1;
    }
    v2 = (struct s_143648b00_33 *)v1->f0x10_64;
    if (v2 == NULL) {
        sub_1402106a0(((char *)((void *)this)) + 8, ((void *)(a3)));
        return 1;
    }
    v3 = (struct s_143648b00_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        sub_1402106a0(((char *)((void *)this)) + 8, ((void *)(a3)));
        return 1;
    }
    if ((uint8_t)VCALL(v3, 0)(v3, 0x64156488)   == 0) {
        sub_1402106a0(((char *)((void *)this)) + 8, ((void *)(a3)));
        return 1;
    }
    v4 = sub_1405b6560(v3->f0xd4_32, v3->f0xd8_64);
    if (v4 == 0) {
        sub_1402106a0(((char *)((void *)this)) + 8, ((void *)(a3)));
        return 1;
    }
    v5 = *(ptr_u *)v4;
    v6 = this->f0x48_16;
    v7 = *(uint32_u *)(v5 == NULL ? v4 + 8 : (uint64_t)v5 + 72);
    if (this->f0x38_8 == 0) {
        if (v6 == 0) {
            sub_1402106a0(((char *)((void *)this)) + 8, ((void *)(a3)));
            return 1;
        }
        v8 = (struct s_143648b00_35 *)this->f0x40_64;
        v9 = 0;
        while (*(uint32_u *)(((char *)((void *)v8)) + v9) != v7) {
            v9 = v9 + 16;
            if ((uint32_t)v6 << 4 == v9) {
                sub_1402106a0(((char *)((void *)this)) + 8, ((void *)(a3)));
                return 1;
            }
        }
        v10 = v6;
    } else {
        if (v6 == 0) {
            sub_1402106a0(((char *)((void *)this)) + 8, ((void *)(a3)));
            return 1;
        }
        v8 = (struct s_143648b00_35 *)this->f0x40_64;
        v11 = v6;
        v12 = v8;
        do {
            v13 = v11 >> 1;
            v14 = ((char *)((void *)v12)) + (v13 << 4);
            v15 = *(uint32_u *)v14;
            v11 = v15 >= v7 ? v13 : ~v13 + v11;
            v12 = (struct s_143648b00_35 *)(v15 < v7 ? (uint64_t)v14 + 16 : (uint64_t)v12);
        } while ((int64_t)v11 > 0);
        if ((uint64_t)v12 == ((uint32_t)v6 << 4) + (uint64_t)v8 || v12->f0x0_32 != v7) {
            sub_1402106a0(((char *)((void *)this)) + 8, ((void *)(a3)));
            return 1;
        }
        v10 = v6;
    }
    do {
        v16 = v10 >> 1;
        v17 = ((char *)((void *)v8)) + (v16 << 4);
        v18 = ((struct s_1400262f0_0 *)(((char *)(v17)) + 16));
        v19 = *(uint32_u *)v17;
        v10 = v19 >= v7 ? v16 : ~v16 + v10;
        v8 = v19 < v7 ? v18 : v8;
    } while ((int64_t)v10 > 0);
    v20 = (void *)v8->f0x8_64;
    if (v20 != NULL) {
        if ((uint8_t)VCALL(v20, 1)(v20, a2, a3, v18)   != 0) {
            return 1;
        }
    }
    sub_1402106a0(((char *)((void *)this)) + 8, ((void *)(a3)));
    return 1;
}

struct class_14659e650 *class_14647d490__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b6b5a0));
}

void class_14647d490::dtor()
{
    uint16_t v1;
    uint64_t v2, v4;
    void *v3;

    this->vt = ((struct class_14647d490_vtbl *)((void *)&g_14647d490));
    v1 = this->f0x48_16;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(this->f0x40_64 + v2 + 8);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v2 = v2 + 16;
        } while ((uint32_t)v1 << 4 != v2);
    }
    if (this->f0x4a_16 != 0) {
        v4 = this->f0x40_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    sub_14055dec0(((void *)(this->f0x30_64))); return;
}
