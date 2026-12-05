#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452a4280.h"
#include "unsorted/145647140.h"

void sub_1452a4280(void *a1, void *a2, void *a3, int32_t a4)
{
    uint64_t v1, v4, v7, v9, v15, v20;
    int64_t v2, v3;
    void *v5, *v8, *v16, *v19;
    uint8_t v6;
    uint128_t v10, v12, v13, v17, v18, v21, v22;
    bool v11;
    uint16_t v14;
    uint8_t local_38[8];

    if (a4 == 0) {
        return;
    }
    __chkstk();
    v1 = (uint64_t)local_38 - ((uint64_t)(uint32_t)a4 << 4);
    if (a4 < 1) {
        return;
    }
    v2 = __clobbered_r10;
    for (;;) {
        v3 = v2 - 1;
        v4 = v3 << 4;
        v5 = a3 + v4;
        v6 = *(uint8_t *)(v5 + 14);
        if (v6 == 0) {
            v7 = v2 << 4;
            v8 = a3 + v7;
            v9 = v1 + v7;
            v10 = *(uint128_t *)v9;
            v11 = *(uint8_t *)(v8 + 14) != 0;
            v12 = *(uint128_t *)(((v11 | (v11 ? 0 : (uint32_t)*(uint16_u *)(v8 + 12))) << 4) + v9);
            v13 = v_shuffle32x4(v_smin16x8(v10, v12), v_smax16x8(v10, v12), 0, 1, 6, 7);
        } else {
            v14 = *(uint16_u *)(v5 + 12);
            v15 = (uint32_t)v14 << 5;
            v16 = a2 + v15;
            v17 = *(uint128_t *)v16;
            v18 = *(uint128_t *)(v16 + 16);
            if ((uint32_t)((uint64_t)v14 + 1) < v6) {
                v19 = a2 + 48 + v15;
                v20 = ~(uint64_t)v14 + v6;
                for (;;) {
                    v17 = v_fmin_x86_32x4(*(uint128_t *)(v19 - 16), v17);
                    v18 = v_fmax_x86_32x4(*(uint128_t *)v19, v18);
                    if (v20 == 1) break;
                    v19 = v19 + 32;
                    v20 = v20 - 1;
                }
            }
            v21 = *(uint128_t *)(a1 + 32);
            v22 = *(uint128_t *)(a1 + 48);
            v13 = ((uint128_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v_fround_rup32x4(v_fmul32x4(v_fsub32x4(v18, v21), v22)))) << 64) | v_truncsats32to16x4(v_ftosi_rtz32x4(v_fround_rdn32x4(v_fmul32x4(v_fsub32x4(v17, v21), v22))));
        }
        *(uint128_t *)(v1 + v4) = v13;
        *(uint64_u *)v5 = pshufb(v13, 0x908050403020100);
        *(uint32_u *)(v5 + 8) = v_shuffle8x16(v13, v13, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1, -1, -1);
        if (v2 < 2) {
            break;
        } else {
            v2 = v3;
        }
    }
    return;
}
