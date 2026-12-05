#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f8e7e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1401013c0.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/140fc9250.h"
#include "unsorted/1410bee90.h"
#include "unsorted/1419cdaf0.h"
#include "unsorted/141b2a6e0.h"
#include "unsorted/142f791f0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145071840.h"
#include "unsorted/145311e80.h"
#include "unsorted/14546b690.h"
#include "unsorted/1458fc220.h"

void sub_142f8e7e0(struct class_1463b0070 *a1, struct s_142f8e7e0_1 *a2)
{
    uint64_t v1, v4;
    uint32_t v2, v3, v6, v7;
    struct s_142f8e7e0_32 *v5;
    void *v8;
    uint8_t local_58[64];

    if (a1 == NULL) {
        return;
    }
    v1 = (uint64_t)a1 + 368;
    v2 = a1->f0x138_32 & 8;
    a2->f0x10_32 = (v2 >> 3) | (a2->f0x10_32 & 0xfffffffe);
    if (v2 != 0) {
        sub_14546b690((void *)a2 + 40, a1->f0x10_64);
    } else {
        sub_142f8e930(a2, v1);
        sub_145071840(local_58);
        sub_140fc9250(local_58, a1->f0x10_64);
        v1 = (uint64_t)local_58;
    }
    sub_1419cdaf0(a2, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    if ((uint8_t)sub_141b2a6e0(v1) != 0) {
        a2->f0x70_32 = a1->f0x21c_32;
    }
    v3 = a1->f0x358_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
                v8 = (void *)v5->f0x0_64;
                if (v8 != NULL) {
                    sub_142f79d90(a2, v8 + (uint32_t)v4 * v5->f0x8_32);
                }
            }
        }
    }
    a2->f0x10_32 = ((a1->f0x138_32 >> 12) & 0x20) | (a2->f0x10_32 & 0xffffffdf);
    sub_1458fc220(a2, a1);
    return;
}

void sub_142f8e930(void *a1, struct s_142f8e930_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142f8e930_32 *v3;
    struct s_14546b690_1 *v6;

    if ((uint8_t)sub_145311e80(a2) == 0) {
        return;
    }
    v1 = a2->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0) {
        v6 = (struct s_14546b690_1 *)sub_144fa4640(v1);
        if (v6 != NULL) {
            sub_14546b690(a1 + 40, v6); return;
        }
    }
    return;
}
