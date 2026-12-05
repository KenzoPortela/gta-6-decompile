#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b9e5c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1403d42b0.h"
#include "unsorted/1404a2380.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14571fe80.h"
#include "unsorted/145892090.h"

void sub_141b9e5c0(struct s_141b9e5c0_0 *a1, struct s_141b9e5c0_1 *a2, struct s_141b9e5c0_2 *a3)
{
    uint32_t v1, v3, v7, v8, v11, v12;
    void *v2, *v4, *v5, *v10;
    struct s_141b9e5c0_32 *v6;
    uint64_t v9, v13;

    a1->f0x40_64 = (uint64_t)a2;
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = a2->f0x8_32;
    }
    a1->f0x8_32 = v1;
    v2 = (void *)a1 + 72;
    a1->f0x4c_32 = 0;
    a1->f0x14_32 = 0;
    if (((v2 == a3) | (a3 == NULL)) != 0) {
        return;
    }
    v3 = a3->f0x4_32;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)a3->f0x8_64;
    sub_145892090(v2, v3);
    memcpy(a1->f0x50_64, v4, (uint64_t)v3 << 3);
    a1->f0x4c_32 = v3;
    if (a1->f0x10_32 < v3) {
        sub_14571fe80((void *)a1 + 16, v3);
        if (a1->f0x4c_32 == 0) {
            return;
        }
    }
    v5 = (void *)a1->f0x50_64;
    do {
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = v6->f0x8_32;
        }
        v8 = a1->f0x14_32;
        if (v8 != a1->f0x10_32) {
            v9 = v8;
            v10 = (void *)a1->f0x18_64;
        } else {
            v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
            v10 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
            v12 = a1->f0x14_32;
            if (v12 != 0) {
                memcpy(v10, a1->f0x18_64, (uint64_t)v12 << 2);
            }
            v13 = a1->f0x18_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            a1->f0x18_64 = (uint64_t)v10;
            a1->f0x10_32 = v11;
            v9 = a1->f0x14_32;
        }
        v5 = v5 + 8;
        a1->f0x14_32 = v9 + 1;
        *(uint32_u *)(v10 + ((uint64_t)(uint32_t)v9 << 2)) = v7;
    } while ((uint64_t)v5 != ((uint64_t)a1->f0x4c_32 << 3) + a1->f0x50_64);
    return;
}
