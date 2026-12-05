#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141535ec0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040120.h"
#include "unsorted/140a8c420.h"
#include "unsorted/140a8cf50.h"
#include "unsorted/141536070.h"

uint64_t sub_141535ec0(struct s_141535ec0_0 *a1, struct s_141535ec0_1 *a2)
{
    uint16_t v1, v7;
    uint32_t v2, v10, v12, v13, v16, v17, v18, v19, v26;
    uint64_t v3, v4, v6, v8;
    uint128_t v5, v11, v15, v21, v22, v23, v24;
    void *v9, *v14;
    struct s_140a8d630_0 *v20;
    bool v25;
    uint128_t local_78;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14a9b1a88;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2;
    v4 = 0;
    v5 = u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20);
    v6 = 0;
    v7 = v1;
    do {
        if ((uint32_t)v3 == 0) {
            v3 = 0;
        } else {
            v8 = a1->f0x0_64 + v4 * 12;
            v9 = *(ptr_u *)&g_14a9b1a90;
            v10 = *(uint32_u *)v8;
            v11 = (uint8_t)v10 & 0x7f;
            v12 = v10 >> 7;
            for (;;) {
                v13 = v12 & (uint32_t)(v3 - 1);
                v14 = v9 + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v14 + 16 + (v18 << 4)) != v10) goto continue_141535f81;
                        v19 = (v13 << 4) | v18;
                        if (v19 == -1) goto break_b10;
                        v20 = *(ptr_u *)(v9 + (uint64_t)(v19 >> 4) * 272 + ((v18 & 0xf) << 4) + 24);
                        if (v20 == NULL) goto break_b10;
                        sub_141536070(v20, &local_78, *(uint32_u *)(a2->f0x10_64 + 156));
                        v21 = v_fsub32x4(local_78, *(uint128_u *)a2);
                        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        v25 = (v_fcmp_uge32x4(v24, v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                        if (!v25) {
                            v24 = v5;
                        }
                        v7 = a1->f0x8_16;
                        v3 = *(uint32_u *)&g_14a9b1a88;
                        v5 = v24;
                        v6 = v25 ? v8 : v6;
                        goto break_b10;
                    continue_141535f81:
                        v26 = (v17 - 1) & v17;
                        v17 = v26;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
    break_b10:
        v4 = v4 + 1;
    } while (v4 < v7);
    return v6;
}
