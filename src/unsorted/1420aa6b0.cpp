#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420aa6b0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/14153ef40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145290580.h"

uint64_t class_14659d6b0__vf9(uint64_t a1, void *a2)
{
    void *v1, *v2, *v9, *v10;
    struct s_1420aa6b0_32 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;

    v1 = ((char *)(a2)) + 16;
    v2 = (void *)sub_144e8f430(v1, *(uint32_u *)&g_14999ed94);
    if (v2 == NULL) {
        if (sub_144e8f430(v1, *(uint32_u *)&g_14999ed94) == 0) {
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ed80));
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
                    v10 = ((char *)(v2)) + 16;
                    *(v256_u *)v2 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v2)) + 32) = v256(0, 0, 0, 0);
                    *(ptr_u *)v2 = (void *)&g_14659db30;
                    ((struct class_14655c360 *)((struct class_14655c360 *)v10))->ctor();
                    *(ptr_u *)v10 = (void *)&g_14659db50;
                    *(uint64_u *)(((char *)(v2)) + 48) = 0;
                    *(uint32_u *)(((char *)(v2)) + 56) = 0;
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

struct class_14659db30 *class_14659db30::vf0(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v8, v11, v12;
    struct s_1420aa7d0_32 *v6;
    uint32_t v7, v9, v10;
    bool v13;

    this->vt = ((struct class_14659db30_vtbl *)((void *)&g_14659db30));
    this->f0x10_64 = (uint64_t)&g_14659db50;
    v1 = this->f0x3a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x30_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (*(uint16_u *)(((char *)(v4)) + 10) == 0) goto continue_b5;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        continue_b5:
            v3 = v3 + 24;
        } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    if (a2 == 0) {
        return this;
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ed80));
    v7 = ((uint64_t)this - v6->f0x0_64) / v6->f0x8_32;
    v8 = v6->f0x20_64;
    v9 = ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0x7f000000) | v7) + 0x1000000;
    v10 = (v9 & 0x7f000000) != 0 ? v9 : (v7 & 0xffffff) | 0x1000000;
    v6->f0x10_32 = v6->f0x10_32 - 1;
    v11 = v10 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v6->f0x28_64 + (v11 << 2)) = ((uint32_t)v8 & 0xffffff) | (v10 & 0x7f000000);
        v12 = v6->f0x20_64;
        v13 = v8 == v12;
        v6->f0x20_64 = v13 ? ((v8 & 0xffffffff00000000) | v11) + 0x100000000 : v12;
        if (v8 != v12) {
            v8 = v13 ? v8 : v12;
        } else {
            break;
        }
    }
    if (v6->f0x18_64 != 0) {
        sub_140189080(v6, this);
    }
    return this;
}
