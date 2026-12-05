#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145baf350.h"
#include "unsorted/140001000.h"
#include "unsorted/140031d50.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140bac0e0.h"
#include "unsorted/14120aea0.h"
#include "unsorted/14503f7e0.h"

int32_t sub_145baf350(struct s_145baf350_0 *a1, struct s_145baf350_1 *a2, void *a3, uint64_t a4)
{
    struct s_145baf350_32 *v1;
    uint16_t v2;
    uint32_t v3, v5, v11, v15, v20;
    uint64_t v4, v7, v10, v12, v18;
    int32_t v6, v9;
    uint128_t v8, v16, v17;
    uint8_t v13;
    struct s_145baf350_33 *v14;
    float v19;
    uint8_t local_158[112];

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = a1->f0x4c_16;
    *(uint64_u *)&local_158[72] = a4;
    *(ptr_u *)&local_158[64] = a3;
    v3 = v1->f0xc_32;
    if (v2 < v3 || v3 + v1->f0x9c_32 <= v2) {
        v4 = a2->f0x20_64;
        *(v256_u *)&local_158[80] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_158[48] = v4;
        v5 = 1;
    } else {
        v6 = *(uint32_u *)(*(uint64_u *)(v1->f0xa0_64 + ((uint64_t)(v2 - v3) << 3)) + 12);
        *(uint64_u *)&local_158[48] = a2->f0x20_64;
        *(v256_u *)&local_158[80] = v256(0, 0, 0, 0);
        if (v6 <= 0) {
            return 0;
        }
        v5 = v6;
    }
    *(uint64_u *)&local_158[56] = v5;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    do {
        v11 = v1->f0xc_32;
        if (v2 < v11 || v11 + v1->f0x9c_32 <= v2) {
            v12 = v2;
        } else {
            v12 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0xa0_64 + ((uint64_t)(v2 - v11) << 3)) + 16) + v7 + 12);
        }
        if ((uint32_t)sub_145baf580(v12, *(uint64_u *)&local_158[48], a2, *(uint64_u *)&local_158[72], a1) != 0) {
            v13 = 0;
        } else {
            v14 = *(ptr_u *)&g_14ab83d78;
            v15 = v14->f0xc_32;
            if (v2 < v15 || v15 + v14->f0x9c_32 <= v2) {
                v16 = 0x3f800000;
            } else {
                v14 = *(ptr_u *)(*(uint64_u *)(v14->f0xa0_64 + ((uint64_t)(v2 - v15) << 3)) + 16);
                v16 = *(uint32_u *)((void *)v14 + v7 + 16);
            }
            *(uint32_u *)(local_158 + (v10 << 2) + 112) = v16;
            v13 = 1;
            v8 = insert128(v16, as_u32(as_f32((uint32_t)v16) + as_f32((uint32_t)v8)), 0, 32);
            v9 = v9 + 1;
        }
        *(uint8_t *)(local_158 + v10 + 80) = v13;
        v10 = v10 + 1;
        v7 = v7 + 24;
    } while (*(uint64_u *)&local_158[56] != v10);
    if (v9 < 1) {
        return 0;
    }
    *(uint32_u *)*(uint64_u *)&local_158[64] = 0;
    v17 = sub_14503ff50(0.0, v8);
    v18 = 0;
    do {
        if (*(uint8_t *)(local_158 + v18 + 80) != 1) goto continue_b20;
        v19 = *(float_u *)(local_158 + (v18 << 2) + 112);
        if (v19 > as_f32((uint32_t)v17)) {
            v20 = v1->f0xc_32;
            if (v2 < v20 || v20 + v1->f0x9c_32 <= v2) {
                return (uint32_t)v2;
            }
            return (uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0xa0_64 + ((uint64_t)(v2 - v20) << 3)) + 16) + v18 * 24 + 12);
        }
        v17 = insert128(v17, as_u32(as_f32((uint32_t)v17) - v19), 0, 32);
    continue_b20:
        v18 = v18 + 1;
    } while (*(uint64_u *)&local_158[56] != v18);
    return 0;
}

int32_t sub_145baf580(uint32_t a1, struct s_140bad9c0_2 *a2, struct s_14120c280_3 *a3, uint64_t a4, uint64_t a5)
{
    struct s_140bad9c0_0 *v1;
    uint64_t v2;

    v1 = (struct s_140bad9c0_0 *)a5;
    v2 = sub_140bad9c0(v1, a1, a2, a3, a4);
    if ((uint32_t)v2 == 0) {
        v2 = sub_14120c280(v1, a1, a2, a3, a4);
    }
    return v2;
}
