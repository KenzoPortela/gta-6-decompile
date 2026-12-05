#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e34bc0.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/1410c19f0.h"
#include "unsorted/14110eec0.h"
#include "unsorted/1414abae0.h"
#include "unsorted/141df0d70.h"
#include "unsorted/145311e80.h"

int32_t sub_142e34bc0(void *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v20, v22, v24, v26;
    bool v3, v23, v28, v32;
    void *v5;
    uint64_t v9, v10, v12, v16, v21;
    struct s_142e34bc0_32 *v13;
    int32_t v14;
    uint128_t v15, v17, v18, v19;
    int64_t v25, v27, v29, v30, v31;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_147c73a38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_147c73a38;
            v3 = v1 == v2;
            *(uint32_u *)&g_147c73a38 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147c36680;
            v5 = *(ptr_u *)&g_147c36688;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 272;
            v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v10 == v9) {
                v11 = 0;
                sub_140323580(&g_147c73a38);
                return v11;
            }
            v12 = v10 + 16;
            do {
                v13 = *(ptr_u *)(v5 + v12 + 8);
                if ((uint8_t)sub_145311e80(v13) != 0) {
                    v14 = v13->f0x7c4_32;
                    if (v14 >= 1) {
                        v15 = *(uint128_t *)a1;
                        v16 = 0;
                        do {
                            v17 = v_fsub32x4(v15, *(uint128_u *)((void *)v13 + v16 + 2000));
                            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                            if (100.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) {
                                v11 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                                sub_140323580(&g_147c73a38);
                                return v11;
                            }
                            v16 = v16 + 112;
                        } while ((uint64_t)((int64_t)v14 * 112) != v16);
                    }
                }
                if (v7 == v6) {
                    v20 = v6;
                    goto continue_b38;
                }
                v20 = v7 + 1;
                for (;;) {
                    if (v20 >= v6) {
                        if (v20 == v6) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v20 >> 4) * 272 + (v20 & 0xf)))) goto continue_b38;
                    v20 = v20 + 1;
                }
                v20 = v6;
            continue_b38:
                v12 = (uint64_t)(v20 >> 4) * 272 + (uint8_t)(v20 << 4) + 16;
                v7 = v20;
            } while (v12 != v9 + 16);
            v11 = 0;
            sub_140323580(&g_147c73a38);
            return v11;
        }
        v21 = v1;
        v22 = *(uint32_u *)&g_147c73a38;
        v23 = v1 == v22;
        *(uint32_u *)&g_147c73a38 = v23 ? v1 + 256 : v22;
        if (v1 != v22) {
            v1 = v23 ? v21 : (uint64_t)v22;
            continue;
        }
        v24 = ((uint32_t)*(uint64_u *)&g_147c73a40 >> 7) & 0xffffff;
        v25 = *(uint64_u *)&g_147c73a40;
        v26 = v24;
        while (v26 != 0) {
            if (v25 < 4294967296) {
                pause();
                v25 = *(uint64_u *)&g_147c73a40;
            } else {
                v27 = *(uint64_u *)&g_147c73a40;
                v28 = v25 == v27;
                *(uint64_u *)&g_147c73a40 = v28 ? v25 + -4294967296 : v27;
                v29 = v28 ? v25 : v27;
                if (v25 == v29) goto L_b16;
                v25 = v29;
            }
            v26 = v26 - 1;
        }
        v30 = *(uint64_u *)&g_147c73a40;
        do {
            local_60 = v30;
            for (; v30 <= 4294967295; v30 = local_60) {
                if ((uint8_t)sub_140006180(&g_147c73a40, 1, &local_60) != 0) goto L_b16;
            }
            v31 = *(uint64_u *)&g_147c73a40;
            v32 = v30 == v31;
            *(uint64_u *)&g_147c73a40 = v32 ? v30 + -4294967296 : v31;
            v30 = v32 ? v30 : v31;
        } while (local_60 != (uint64_t)v30);
    L_b16:
        v1 = v21;
    }
}
