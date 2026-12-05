#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14435f190.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140165f30.h"
#include "unsorted/145022fb0.h"
#include "unsorted/1451e8d80.h"

int8_t sub_14435f190(void *a1, struct class_146696f80 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v7;
    struct s_14435f190_33 *v2, *v4, *v5;
    void *v3;
    struct s_14435f190_34 *v6;
    uint8_t v8;
    uint64_t local_38;
    uint8_t local_30[16];

    sub_1451e9330(a2, a3, local_30, 0);
    sub_1451e9320(*(uint64_u *)&local_30[8], &local_38);
    v1 = local_38;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v3 = (void *)v2 + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        v4 = (struct s_14435f190_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | 255);
    } else {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) {
            v4 = (struct s_14435f190_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | 255);
        } else {
            v6 = (struct s_14435f190_34 *)v5->f0x20_64;
            if (v6 == NULL) {
                v4 = (struct s_14435f190_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | 255);
            } else if ((v6->f0x26e_8 & 2) == 0) {
                v4 = (struct s_14435f190_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | 255);
            } else {
                v4 = (struct s_14435f190_33 *)sub_145022fb0(v6, v1);
                if ((uint8_t)(uint64_t)v4 == 255) {
                    v4 = (struct s_14435f190_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | 255);
                }
            }
        }
    }
    v7 = (uint64_t)a1 + 16 + ((uint32_t)((uint64_t)(uint8_t)(uint64_t)v4 * 3) << 4) + 16;
    v8 = (uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7;
    if (v8 == 7) {
        *(uint128_t *)a4 = *(uint128_t *)v7;
    }
    return v8 == 7;
}
