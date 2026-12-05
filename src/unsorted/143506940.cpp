#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143506940.h"
#include "unsorted/140057650.h"
#include "unsorted/144d9a260.h"

void sub_143506940(void)
{
    struct class_14641a930 *v1;

    v1 = (struct class_14641a930 *)sub_144d9c160(104);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = ((struct class_14641a930_vtbl *)((void *)&g_14641a930));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        v1->f0x40_64 = 0;
        v1->f0x48_32 = 0;
        v1->f0x60_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 80) = 0;
    }
    return;
}

void sub_1435069a0(uint64_t a1, struct class_14641a930 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = ((struct class_14641a930_vtbl *)((void *)&g_14641a930));
        a2->f0x10_64 = 0;
        a2->f0x18_32 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x40_64 = 0;
        a2->f0x48_32 = 0;
        a2->f0x60_64 = 0;
        *(uint128_u *)(((char *)((void *)a2)) + 80) = 0;
    }
    return;
}

struct class_14659e650 *class_14641a930__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3b730));
}

struct class_14641a930 *class_14641a930::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20;
    uint32_t v3;
    uint64_t v4, v7, v11, v15, v19;
    uint16_t v5, v9, v13, v17;

    this->vt = ((struct class_14641a930_vtbl *)((void *)&g_14641a930));
    v1 = (void *)this->f0x50_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x60_64;
    v3 = this->f0x5c_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 24;
            v4 = v4 - 24;
        } while (v4 != 0);
        v2 = (void *)this->f0x60_64;
    }
    this->f0x5c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    v5 = this->f0x4a_16;
    if (v5 != 0) {
        v6 = (void *)this->f0x40_64;
        v7 = 0;
        do {
            v8 = ((char *)(v6)) + v7;
            VCALL(v8, 2)(v8, 0);
            v7 = v7 + 104;
        } while ((uint64_t)v5 * 104 != v7);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    }
    v9 = this->f0x3a_16;
    if (v9 != 0) {
        v10 = (void *)this->f0x30_64;
        v11 = 0;
        do {
            v12 = ((char *)(v10)) + v11;
            VCALL(v12, 2)(v12, 0);
            v11 = v11 + 56;
        } while ((uint64_t)v9 * 56 != v11);
        if (v10 != NULL) {
            sub_144d9c130(((uint64_t)(v10)));
        }
    }
    v13 = this->f0x2a_16;
    if (v13 != 0) {
        v14 = (void *)this->f0x20_64;
        v15 = 0;
        do {
            v16 = ((char *)(v14)) + v15;
            VCALL(v16, 2)(v16, 0);
            v15 = v15 + 40;
        } while ((uint64_t)((uint32_t)v13 << 3) * 5 != v15);
        if (v14 != NULL) {
            sub_144d9c130(((uint64_t)(v14)));
        }
    }
    v17 = this->f0x1a_16;
    if (v17 != 0) {
        v18 = (void *)this->f0x10_64;
        v19 = 0;
        do {
            v20 = ((char *)(v18)) + v19;
            VCALL(v20, 2)(v20, 0);
            v19 = v19 + 40;
        } while ((uint64_t)((uint32_t)v17 << 3) * 5 != v19);
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
