#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d1c560.h"
#include "unsorted/140001000.h"
#include "unsorted/140067d10.h"
#include "unsorted/140358ae0.h"
#include "unsorted/1406602a0.h"
#include "unsorted/14072fa90.h"
#include "unsorted/14072fac0.h"
#include "unsorted/141044ef0.h"
#include "unsorted/141044f20.h"
#include "unsorted/141044f30.h"
#include "unsorted/142d1c100.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/140067880.h"

void class_1463764a0::vf19(void *a2, struct s_1406604a0_0 *a3)
{
    uint128_t v1, v7, v8;
    struct s_142d1c560_32 *v2;
    uint32_t v3;
    struct s_144ef3e20_0 *v4;
    struct s_142d1c560_33 *v5;
    v256_t v6;
    int32_t v9;
    uint128_t local_108;
    uint8_t local_f8[64];
    uint8_t local_b8[96];

    v1 = this->f0x3c_32;
    v2 = ((struct s_140358ae0_32 *)(*(ptr_u *)a2));
    local_108 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    sub_141044f30(((struct s_140082520_32 *)(local_b8)));
    if ((int32_t)sub_14072fa90(((void *)(v2->f0x2a070_64))) < 1) {
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = (struct s_144ef3e20_0 *)sub_14072fc80(v2->f0x2a070_64, v3);
        if (v4 == NULL) goto continue_b5;
        v5 = (struct s_142d1c560_33 *)sub_144ef3e20(v4);
        if (v5 != NULL) {
            v6 = *(v256_u *)(((char *)((void *)v5)) + 64);
            *(v256_u *)&local_f8[16] = *(v256_u *)(((char *)((void *)v5)) + 80);
            *(v256_u *)local_f8 = v6;
            v7 = *(uint128_t *)(((char *)((void *)v5)) + 112);
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
            sub_141044ef0(((struct s_140082520_32 *)(local_b8)), local_f8, &local_108, 2);
            ((struct class_1463720d0 *)(this))->sub_141044f20(((struct s_140660330_0 *)(local_b8)), v5->f0x9c_32, a3);
        }
    continue_b5:
        v9 = v3 + 1;
        if (v9 < (int32_t)sub_14072fa90(((void *)(v2->f0x2a070_64)))) {
            v3 = v9;
        } else {
            break;
        }
    }
    return;
}
