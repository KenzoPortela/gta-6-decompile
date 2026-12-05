#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c8b1c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14005c700.h"
#include "unsorted/143211990.h"
#include "unsorted/144c8af80.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/145227760.h"
#include "unsorted/1452e25d0.h"

void class_1466ffa50::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c8b1c0_32 *v1;
    struct s_144c8b1c0_33 *v2, *v10;
    struct s_144c8b1c0_34 *v3;
    struct s_1450bc1b0_1 *v4;
    uint32_t v5, v8, v9, v11;
    uint64_t v6;
    struct s_144c8b1c0_35 *v7;
    struct s_1452e2b10_0 *v12;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (struct s_144c8b1c0_32 *)this->f0x98_64;
    if (v1 == NULL || a3 != 3 || v1->f0x10_16 != 3) {
        return;
    }
    v2 = (struct s_144c8b1c0_33 *)this->f0x8_64;
    if (v2->f0x3c_32 == 0) {
        return;
    }
    if (v2->f0x38_32 == 0) {
        return;
    }
    *(ptr_u *)local_68 = (void *)&g_14670dcb0;
    *(uint128_t *)&local_68[16] = 0;
    *(uint128_u *)&local_48[8] = 0;
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 160)), &local_70);
    v3 = (struct s_144c8b1c0_34 *)local_70;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v5 = v3->f0x110_32;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) {
            v4 = NULL;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            if (v7 == NULL) {
                v4 = NULL;
            } else {
                v8 = v7->f0x30_32;
                v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                v4 = (struct s_1450bc1b0_1 *)((((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0);
            }
        }
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(local_48)), v4);
    v10 = (struct s_144c8b1c0_33 *)this->f0x8_64;
    *(uint128_t *)&local_68[16] = *(uint128_t *)(((char *)((void *)v10)) + 80);
    v11 = v10->f0x60_32;
    if (v11 == 2) {
        *(uint16_u *)&local_48[21] = 256;
    } else if (v11 == 1) {
        *(uint16_u *)&local_48[21] = 1;
    } else if (v11 == 0) {
        *(uint16_u *)&local_48[21] = 0;
    }
    local_70 = v10->f0x38_64;
    sub_1432137a0(((struct s_140196350_32 *)(&local_70)), ((struct s_140741eb0_33 *)(local_68)));
    *(ptr_u *)local_68 = (void *)&g_14670dcb0;
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_48[8]));
    if (v12 != NULL) {
        sub_1452e2b10(v12, *(uint16_u *)local_48);
    }
    return;
}
