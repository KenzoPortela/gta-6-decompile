#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14376aa50.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/14043a9c0.h"
#include "unsorted/1416a9910.h"
#include "unsorted/144d9a260.h"

void sub_14376aa50(struct s_14376aa50_0 *a1)
{
    struct s_14376aa50_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = (struct s_14376aa50_32 *)a1->f0x8_64;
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
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            *(ptr_u *)v8 = (void *)&g_1465050a0;
            *(uint128_u *)(((char *)(v8)) + 8) = 0;
            return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1465050a0 *class_1465050a0::vf0(uint32_t a2)
{
    struct s_1416a9910_0 *v1;
    uint32_t v2, v5, v7, v8;
    uint64_t v3, v6, v9, v10;
    struct s_14376aaf0_32 *v4;
    bool v11;

    this->vt = ((struct class_1465050a0_vtbl *)((void *)&g_1465050a0));
    v1 = (struct s_1416a9910_0 *)this->f0x10_64;
    v2 = this->f0xc_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        do {
            sub_1416a9910(v1);
            v1 = ((struct s_1416a9910_0 *)(((char *)((void *)v1)) + 80));
            v3 = v3 - 80;
        } while (v3 != 0);
        v1 = (struct s_1416a9910_0 *)this->f0x10_64;
    }
    this->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999eb28));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7fe0000) | v5) + 0x20000;
    v8 = (v7 & 0x7fe0000) != 0 ? v7 : (v5 & 0x1ffff) | 0x20000;
    v4->f0x10_32 = v4->f0x10_32 - 1;
    v9 = v8 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v8 & 0x7fe0000);
        v10 = v4->f0x20_64;
        v11 = v6 == v10;
        v4->f0x20_64 = v11 ? ((v6 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, this);
    }
    return this;
}
