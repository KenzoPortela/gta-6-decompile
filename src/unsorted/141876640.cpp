#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141876640.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140194450.h"
#include "unsorted/140890e50.h"
#include "unsorted/140e42930.h"
#include "unsorted/141472120.h"
#include "unsorted/141876950.h"
#include "unsorted/1419bbaa0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e7e150.h"
#include "unsorted/1456eaf50.h"

void class_14632da30::vf1(void *a2)
{
    uint32_t v1, v4, v9, v16, v18;
    void *v2, *v5, *v10, *v13, *v15;
    uint64_t v3, v6, v11, v14;
    struct s_1456eaf50_0 *v7;
    uint128_t v8, v17;
    uint16_t v12;
    struct s_1419bbde0_0 *v19;
    uint8_t local_4a8[16];
    uint128_t local_498;
    uint128_t local_488;
    uint128_t local_478;
    uint128_t local_468;
    uint8_t local_458[1024];

    *(ptr_u *)&local_4a8[8] = local_458;
    *(uint64_u *)local_4a8 = 256;
    sub_141876840(((void *)(this->f0x8_64)), this->f0x10_16, ((struct s_1400095e0_32 *)(local_4a8)));
    v1 = *(uint32_u *)&local_4a8[4];
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_4a8[8];
        v3 = 0;
        do {
            sub_141876950(*(uint32_u *)(((char *)(v2)) + v3), 1, 1);
            v3 = v3 + 4;
        } while ((uint64_t)v1 << 2 != v3);
    }
    *(uint32_u *)&local_4a8[4] = 0;
    sub_141876840(((void *)(this->f0x18_64)), this->f0x20_16, ((struct s_1400095e0_32 *)(local_4a8)));
    v4 = *(uint32_u *)&local_4a8[4];
    if (v4 != 0) {
        v5 = *(ptr_u *)&local_4a8[8];
        v6 = 0;
        for (;;) {
            v7 = (struct s_1456eaf50_0 *)sub_1408973a0(*(uint32_u *)(((char *)(v5)) + v6), 255);
            if (v7 != NULL) {
                v8 = *(uint128_t *)(((char *)(a2)) + 32);
                local_478 = 0;
                local_468 = v8;
                local_488 = *(uint128_t *)(((char *)(a2)) + 16);
                sub_1456eaf50(v7, &local_488, &local_478, &local_468);
            }
            v6 = v6 + 4;
            if ((uint64_t)v4 << 2 == v6) break;
        }
    }
    *(uint32_u *)&local_4a8[4] = 0;
    sub_141876840(((void *)(this->f0x38_64)), this->f0x40_16, ((struct s_1400095e0_32 *)(local_4a8)));
    v9 = *(uint32_u *)&local_4a8[4];
    if (v9 != 0) {
        v10 = *(ptr_u *)&local_4a8[8];
        v11 = 0;
        do {
            sub_141876950(*(uint32_u *)(((char *)(v10)) + v11), 0, 1);
            v11 = v11 + 4;
        } while ((uint64_t)v9 << 2 != v11);
    }
    v12 = this->f0x30_16;
    if (v12 == 0) {
        return;
    }
    v13 = (void *)this->f0x28_64;
    v14 = 0;
    for (;;) {
        v15 = ((char *)(v13)) + v14;
        v16 = *(uint32_u *)(((char *)(v15)) + 8);
        if (v16 == 0) {
            v17 = *(uint32_u *)(((char *)(v15)) + 4);
            v18 = *(uint32_u *)v15;
            local_498 = *(uint128_t *)(((char *)(a2)) + 16);
            sub_141472120(&local_498, 0.0, v18, v17, 0, 0);
        } else {
            v19 = (struct s_1419bbde0_0 *)sub_1408973a0(v16, 255);
            if (v19 != NULL) {
                sub_1419bbd00(v19, *(uint32_u *)v15, *(uint32_u *)(((char *)(v15)) + 4), 0);
            }
        }
        v14 = v14 + 12;
        if ((uint64_t)((uint32_t)v12 << 2) * 3 == v14) break;
    }
    return;
}

void sub_141876840(void *a1, uint16_t a2, struct s_141876840_2 *a3)
{
    void *v1, *v7, *v12;
    struct s_144e7e150_0 *v2;
    struct s_141876840_32 *v3, *v8;
    struct s_144dd33e0_1 *v4;
    uint32_t v5, v6, v11;
    uint64_t v9, v10;
    uint8_t local_58[16];

    if (a2 == 0) {
        return;
    }
    v1 = a1;
    do {
        *(uint128_t *)local_58 = 0;
        v2 = (struct s_144e7e150_0 *)sub_144ddb100(0);
        if ((uint8_t)sub_140194450(v2, *(uint32_u *)v1, ((struct s_140194450_2 *)(local_58))) == 0) goto continue_b12;
        v3 = ((struct s_14000cce0_39 *)(*(ptr_u *)local_58));
        v4 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_58[8]));
        v5 = (uint32_t)sub_144dd3460(v3, v4);
        if (v5 == 42) {
            v6 = a3->f0x4_32;
            v7 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v6 + 1;
            *(uint32_u *)(((char *)(v7)) + ((uint64_t)v6 << 2)) = *(uint32_u *)v1;
        } else {
            if (v5 != 45) goto continue_b12;
            v8 = (uint8_t)sub_144dd33e0(v3, v4, 45, 0) == 0 ? NULL : v3;
            if (v8->f0x4_16 == 0) goto continue_b12;
            v9 = 0;
            do {
                v10 = sub_144e66270(*(uint32_u *)(((char *)((void *)v8)) + (v9 << 2) + 8));
                v11 = a3->f0x4_32;
                v12 = (void *)a3->f0x8_64;
                a3->f0x4_32 = v11 + 1;
                if (v12 != NULL) {
                    *(uint32_u *)(((char *)(v12)) + ((uint64_t)v11 << 2)) = v10;
                }
                v9 = v9 + 1;
            } while (v9 < v8->f0x4_16);
        }
    continue_b12:
        v1 = ((char *)(v1)) + 4;
    } while ((uint64_t)v1 != (uint64_t)a1 + ((uint64_t)a2 << 2));
    return;
}
