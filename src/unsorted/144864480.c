#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144864480.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140051d40.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1407e3090.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1448645a0.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/1453df200.h"

void sub_144864480(struct s_144864480_0 *a1, struct s_144864480_1 *a2)
{
    struct s_144864480_32 *v1;
    uint32_t v2, v9, v10;
    uint64_t v3;
    struct s_144864480_33 *v4;
    void *v5;
    uint8_t v6;
    struct s_1407e3090_0 *v7;
    struct s_144864480_34 *v8;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = (struct s_144864480_32 *)a1->f0x8_64;
    if (((a2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    if (a2->f0x30_8 == 3) {
        v2 = v1->f0x3c_32;
        v3 = sub_144dd3550(sub_144ddb100(0), v2, 17);
        v4 = (struct s_144864480_33 *)sub_144dd30d0(a2->f0x9c_32);
        if (v4 != NULL) {
            v5 = (void *)(v4->f0x8_64 & 0xfffffffffffffff0);
            v6 = *(uint8_t *)(v5 + 48);
            v7 = (struct s_1407e3090_0 *)sub_1453df200(v6);
            if (v7 != NULL) {
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
                v9 = (uint32_t)(((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                *(ptr_u *)local_38 = local_48;
                *(uint64_u *)local_48 = v3;
                *(ptr_u *)&local_38[8] = (void *)sub_1448645a0;
                *(uint32_u *)&local_48[8] = (((uint32_t)v6 & 0x1f) << 17) | v9 | ((v10 << 5) & 0xffc00000);
                *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
                *(uint32_u *)&local_48[12] = 0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_1407e3090(v7, v5, 0xe41402ca, local_38);
            }
        }
    }
    return;
}
