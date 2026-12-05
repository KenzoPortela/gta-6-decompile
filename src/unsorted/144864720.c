#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144864720.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1407e3090.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/144864820.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/1453df200.h"

void sub_144864720(struct s_144864720_0 *a1, struct s_144864720_1 *a2)
{
    struct s_144864720_32 *v1;
    uint32_t v2, v7, v8;
    uint64_t v3;
    uint8_t v4;
    struct s_1407e3090_0 *v5;
    struct s_144864720_33 *v6;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = (struct s_144864720_32 *)a1->f0x8_64;
    if (((a2 == NULL) | (v1 == NULL)) == 0) {
        if (a2->f0x30_8 == 3) {
            v2 = v1->f0x3c_32;
            v3 = sub_144dd3550(sub_144ddb100(0), v2, 77);
            v4 = a2->f0x30_8;
            v5 = (struct s_1407e3090_0 *)sub_1453df200(v4);
            if (v5 != NULL) {
                v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
                v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                *(ptr_u *)local_38 = local_48;
                *(uint64_u *)local_48 = v3;
                *(ptr_u *)&local_38[8] = (void *)sub_144864820;
                *(uint32_u *)&local_48[8] = (((uint32_t)v4 & 0x1f) << 17) | v7 | ((v8 << 5) & 0xffc00000);
                *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
                *(uint32_u *)&local_48[12] = 0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_1407e3090(v5, a2, 0xe61709e7, local_38);
            }
        }
    }
    return;
}
