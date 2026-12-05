#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c3bf0.h"
#include "unsorted/140049600.h"
#include "unsorted/140057650.h"
#include "unsorted/140ed14d0.h"
#include "unsorted/1416a9c90.h"
#include "unsorted/141a6f020.h"
#include "unsorted/141b79180.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145548700.h"

void sub_1432c3bf0(struct s_1432c3bf0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v6, v7;
    uint16_t v5;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = a1->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = a1->f0x20_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = a1->f0x3a_16;
    if (v5 == 0) {
        return;
    }
    v6 = a1->f0x30_64;
    v7 = 0;
    do {
        sub_1416a9c90(((struct s_14080e220_1 *)(v6 + v7)));
        v7 = v7 + 24;
    } while ((uint64_t)((uint32_t)v5 << 3) * 3 != v7);
    if (v6 != 0) {
        sub_144d9c130(v6); return;
    }
    return;
}

void sub_1432c3c90(void)
{
    struct class_1463e5710 *v1;

    v1 = (struct class_1463e5710 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1463e5710 *)(v1))->ctor();
    }
    return;
}

void class_1463e5710::vf6()
{
    sub_1432c3cd0(this->f0x8_32); return;
}

uint64_t sub_1432c3cd0(uint32_t a1)
{
    struct s_1432c3cd0_32 *v1;
    uint8_t v2;
    uint32_t v3, v7, v9, v10, v14, v15, v16, v20;
    void *v4, *v5, *v19;
    uint64_t v6, v12, v13, v17, v18;
    struct s_1432c3cd0_33 *v8;
    int32_t v11;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_1485683f8));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return a1;
    }
    v2 = v1->f0x20_8;
    if (v2 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return a1;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_140ed14d0_33 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) {
                v9 = v3;
                break;
            }
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                return a1;
            }
        }
    } else {
        v10 = v1->f0x14_32;
        v11 = v10 - 1;
        if (v11 < 0) {
            return a1;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v11;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_140ed14d0_33 *)(((char *)(v5)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) {
                v9 = v10;
                break;
            }
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return a1;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return a1;
    }
    if (v9 == 0) {
        return VCALL(v8, 0)(v8, 1);
    }
    v17 = (uint64_t)v9 << 2;
    v18 = 0;
    for (;;) {
        v19 = ((char *)(v4)) + v18;
        v20 = *(uint32_u *)v19;
        if ((v20 == 0 ? (uint64_t)v20 : (uint64_t)v5 + v20) == (uint64_t)v8) break;
        v18 = v18 + 4;
        if (v17 == v18) {
            return VCALL(v8, 0)(v8, 1);
        }
    }
    if (v17 - 4 != v18) {
        memmove(v19, ((char *)(v19)) + 4, v17 - v18 - 4);
        v9 = v1->f0x14_32;
    }
    v1->f0x14_32 = v9 - 1;
    v1->f0x22_8 = 1;
    v1->f0x21_8 = v2;
    return VCALL(v8, 0)(v8, 1);
}

struct class_1463ea280 *class_1463ea280::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463ea280_vtbl *)((void *)&g_1463ea280));
    if (*(uint64_u *)&g_1485683f8 == (uint64_t)this) {
        *(uint64_u *)&g_1485683f8 = 0;
    }
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1463e57b0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xbfcf66bc) | (a2 == 0xbe7db839);
}

void *class_1463e57b0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xbe7db839;
    return a2;
}

struct class_14659e650 *sub_1432c3ed0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b046e0));
}

void sub_1432c3ee0(void)
{
    struct s_1432c3f30_0 *v1;

    v1 = (struct s_1432c3f30_0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        sub_1432c3f30(v1);
    }
    return;
}

void sub_1432c3f10(uint64_t a1, struct s_1432c3f30_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1432c3f30(a2); return;
}

void sub_1432c3f20(uint64_t a1, struct s_1432c3bf0_0 *a2)
{
    sub_1432c3bf0(a2); return;
}

struct s_1432c3f30_0 *sub_1432c3f30(struct s_1432c3f30_0 *a1)
{
    a1->f0x0_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    a1->f0x28_8 = 0;
    a1->f0x29_16 = 1;
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    return a1;
}
