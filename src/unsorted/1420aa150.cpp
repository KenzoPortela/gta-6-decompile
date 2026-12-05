#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420aa150.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1416a9910.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145290580.h"

uint64_t class_14659d5f0__vf5(uint64_t a1, void *a2)
{
    void *v1, *v2, *v9;
    struct s_1420aa150_32 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;

    v1 = ((char *)(a2)) + 16;
    v2 = (void *)sub_144e8f430(v1, *(uint32_u *)&g_14999ea7c);
    if (v2 == NULL) {
        if (sub_144e8f430(v1, *(uint32_u *)&g_14999ea7c) == 0) {
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ea68));
            v4 = v3->f0x20_64;
            for (;;) {
                if ((uint32_t)v4 == 0xfffffe) break;
                v5 = (uint64_t)(uint32_t)v4 << 2;
                v6 = v3->f0x20_64;
                v7 = v4 == v6;
                v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000) : v6;
                if (v4 == v6) {
                    v3->f0x10_32 = v3->f0x10_32 + 1;
                    v8 = v3->f0x28_64 + v5;
                    *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
                    v9 = (void *)v3->f0x0_64;
                    if (v9 == NULL) break;
                    v2 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
                    if (v3->f0x18_64 != 0) {
                        sub_14004c030(v3, v2);
                    }
                    *(uint64_u *)(((char *)(v2)) + 8) = 0;
                    *(ptr_u *)v2 = (void *)&g_14659da70;
                    *(uint128_u *)(((char *)(v2)) + 12) = 0;
                    *(uint32_u *)(((char *)(v2)) + 28) = 0;
                    sub_145290d80(sub_144e3bfa0(a2), v2);
                    return (uint64_t)v2;
                }
                v4 = v7 ? v4 : v6;
            }
            __trap("bp");
        }
        v2 = NULL;
    }
    return (uint64_t)v2;
}

struct class_14659da70 *class_14659da70::vf0(uint32_t a2)
{
    struct s_1416a9910_0 *v1;
    uint32_t v2, v5, v7, v8;
    uint64_t v3, v6, v9, v10;
    struct s_1420aa250_32 *v4;
    bool v11;

    this->vt = ((struct class_14659da70_vtbl *)((void *)&g_14659da70));
    v1 = (struct s_1416a9910_0 *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        do {
            sub_1416a9910(v1);
            v1 = ((struct s_1416a9910_0 *)(((char *)((void *)v1)) + 80));
            v3 = v3 - 80;
        } while (v3 != 0);
        v1 = (struct s_1416a9910_0 *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ea68));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
    v4->f0x10_32 = v4->f0x10_32 - 1;
    v9 = v8 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v6 & 0xffffff) | (v8 & 0x7f000000);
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
