#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a3d7a0.h"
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

uint64_t sub_145a3d7a0(uint64_t a1, struct s_145a3d7a0_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint64_t a13, uint64_t a14)
{
    uint32_t v1, v2, v3, v4, v12, v13, v15, v16, v17, v21;
    struct s_145a3d7a0_32 *v5;
    uint64_t v6, v8, v18;
    uint128_t v7, v9;
    float v10, v11;
    void *v14, *v19;
    struct class_14666b350 *v20;
    uint64_t local_1f0;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint128_t local_1d8;
    uint8_t local_1c8[320];

    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    v3 = a2->f0x8_32;
    v4 = a2->f0xc_32;
    if ((v1 | v2 | v3) == 0 && v4 == 0) {
        v5 = (struct s_145a3d7a0_32 *)(uint64_t)v1;
    } else {
        v6 = ((uint64_t)v2 << 32) | v1;
        *(uint64_u *)local_1c8 = v6;
        *(uint32_u *)&local_1c8[8] = v3;
        *(uint32_u *)&local_1c8[12] = v4;
        if (v6 == 0) {
            return v1;
        }
        v5 = (struct s_145a3d7a0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1c8)));
        if (v5 == NULL || v5->f0xfa_8 != 5) {
            return (uint64_t)v5;
        }
        v7 = *(uint128_u *)a3;
        if (v7 != 0) {
            *(uint64_u *)local_1c8 = v7;
            *(uint64_u *)&local_1c8[8] = (uint64_t)(v7 >> 64);
            if ((uint64_t)v7 == 0) {
                return (uint64_t)(uint32_t)(v7 >> 32) << 32;
            }
            v8 = sub_140d35050(((struct s_1404372d0_0 *)(local_1c8)));
            if (v8 == 0) {
                return v8;
            }
        } else {
            v8 = 0;
        }
        v9 = *(uint128_u *)a4;
        local_1f0 = a1;
        if (v9 != 0) {
            *(uint64_u *)local_1c8 = v9;
            *(uint64_u *)&local_1c8[8] = (uint64_t)(v9 >> 64);
            if ((uint64_t)v9 == 0) {
                return (uint64_t)(uint32_t)(v9 >> 32) << 32;
            }
            v8 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_1c8)))));
            if (v8 == 0) {
                return v8;
            }
        }
        v10 = as_f32(a8);
        v11 = as_f32(a9);
        v12 = a11;
        v13 = a7;
        v14 = (void *)a13;
        v15 = a12;
        v16 = a10;
        v17 = a6;
        v18 = a5;
        sub_141246b10(((struct s_141246b10_0 *)(local_1c8)));
        *(ptr_u *)local_1c8 = v5;
        *(uint32_u *)&local_1c8[8] = v17;
        *(uint64_u *)&local_1c8[16] = v8;
        *(uint64_u *)&local_1c8[24] = v18;
        *(uint32_u *)&local_1c8[204] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f), u128(0x4080000040800000, 0x4080000040800000), (uint128_t)as_u32(v10));
        *(uint32_u *)&local_1c8[44] = v13;
        *(uint32_u *)&local_1c8[272] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), (uint128_t)as_u32(v11 + 1.5707964f));
        *(uint32_u *)&local_1c8[264] = v16;
        *(uint32_u *)&local_1c8[268] = v12;
        *(uint32_u *)&local_1c8[280] = v15;
        v19 = (void *)a14;
        *(uint128_t *)&local_1c8[288] = *(uint128_t *)v14;
        *(uint128_t *)&local_1c8[304] = *(uint128_t *)v19;
        local_1e8 = sub_141ce59e0(((struct s_141ce59e0_0 *)(local_1c8)));
        v20 = (struct class_14666b350 *)sub_14130ca10();
        if (v20 != NULL) {
            ((struct class_14666b350 *)(v20))->ctor(v5, 2, 0);
        }
        local_1e0 = (uint64_t)v20;
        v21 = (uint32_t)sub_145a3daa0(v17);
        local_1d8 = *(uint128_u *)local_1f0;
        v5 = (struct s_145a3d7a0_32 *)sub_141b7e490(v5, &local_1e8, &local_1e0, ((struct s_14007c4d0_32 *)(&local_1d8)), 0, 0, v21);
    }
    return (uint64_t)v5;
}
