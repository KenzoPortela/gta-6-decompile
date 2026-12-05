#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144831d80.h"
#include "unsorted/1400093e0.h"
#include "unsorted/1402769a0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403dfe10.h"
#include "unsorted/1404e2cb0.h"
#include "unsorted/140bda890.h"
#include "unsorted/1417869e0.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144f92480.h"
#include "unsorted/145121fe0.h"
#include "unsorted/14521d280.h"
#include "unsorted/14521d290.h"
#include "unsorted/14521d3d0.h"
#include "unsorted/145250f70.h"

struct s_1403c2660_1 *class_1466806f0::vf9(struct s_1403c2660_1 *a2, uint128_t a3, uint128_t a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_2f8[32];
    uint8_t local_2d8[40];
    uint8_t local_2b0[72];
    uint8_t local_268[44];
    uint8_t local_238[46];
    uint8_t local_208[64];
    uint8_t local_1c8[24];
    uint8_t local_188[192];

    sub_144f92480(((struct s_140075a70_38 *)(local_2b0)));
    *(uint64_u *)local_268 = 0;
    *(uint64_u *)&local_268[12] = 0;
    *(uint64_u *)&local_268[24] = 0;
    *(uint64_u *)&local_268[36] = 0;
    sub_14521d290(((struct s_140075a70_38 *)(local_2b0)), local_268, 48);
    *(uint64_u *)local_238 = 0x7e58c0a0;
    *(uint16_u *)&local_238[8] = 7938;
    *(uint64_u *)&local_238[12] = 0x103ca38a;
    *(uint16_u *)&local_238[20] = 7936;
    *(uint64_u *)&local_238[24] = 0x70977dd5;
    *(uint16_u *)&local_238[32] = 7938;
    *(uint64_u *)&local_238[36] = 0x70d27729;
    *(uint16_u *)&local_238[44] = 7936;
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)local_208))->ctor_6(0, 0, &g_14abbebc8);
    *(ptr_u *)local_208 = (void *)&g_146727740;
    *(uint32_u *)&local_208[48] = 4;
    *(ptr_u *)&local_208[56] = local_238;
    sub_144db8f30(((struct class_14667a880 *)(local_208)), ((struct s_140075a70_38 *)(local_2b0)));
    sub_14521d3d0(((struct s_140034e90_1 *)(local_1c8)), ((struct s_140075a70_38 *)(local_2b0)), local_188, 192, 1);
    v1 = ((char *)((void *)this)) + 64;
    *(uint64_u *)&local_1c8[16] = *(uint64_u *)(this->f0x220_64 + 16);
    v2 = u128(0x3f80000000000000, 0x0);
    v3 = 0;
    for (;;) {
        sub_1417869e0(((struct class_14667eea0 *)(v1)), a3, 1);
        a3 = insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), 0.1f) + as_f32((uint32_t)a3)), 0, 32);
        sub_1417869e0(((struct class_14667eea0 *)(v1)), a3, 0);
        ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_2d8))->ctor(local_1c8, 0);
        sub_145250f70(((struct class_14667eea0 *)(v1)), ((struct class_14668b450 *)(local_2d8)), ((void *)(this->f0x248_64)), this->f0x250_32);
        sub_140276e60(((struct s_140034e90_1 *)(local_1c8)), 0x70977dd5, 0x70d27729, 0, ((uint64_t)(local_2f8)), 1);
        v4 = *(uint128_t *)local_2f8;
        v5 = *(uint128_t *)&local_2f8[16];
        ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_2d8))->dtor();
        v6 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
        v7 = v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7));
        v8 = v_fmuladd32x4(v7, v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7), v6));
        v9 = v_fadd32x4(v8, v8);
        v10 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
        v11 = (uint32_t)v2;
        v3 = v_fadd32x4(v_fmuladd32x4(v10, v9, v_fadd32x4(v5, v3)), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
        v12 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v13 = v_shuffle32x4(v12, v4, 0, 5, 2, 7);
        v14 = v_shuffle32x4(v12, v4, 4, 1, 2, 7);
        v2 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_shuffle32x4(v14, v14, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_shuffle64x2(v4, v12, 1, 2), v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 3, 2, 5, 4), v_fmul32x4(v4, v10))));
        if (!(0.1f > as_f32((uint32_t)a4))) {
            a4 = insert128(0xbdcccccd, as_u32(-0.1f + as_f32((uint32_t)a4)), 0, 32);
        } else {
            break;
        }
    }
    *(uint128_u *)a2 = v2;
    a2->f0x10_64 = v3;
    a2->f0x18_32 = (uint32_t)(v3 >> 64);
    *(uint64_u *)(((char *)((void *)a2)) + 28) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a2)) + 36) = 0x3f8000003f800000;
    a2->f0x2c_32 = 0;
    sub_144e3f350(((struct s_140034e90_1 *)(local_1c8)));
    sub_14521d280(((struct s_140b0ad20_0 *)(local_2b0)));
    return a2;
}
