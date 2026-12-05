#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143647bd0.h"
#include "unsorted/140007980.h"
#include "unsorted/140034db0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140057650.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402d6680.h"
#include "unsorted/1404de5f0.h"
#include "unsorted/140ca90e0.h"
#include "unsorted/141564100.h"
#include "unsorted/1418bf4d0.h"
#include "unsorted/143647b50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"
#include "unsorted/14519eaa0.h"
#include "unsorted/14519eab0.h"

struct class_14647d6c0 *class_146483a20::vf4(uint64_t a2)
{
    struct s_143647bd0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_14647d6c0 *v8;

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
            v8 = ((struct class_14647d6c0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_14647d6c0 *)(v8))->ctor(this, a2);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_14659e650 *class_146483a20__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b6c868));
}

struct class_14647d6c0 *class_14647d6c0::ctor(struct class_146483a20 *a2, uint64_t a3)
{
    ((struct class_14647b600 *)((struct class_14647b600 *)this))->ctor(((void *)(a3)));
    this->vt = ((struct class_14647d6c0_vtbl *)((void *)&g_14647d6c0));
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_64 = 0;
    return this;
}

int8_t class_14647d6c0__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb8d0a564) | (a2 == 0xac7d308f);
}

void *class_14647d6c0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xac7d308f;
    return a2;
}

struct class_14647d6c0 *class_14647d6c0::vf3(uint32_t a2)
{
    struct s_143647cf0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14647d6c0::vf4(uint64_t a2, uint64_t a3)
{
    struct s_1415644b0_0 *v1;
    uint64_t v2;
    uint64_t local_10;

    ((struct class_14647b600 *)((struct class_14647b600 *)this))->vf4(((void *)(a2)), a3);
    v1 = (struct s_1415644b0_0 *)sub_1404de5f0(((struct s_140051d40_34 *)(this->f0x8_64)));
    if (v1 != NULL) {
        v2 = *(uint32_u *)(this->f0x20_64 + 8);
        local_10 = (uint64_t)this;
        sub_1415644b0(v1, ((struct s_1400056a0_0 *)(((char *)((void *)v1)) + 0x3690)), v2, &local_10);
    }
    return;
}

void class_14647d6c0::ctor_2()
{
    struct s_143647e10_32 *v1;
    uint32_t v2, v3, v7, v9, v10, v13, v14, v15, v17, v19;
    uint64_t v4, v5, v16, v18;
    void *v6, *v11;
    uint128_t v8, v12;

    this->vt = ((struct class_14647d6c0_vtbl *)((void *)&g_14647d6c0));
    v1 = (struct s_143647e10_32 *)sub_1404de5f0(((struct s_140051d40_34 *)(this->f0x8_64)));
    if (v1 == NULL) {
        sub_143647f60(this, 0); return;
    }
    v2 = v1->f0x3690_32;
    if (v2 == 0) {
        sub_143647f60(this, 0); return;
    }
    v3 = *(uint32_u *)(this->f0x20_64 + 8);
    v4 = (uint64_t)v3 * 0x9ddfea08eb382d69 + 0x7927fb4e8c3fbc99;
    v5 = ((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69;
    v6 = (void *)v1->f0x36a0_64;
    v7 = ((v5 >> 47) ^ v5) * 0xeb382d69;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = ((char *)(v6)) + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            for (;;) {
                v15 = ctz32(v14);
                v16 = (uint64_t)v11 + 16 + (uint64_t)v15 * 24;
                if (*(uint32_u *)(v16 + 4) == 0 && *(uint32_u *)v16 == v3) {
                    v17 = (v10 << 4) | v15;
                    if (v17 == -1) {
                        sub_143647f60(this, 0); return;
                    }
                    v18 = (uint64_t)v6 + (uint64_t)(v17 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                    if (*(uint16_u *)(v18 + 34) == 0 || *(uint64_u *)(v18 + 24) != (uint64_t)this) {
                        sub_143647f60(this, 0); return;
                    }
                    sub_1418bf4d0(v1, v3);
                    sub_143647f60(this, 0); return;
                }
                v19 = (v14 - 1) & v14;
                if (v19 == 0) break;
                v14 = v19;
            }
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_143647f60(this, 0); return;
}

void sub_143647f60(struct s_143647f60_0 *a1, struct s_143647f60_1 *a2)
{
    struct s_143647f60_1 *v1;
    uint32_t v2;

    v1 = (struct s_143647f60_1 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        v1->f0x30_32 = v2 - 1;
        if (v2 == 1) {
            sub_144e3f350(v1);
            sub_144d9c130(((uint64_t)(v1)));
        }
    }
    a1->f0x28_64 = (uint64_t)a2;
    return;
}
