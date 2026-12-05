#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d1cbe0.h"
#include "unsorted/140067d10.h"
#include "unsorted/1400682c0.h"
#include "unsorted/14012afe0.h"
#include "unsorted/140358ae0.h"
#include "unsorted/14072fa90.h"
#include "unsorted/14072fac0.h"
#include "unsorted/140731720.h"
#include "unsorted/140826460.h"
#include "unsorted/141c38c50.h"
#include "unsorted/141c38d10.h"
#include "unsorted/142d19770.h"
#include "unsorted/142d19940.h"
#include "unsorted/142d19bc0.h"
#include "unsorted/142d1ca20.h"
#include "unsorted/143a94d10.h"
#include "unsorted/143aa1120.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144ffa0a0.h"

void class_1463762a0::vf18(void *a2, struct s_142d19770_2 *a3)
{
    float v1, v2;
    uint16_t v3;
    uint64_t v4, v10;
    uint32_t v5, v7;
    uint128_t v6;
    struct s_144ef3e20_0 *v8;
    void *v9;
    struct s_143aa1120_3 *v11;
    int32_t v12;
    uint128_t local_2a8;
    uint8_t local_298[48];
    uint8_t local_268[16];
    uint8_t local_258[464];

    v1 = *(float_u *)&g_1492dcf90;
    v2 = *(float_u *)&g_1492dcf98;
    v3 = a3->f0xa_16;
    v4 = *(uint64_u *)a2 + 0x2a070;
    v5 = (uint32_t)sub_14072fa90(((void *)(*(uint64_u *)v4))) + v3;
    if (v5 > a3->f0xa_16) {
        sub_142d19940(a3, v5, a3->f0x8_16);
    }
    if ((int32_t)sub_14072fa90(((void *)(*(uint64_u *)v4))) < 1) {
        return;
    }
    v6 = (uint128_t)as_u32((v2 + v1) * 0.5f);
    v7 = 0;
    for (;;) {
        v8 = (struct s_144ef3e20_0 *)sub_14072fc80(*(uint64_u *)v4, v7);
        if (v8 == NULL) goto continue_b7;
        if (sub_144ef3e20(v8) != 0) {
            sub_144ffa0a0(v8, local_268);
            ((struct class_1465283b0 *)((struct class_1465283b0 *)local_258))->ctor();
            sub_142d1ca20(a3, ((struct s_142d1ca20_1 *)(local_258)));
            ((struct class_1465283b0 *)((struct class_1465283b0 *)local_258))->dtor();
            v9 = (void *)((uint64_t)((uint32_t)a3->f0x8_16 - 1) * 464 + a3->f0x0_64);
            *(uint64_u *)local_298 = 0x3f800000;
            *(uint64_u *)&local_298[8] = 0;
            *(uint64_u *)&local_298[16] = 0x3f80000000000000;
            *(uint64_u *)&local_298[24] = 0;
            *(uint64_u *)&local_298[32] = 0;
            *(uint64_u *)&local_298[40] = 0x3f800000;
            v10 = sub_142d19bc0(this->f0x28_8);
            v11 = (struct s_143aa1120_3 *)((struct class_14669c1d0 *)((struct class_14669c1d0 *)this))->sub_140731720();
            local_2a8 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            sub_143aa1120(((struct s_143aa1120_0 *)(v9)), local_298, &local_2a8, v11, (uint32_t)v10);
        }
    continue_b7:
        v12 = v7 + 1;
        if (v12 < (int32_t)sub_14072fa90(((void *)(*(uint64_u *)v4)))) {
            v7 = v12;
        } else {
            break;
        }
    }
    return;
}
