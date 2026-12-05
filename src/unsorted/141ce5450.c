#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ce5450.h"
#include "unsorted/140c00e20.h"
#include "unsorted/1410c5bb0.h"
#include "unsorted/142ebd1a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a4d9c0.h"

int8_t sub_141ce5450(struct s_141ce5450_0 *a1, struct class_14670ed20 *a2, uint8_t a3)
{
    uint64_t v1, v6, v10, v15;
    uint32_t v2, v4, v9, v12, v13;
    void *v3, *v5, *v7, *v8, *v11, *v14;
    uint8_t local_89;
    uint8_t local_88[32];
    uint8_t local_68[32];

    local_89 = a3;
    v1 = a2->f0xd_64;
    *(uint64_u *)&local_88[8] = a2->f0x8_64;
    *(uint64_u *)&local_88[13] = v1;
    *(ptr_u *)local_88 = (void *)&g_14670ed20;
    *(uint64_u *)&local_88[24] = a2->f0x18_64;
    *(uint128_u *)local_68 = 0;
    v2 = a2->f0x24_32;
    if (v2 != 0) {
        v3 = (void *)a2->f0x28_64;
        sub_145a4d9c0(local_68, v2);
        memcpy(*(uint64_u *)&local_68[8], v3, ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3));
        *(uint32_u *)&local_68[4] = v2;
    }
    *(uint128_u *)&local_68[16] = 0;
    v4 = a2->f0x34_32;
    if (v4 != 0) {
        v5 = (void *)a2->f0x38_64;
        v6 = (uint64_t)v4 << 2;
        v7 = (void *)sub_144d9c140(4, v6);
        *(ptr_u *)&local_68[24] = v7;
        if (v7 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_68[16] = v4;
        memcpy(v7, v5, v6);
        *(uint32_u *)&local_68[20] = v4;
    }
    v8 = (void *)sub_142ed5bf0(a1->f0x50_64, &local_89, local_88);
    if (v8 == NULL) {
        return v8 != NULL;
    }
    v9 = a1->f0x16c_32;
    if (v9 != a1->f0x168_32) {
        v10 = v9;
        v11 = (void *)a1->f0x170_64;
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
        v13 = a1->f0x16c_32;
        if (v13 != 0) {
            v14 = (void *)a1->f0x170_64;
            if (v13 == 1) {
                *(uint64_u *)v11 = *(uint64_u *)v14;
            } else if (v13 != 2) {
                memcpy(v11, v14, (uint64_t)v13 << 3);
            } else {
                *(uint128_u *)v11 = *(uint128_u *)v14;
            }
        }
        v15 = a1->f0x170_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x170_64 = (uint64_t)v11;
        a1->f0x168_32 = v12;
        v10 = a1->f0x16c_32;
    }
    a1->f0x16c_32 = v10 + 1;
    *(ptr_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v8;
    a1->f0x15c_32 = *(uint32_u *)(VCALL(v8, 13)(v8)   + 12);
    return v8 != NULL;
}
