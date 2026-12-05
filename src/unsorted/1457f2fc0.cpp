#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f2fc0.h"
#include "unsorted/14006b940.h"
#include "unsorted/14017ec10.h"
#include "unsorted/1407aafc0.h"
#include "unsorted/1410f4d70.h"
#include "unsorted/1414ea9b0.h"
#include "unsorted/141998790.h"
#include "unsorted/141998d00.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144f87a90.h"

int8_t sub_1457f2fc0(struct s_1457f2fc0_0 *a1, struct s_1457f2fc0_1 *a2, struct s_1457f3090_2 *a3, void *a4)
{
    struct s_1457f2fc0_32 *v1;
    float v2;
    uint64_t v3;

    *(uint32_u *)a4 = 0;
    if ((a2->f0x2c_32 | a2->f0x28_32) == 0 || a2->f0x30_8 != 0) {
        return 0;
    }
    v1 = (struct s_1457f2fc0_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0xd_f32;
        if (v2 != 0.0f) {
            return 0;
        }
    }
    v3 = sub_1457f3090(((struct s_1414ea9b0_33 *)(a1->f0x370_64)), a2, a3);
    *(uint32_u *)a4 = v3;
    return (uint32_t)v3 != 0;
}

void class_1461de490::vf12(uint32_t a2, int32_t a3)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5;
    uint64_t v6;

    if (a3 > -1) {
        v1 = a3;
    } else if (a2 != 1) {
        v1 = 0;
    } else {
        v2 = (void *)this->f0x168_64;
        if (v2 == NULL) {
            v3 = (void *)this->f0x170_64;
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v4 = ((char *)(v3)) + 7;
                v1 = *(uint16_u *)v4;
            }
        } else {
            v5 = ((char *)(v2)) + 5;
            v1 = *(uint16_u *)v5;
        }
    }
    this->f0x181_8 = 1;
    v6 = sub_144f87a90(((struct s_1407abf50_32 *)(this->f0x8_64)));
    sub_141998c20(((struct s_14055a920_0 *)(((char *)((void *)this)) + 24)), (uint32_t)v6, v1, a2); return;
}

int32_t sub_1457f3090(struct s_141998d00_0 *a1, struct s_1457f3090_1 *a2, struct s_1457f3090_2 *a3)
{
    uint32_t v1, v2;
    void *v3, *v4;
    uint64_t v5, v6, v7, v8, v9;
    uint8_t local_70[44];

    *(uint64_u *)&local_70[32] = 0;
    *(uint32_u *)&local_70[40] = 0;
    sub_141998d00(a1, ((struct s_140f3d620_1 *)(local_70)));
    v1 = *(uint32_u *)&local_70[40];
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&local_70[32];
        v4 = v3;
        v5 = 0;
        do {
            v6 = sub_144e66270(*(uint32_u *)v4);
            if ((uint32_t)v6 == a2->f0x28_32) {
                v2 = *(uint32_u *)(((char *)(v3)) + v5 * 12 + 8);
                goto L_b4;
            }
            v5 = v5 + 1;
            v4 = ((char *)(v4)) + 12;
        } while (v1 != v5);
        v2 = 0;
    }
L_b4:
    if (a3 == NULL || v2 != 0) {
        return v2;
    }
    if (a3->f0x28_32 == 0) {
        v2 = 0;
    } else {
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = sub_144e66270(*(uint32_u *)(a3->f0x20_64 + v7));
            if ((uint32_t)v9 == a2->f0x28_32) break;
            v8 = v8 + 1;
            if (v8 >= a3->f0x28_32) {
                return 0;
            }
            v7 = v7 + 12;
        }
        v2 = *(uint32_u *)(a3->f0x20_64 + v8 * 12 + 8);
    }
    return v2;
}
