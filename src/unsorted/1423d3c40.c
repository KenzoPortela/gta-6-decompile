#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423d3c40.h"
#include "unsorted/140006180.h"
#include "unsorted/14004bd60.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402150f0.h"
#include "unsorted/140465670.h"
#include "unsorted/14055fef0.h"
#include "unsorted/140f012a0.h"
#include "unsorted/1423c2d20.h"
#include "unsorted/144d9a260.h"

void sub_1423d3c40(struct s_1423d3c40_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v8, v13, v15, v16, v17, v19, v20, v23, v24, v25, v26, v28, v30, v32;
    bool v3, v29, v34, v38;
    void *v7, *v9, *v14, *v21;
    struct s_1423d3c40_32 *v10, *v11;
    uint64_t v12, v27;
    uint128_t v18, v22;
    int64_t v31, v33, v35, v36, v37;
    uint8_t local_48[12];

    v1 = *(uint32_u *)&g_1475289f8;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_1475289f8;
            v3 = v1 == v2;
            *(uint32_u *)&g_1475289f8 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x8_32;
            v5 = *(uint32_u *)&g_1475289ac + v4;
            if (*(uint32_u *)&g_1475289a8 >= v5) {
                v6 = v4;
            } else {
                v7 = (void *)sub_144d9c140(4, ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4));
                v8 = *(uint32_u *)&g_1475289ac;
                v9 = *(ptr_u *)&g_1475289b0;
                if (v8 != 0) {
                    memcpy(v7, v9, ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4));
                }
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                *(ptr_u *)&g_1475289b0 = v7;
                *(uint32_u *)&g_1475289a8 = v5;
                v6 = a1->f0x8_32;
            }
            if (v6 == 0) {
                sub_140465670(&g_1475289f8);
                return;
            }
            v10 = (struct s_1423d3c40_32 *)a1->f0x0_64;
            v11 = v10;
            v12 = *(uint32_u *)&g_1475289b8;
            do {
                v13 = v11->f0x0_32;
                if ((uint32_t)v12 != 0) {
                    v14 = *(ptr_u *)&g_1475289c0;
                    v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
                    v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                    v17 = (v16 >> 16) ^ v16;
                    v18 = (uint8_t)v17 & 0x7f;
                    v19 = v17 >> 7;
                    for (;;) {
                        v20 = v19 & (uint32_t)(v12 - 1);
                        v21 = v14 + (uint64_t)v20 * 144;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v23 != 0) {
                            v24 = (uint16_t)v23;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint32_u *)(v21 + ((uint64_t)v25 << 3) + 16) == v13) {
                                    if ((v25 | (v20 << 4)) != -1) goto continue_b34;
                                    goto break_b33;
                                }
                                v26 = (v24 - 1) & v24;
                                v24 = v26;
                            } while (v24 != 0);
                        }
                        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                        v19 = v20 + 1;
                    }
                }
            break_b33:
                sub_14055fef0(local_48);
                *(uint32_u *)local_48 = v13;
                *(uint64_u *)&local_48[4] = v11->f0x4_64;
                sub_140f02b00(local_48);
                v12 = *(uint32_u *)&g_1475289b8;
            continue_b34:
                v11 = (void *)v11 + 12;
            } while ((uint64_t)v11 != (uint64_t)v10 + (uint64_t)v6 * 12);
            sub_140465670(&g_1475289f8);
            return;
        }
        v27 = v1;
        v28 = *(uint32_u *)&g_1475289f8;
        v29 = v1 == v28;
        *(uint32_u *)&g_1475289f8 = v29 ? v1 + 0x10000 : v28;
        if (v1 != v28) {
            v1 = v29 ? v27 : (uint64_t)v28;
            continue;
        }
        v30 = ((uint32_t)*(uint64_u *)&g_147528a08 >> 7) & 0xffffff;
        v31 = *(uint64_u *)&g_147528a08;
        v32 = v30;
        while (v32 != 0) {
            if (v31 < 4294967296) {
                pause();
                v31 = *(uint64_u *)&g_147528a08;
            } else {
                v33 = *(uint64_u *)&g_147528a08;
                v34 = v31 == v33;
                *(uint64_u *)&g_147528a08 = v34 ? v31 + -4294967296 : v33;
                v35 = v34 ? v31 : v33;
                if (v31 == v35) goto L_b16;
                v31 = v35;
            }
            v32 = v32 - 1;
        }
        v36 = *(uint64_u *)&g_147528a08;
        do {
            *(uint64_u *)local_48 = v36;
            for (; v36 <= 4294967295; v36 = *(uint64_u *)local_48) {
                if ((uint8_t)sub_140006180(&g_147528a08, 1, local_48) != 0) goto L_b16;
            }
            v37 = *(uint64_u *)&g_147528a08;
            v38 = v36 == v37;
            *(uint64_u *)&g_147528a08 = v38 ? v36 + -4294967296 : v37;
            v36 = v38 ? v36 : v37;
        } while (*(uint64_u *)local_48 != (uint64_t)v36);
    L_b16:
        v1 = v27;
    }
}
