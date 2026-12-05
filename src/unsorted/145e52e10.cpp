#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e52e10.h"
#include "unsorted/140001000.h"
#include "unsorted/14007a980.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140d35050.h"
#include "unsorted/141246980.h"
#include "unsorted/14130ca10.h"
#include "unsorted/1418532d0.h"
#include "unsorted/141b7e490.h"
#include "unsorted/141ce59e0.h"
#include "unsorted/14526e340.h"
#include "unsorted/145a3daa0.h"

uint64_t sub_145e52e10(void *a1, struct s_145e52e10_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v2, v3, v4, v12, v13, v14, v15, v19;
    struct s_145e52e10_32 *v5;
    uint64_t v6, v9, v16, v17;
    uint8_t v7;
    uint128_t v8, v10;
    float v11;
    struct class_14666b350 *v18;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint128_t local_1b8;
    uint8_t local_1a8[284];

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    v4 = a2->f0xc_32;
    if ((v1 | v2 | v3) == 0 && v4 == 0) {
        v5 = (struct s_145e52e10_32 *)(uint64_t)v1;
    } else {
        v6 = ((uint64_t)v2 << 32) | v1;
        *(uint64_u *)local_1a8 = v6;
        *(uint32_u *)&local_1a8[8] = v3;
        *(uint32_u *)&local_1a8[12] = v4;
        if (v6 == 0) {
            return v1;
        }
        v5 = (struct s_145e52e10_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1a8)));
        if (v5 == NULL) {
            return (uint64_t)v5;
        }
        v7 = v5->f0xfa_8 - 9;
        if (v7 > 2) {
            return ((uint64_t)v5 & 0xffffffffffffff00) | v7;
        }
        v8 = *(uint128_u *)a3;
        if (v8 != 0) {
            *(uint64_u *)local_1a8 = v8;
            *(uint64_u *)&local_1a8[8] = (uint64_t)(v8 >> 64);
            if ((uint64_t)v8 == 0) {
                return (uint64_t)(uint32_t)(v8 >> 32) << 32;
            }
            v9 = sub_140d35050(((struct s_1404372d0_0 *)(local_1a8)));
            if (v9 == 0) {
                return v9;
            }
        } else {
            v9 = 0;
        }
        v10 = *(uint128_u *)a4;
        if (v10 != 0) {
            *(uint64_u *)local_1a8 = v10;
            *(uint64_u *)&local_1a8[8] = (uint64_t)(v10 >> 64);
            if ((uint64_t)v10 == 0) {
                return (uint64_t)(uint32_t)(v10 >> 32) << 32;
            }
            v9 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_1a8)))));
            if (v9 == 0) {
                return v9;
            }
        }
        v11 = as_f32(a9);
        v12 = a7;
        v13 = a10;
        v14 = a8;
        v15 = a6;
        v16 = a5;
        sub_141246b10(((struct s_141246b10_0 *)(local_1a8)));
        *(ptr_u *)local_1a8 = v5;
        *(uint32_u *)&local_1a8[8] = v15;
        *(uint64_u *)&local_1a8[16] = v9;
        *(uint64_u *)&local_1a8[24] = v16;
        *(uint32_u *)&local_1a8[40] = v14;
        *(uint32_u *)&local_1a8[44] = v12;
        *(uint32_u *)&local_1a8[280] = v13;
        *(uint32_u *)&local_1a8[204] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f), u128(0x4080000040800000, 0x4080000040800000), (uint128_t)as_u32(v11));
        *(uint32_u *)&local_1a8[140] = 0x41200000;
        v17 = sub_141ce59e0(((struct s_141ce59e0_0 *)(local_1a8)));
        local_1c8 = v17;
        if (v17 == 0) {
            v5 = (struct s_145e52e10_32 *)v17;
        } else {
            v18 = (struct class_14666b350 *)sub_14130ca10();
            if (v18 != NULL) {
                ((struct class_14666b350 *)(v18))->ctor(v5, 2, 0);
            }
            local_1c0 = (uint64_t)v18;
            v19 = (uint32_t)sub_145a3daa0(v15);
            local_1b8 = *(uint128_u *)a1;
            v5 = (struct s_145e52e10_32 *)sub_141b7e490(v5, &local_1c8, &local_1c0, ((struct s_14007c4d0_32 *)(&local_1b8)), 0, 0, v19);
        }
    }
    return (uint64_t)v5;
}
