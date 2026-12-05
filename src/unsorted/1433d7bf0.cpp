#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433d7bf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004550.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057650.h"
#include "unsorted/14007a980.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_1433d7bf0(void)
{
    struct class_1463ff220 *v1;

    v1 = (struct class_1463ff220 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463ff220 *)(v1))->ctor();
    }
    return;
}

void sub_1433d7c20(uint64_t a1, struct class_1463ff220 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463ff220 *)(a2))->ctor(); return;
}

struct class_1463ff220 *class_1463ff220::ctor()
{
    this->vt = ((struct class_1463ff220_vtbl *)((void *)&g_1463ff220));
    return this;
}

int8_t class_1463ff220__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xef3dcbf0) | (a2 == 0x48c5e895);
}

void *class_1463ff220__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x48c5e895;
    return a2;
}

void *sub_1433d7c70(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xef3dcbf0;
    return a2;
}

int32_t class_1463ff220::vf4(struct s_14007cb10_32 *a2)
{
    struct s_1433d7c80_32 *v1;
    uint64_t v2, v3, v4, v6, v14, v15, v20;
    bool v5, v17, v22;
    void *v7, *v8;
    uint8_t v9;
    struct s_1433d7c80_33 *v10;
    uint32_t v11, v12, v13, v16, v21;
    int32_t v18, v19;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e390));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x7ffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x7fff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x10_8;
            local_28 = this->f0x8_64;
            sub_1433d7f50(((struct s_140004550_1 *)(v8)), &local_28, v9);
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e390));
            v11 = ((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32;
            v12 = a2->f0x54_32;
            v13 = ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v11 & 0x7fff) << 2)) << 7) & 0xffc00000) | v11 | 0x118000;
            if (v12 != 0) {
                v14 = 0;
                do {
                    v15 = (uint64_t)a2 + (v14 << 2) + 64;
                    v16 = *(uint32_u *)v15;
                    v17 = v16 == -1;
                    *(uint32_u *)v15 = v17 ? v13 : v16;
                    if (v17) {
                        return v17 ? 0xffffffff : (uint64_t)v16;
                    }
                    v14 = v14 + 1;
                } while (v12 != v14);
            }
            for (;;) {
                v18 = a2->f0x54_32;
                v19 = v18 + 1;
                a2->f0x54_32 = v19;
                if (v19 >= 6) break;
                v20 = (uint64_t)a2 + ((int64_t)v18 << 2) + 64;
                v21 = *(uint32_u *)v20;
                v22 = v21 == -1;
                *(uint32_u *)v20 = v22 ? v13 : v21;
                if (v22) {
                    return v22 ? 0xffffffff : (uint64_t)v21;
                }
            }
            __trap("bp");
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int32_t class_1463ff220::vf5(struct s_14001cf20_0 *a2)
{
    struct s_1433d7da0_32 *v1;
    uint64_t v2, v3, v4, v6, v14, v15, v20;
    bool v5, v17, v22;
    void *v7, *v8;
    uint8_t v9;
    struct s_1433d7da0_33 *v10;
    uint32_t v11, v12, v13, v16, v21;
    int32_t v18, v19;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875e390));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x7ffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x7fff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x10_8;
            local_28 = this->f0x8_64;
            sub_1433d7f50(((struct s_140004550_1 *)(v8)), &local_28, v9);
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14875e390));
            v11 = ((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32;
            v12 = a2->f0x48_32;
            v13 = ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v11 & 0x7fff) << 2)) << 7) & 0xffc00000) | v11 | 0x118000;
            if (v12 != 0) {
                v14 = 0;
                do {
                    v15 = (uint64_t)a2 + (v14 << 2) + 40;
                    v16 = *(uint32_u *)v15;
                    v17 = v16 == -1;
                    *(uint32_u *)v15 = v17 ? v13 : v16;
                    if (v17) {
                        return v17 ? 0xffffffff : (uint64_t)v16;
                    }
                    v14 = v14 + 1;
                } while (v12 != v14);
            }
            for (;;) {
                v18 = a2->f0x48_32;
                v19 = v18 + 1;
                a2->f0x48_32 = v19;
                if (v19 >= 9) break;
                v20 = (uint64_t)a2 + ((int64_t)v18 << 2) + 40;
                v21 = *(uint32_u *)v20;
                v22 = v21 == -1;
                *(uint32_u *)v20 = v22 ? v13 : v21;
                if (v22) {
                    return v22 ? 0xffffffff : (uint64_t)v21;
                }
            }
            __trap("bp");
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void class_1463ff220::vf6()
{
    struct class_1463ff220 *v1;
    uint8_t v2;
    uint128_t local_18;

    v1 = (struct class_1463ff220 *)sub_144f97130(24);
    if (v1 != NULL) {
        v2 = this->f0x10_8;
        local_18 = this->f0x8_64;
        ((struct class_1463ff220 *)(v1))->ctor_2(&local_18, v2);
    }
    return;
}

int32_t class_1463ff220__vf7(void)
{
    struct s_1433d7f00_32 *v1;

    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14875e390));
    return v1->f0xc_32 != v1->f0x10_32 ? (uint32_t)0 : 36;
}

struct class_14659e650 *class_1463ff220__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b213b8));
}

struct class_1463ff220 *class_1463ff220::ctor_2(void *a2, uint8_t a3)
{
    this->vt = ((struct class_1463ff220_vtbl *)((void *)&g_1463ff220));
    this->f0x8_64 = *(uint64_u *)a2;
    this->f0x10_8 = a3;
    return this;
}

struct s_1433d7f50_0 *sub_1433d7f50(struct s_1433d7f50_0 *a1, void *a2, uint8_t a3)
{
    a1->f0x0_64 = *(uint64_u *)a2;
    a1->f0x8_8 = a3;
    return a1;
}
