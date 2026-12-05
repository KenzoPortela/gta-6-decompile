#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bf6680.h"
#include "unsorted/140001000.h"
#include "unsorted/140165f30.h"
#include "unsorted/1401f7500.h"
#include "unsorted/140d61170.h"
#include "unsorted/140e77600.h"
#include "unsorted/141352c00.h"
#include "unsorted/141353760.h"
#include "unsorted/141c1b400.h"
#include "unsorted/142bf4660.h"
#include "unsorted/142bf6860.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e634f0.h"

uint64_t sub_142bf6680(struct s_142bf6680_0 *a1, struct s_142bf6680_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_142bf6680_32 *v2;
    struct s_142bf6680_33 *v3;
    uint128_t v4, v8, v9, v10;
    float v5, v6, v7;
    uint8_t local_88[12];
    uint128_t local_78;
    uint8_t local_68[12];

    if (a2 == NULL) {
        v1 = 0x8451f94f;
    } else {
        local_78 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_78, local_88);
        if ((uint8_t)sub_141352dc0(a1->f0x58_32, a2) != 0) {
            return 0x4c5dd09a;
        }
        v2 = (struct s_142bf6680_32 *)sub_144e63d10(a2->f0x9c_32);
        if ((uint8_t)sub_141c1bb10(a2, 1) != 0) {
            return 0xcadd9676;
        }
        v3 = (struct s_142bf6680_33 *)sub_144d9f7c0(a2->f0x9c_32);
        if ((uint8_t)a3 == 0) {
            ((void (*)(FD_ANYARGS))sub_142bf6860)(a1, local_88, a2, insert128(0x40400000, as_u32(f32_max_x86(3.0f, *(float_u *)&g_1491ad5dc)), 0, 32), 1,   &v4);
            v5 = as_f32((uint32_t)v4);
        } else {
            if (v3 == NULL) {
                return 0x8451f94f;
            }
            v5 = v3->f0x160_f32;
            if (v5 == 1.1754944e-38f) {
                return 0x8451f94f;
            }
        }
        v6 = *(float_u *)&local_88[8];
        v7 = v5 - v6;
        if (!(f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7) > as_f32((uint32_t)sub_141353760(a2)))) {
            return 0xeee0a2b6;
        }
        sub_140d61370(local_68, a2);
        v8 = *(uint128_t *)((void *)a1 + 144);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
        if (as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2)) > *(float_u *)&local_68[8]) {
            return 0x8451f94f;
        }
        if (v2 != NULL && (v2->f0x234_32 & 0x8000010) == 16) {
            return v6 - v5 > *(float_u *)&g_1491ad5dc ? (uint32_t)0xce7c6bfe : 0x8451f94f;
        }
        if ((uint8_t)sub_142bf4660(a1) == 1) {
            return 0x71de4c68;
        }
        v1 = 0xeee0a2b6;
    }
    return v1;
}
