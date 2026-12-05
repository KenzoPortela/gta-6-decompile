#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142025ce0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/140881770.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14519f120.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/145311f50.h"

uint64_t sub_142025ce0(struct class_14640f810 *a1, struct s_142025ce0_1 *a2, float a3, uint128_t a4)
{
    struct s_1452cd0d0_0 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_142025ce0_33 *v4;
    struct class_146600350 *v6;
    uint8_t local_140[258];

    if (a2 == NULL) {
        return 0;
    }
    *(uint16_u *)local_140 = 0;
    *(uint8_t *)&local_140[2] = 1;
    *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_140[72] = 0;
    *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_140[112] = 0;
    *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_140, 0, a1->f0x10_64);
    v1 = (struct s_1452cd0d0_0 *)sub_145311f50(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = sub_1452cd0d0(v1);
        if (v2 != 0) {
            sub_144ed0120(local_140, 1, v2);
        }
    }
    v3 = a2->f0x4_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_142025ce0_33 *)a2->f0x8_64;
    v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
    do {
        if (as_f32((uint32_t)(a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * 57.295776f > v4->f0x48_f32) goto continue_b11;
        if (!(a3 > v4->f0x10_f32)) goto continue_b11;
        if (!(v4->f0x14_f32 >= a3)) goto continue_b11;
        v6 = (struct class_146600350 *)v4->f0x0_64;
        if (v6 == NULL) {
            return (uint64_t)v4;
        }
        if ((uint8_t)sub_14519fae0(v6, local_140) != 0) {
            return (uint64_t)v4;
        }
    continue_b11:
        v4 = (void *)v4 + 80;
        v5 = v5 - 80;
    } while (v5 != 0);
    return 0;
}
