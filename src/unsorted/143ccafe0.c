#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ccafe0.h"
#include "unsorted/140040120.h"
#include "unsorted/14011f640.h"
#include "unsorted/142882000.h"
#include "unsorted/142882040.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_143ccafe0(struct s_143ccafe0_0 *a1, struct class_1462fb020 *a2)
{
    struct class_1462fb020 *v1;
    int32_t v2;
    struct s_143ccafe0_32 *v3;
    struct s_143ccafe0_33 *v4;
    uint16_t v5, v6, v7, v8;
    uint64_t v9, v10, v12;
    void *v11;

    v1 = (struct class_1462fb020 *)a1->f0x2e40_64;
    if (v1 == NULL) {
        v1 = (struct class_1462fb020 *)sub_144f97130(176);
        if (v1 != NULL) {
            sub_142882040(v1);
        }
        a1->f0x2e40_64 = (uint64_t)v1;
    }
    v1->f0x28_64 = a2->f0x28_64;
    *(v256_u *)((void *)v1 + 8) = *(v256_u *)((void *)a2 + 8);
    if ((void *)v1 == a2) {
        v1->f0xa8_16 = a2->f0xa8_16;
        return;
    }
    v2 = a2->f0xa0_32;
    v1->f0xa0_32 = v2;
    if (v2 == 0) {
        v1->f0xa8_16 = a2->f0xa8_16;
        return;
    }
    v3 = (void *)v1 + 48;
    v4 = (void *)a2 + 48;
    do {
        if ((void *)v3 == v4) goto continue_b21;
        v5 = v3->f0x8_16;
        v6 = v4->f0x8_16;
        if (v5 == v6 || v3->f0xa_16 == 0) {
            v7 = v5;
            v8 = v6;
        } else {
            v9 = v3->f0x0_64;
            if (v9 == 0) {
                v7 = v5;
                v8 = v6;
            } else {
                sub_144d9c130(v9);
                v7 = v3->f0x8_16;
                v8 = v4->f0x8_16;
            }
        }
        if (v7 != v8) {
            v3->f0x8_16 = v8;
            v3->f0xa_16 = v8;
            if (v8 == 0) {
                v3->f0x0_64 = 0;
                goto continue_b21;
            }
            v10 = sub_144d9c140(4, (uint32_t)v8 << 3);
            v3->f0x0_64 = v10;
            v8 = v3->f0x8_16;
        } else {
            v10 = v3->f0x0_64;
        }
        if (v8 == 0) goto continue_b21;
        v11 = (void *)v4->f0x0_64;
        v12 = 0;
        do {
            *(uint64_u *)(v10 + v12) = *(uint64_u *)(v11 + v12);
            v12 = v12 + 8;
        } while ((uint32_t)v8 << 3 != v12);
    continue_b21:
        v4 = (void *)v4 + 16;
        v3 = (void *)v3 + 16;
    } while ((uint64_t)v4 != (uint64_t)a2 + ((int64_t)v2 << 4) + 48);
    v1->f0xa8_16 = a2->f0xa8_16;
    return;
}
