#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a9550.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/140537370.h"
#include "unsorted/1405373e0.h"
#include "unsorted/1416a8ab0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145290580.h"

uint64_t class_14659d3e0__vf7(uint64_t a1, void *a2)
{
    void *v1, *v2, *v9, *v10;
    struct s_1420a9550_32 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;

    v1 = ((char *)(a2)) + 16;
    v2 = (void *)sub_144e8f430(v1, *(uint32_u *)&g_14999b26c);
    if (v2 == NULL) {
        if (sub_144e8f430(v1, *(uint32_u *)&g_14999b26c) == 0) {
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b258));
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
                    *(ptr_u *)v2 = (void *)&g_14659d900;
                    ((struct class_14655c360 *)((struct class_14655c360 *)v10))->ctor();
                    *(ptr_u *)v10 = (void *)&g_14659d920;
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

struct class_14659d900 *class_14659d900::vf0(uint32_t a2)
{
    uint64_t v1, v4, v7, v8;
    struct s_1420a9670_32 *v2;
    uint32_t v3, v5, v6;
    bool v9;

    this->vt = ((struct class_14659d900_vtbl *)((void *)&g_14659d900));
    this->f0x10_64 = (uint64_t)&g_14659d920;
    if (this->f0x3a_16 != 0) {
        v1 = this->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b258));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = v2->f0x20_64;
    v5 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0x7f000000) | v3) + 0x1000000;
    v6 = (v5 & 0x7f000000) != 0 ? v5 : (v3 & 0xffffff) | 0x1000000;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v6 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v4 & 0xffffff) | (v6 & 0x7f000000);
        v8 = v2->f0x20_64;
        v9 = v4 == v8;
        v2->f0x20_64 = v9 ? ((v4 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v4 != v8) {
            v4 = v9 ? v4 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}
