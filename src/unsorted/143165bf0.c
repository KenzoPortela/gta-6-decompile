#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143165bf0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140465670.h"
#include "unsorted/1406b9e30.h"
#include "unsorted/1409c9440.h"
#include "unsorted/140e28840.h"
#include "unsorted/1414b51b0.h"
#include "unsorted/1414c1780.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145220e00.h"

void sub_143165bf0(void *a1, uint32_t a2, struct s_143165bf0_2 *a3)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v11, v12, v15, v16, v17, v18, v24, v28, v29, v33, v35, v37, v39;
    bool v3, v36, v41, v45;
    void *v6, *v13, *v23, *v25, *v27, *v30, *v32;
    uint128_t v10, v14;
    uint64_t v19, v21, v22, v26, v31, v34;
    struct s_143165bf0_32 *v20;
    int64_t v38, v40, v42, v43, v44;
    uint64_t local_48;

    if (*(uint32_u *)a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_148003040;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_148003040;
            v3 = v1 == v2;
            *(uint32_u *)&g_148003040 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_148003058;
            if (v4 == 0) {
                sub_140465670(&g_148003040); return;
            }
            v5 = *(uint32_u *)a1;
            v6 = *(ptr_u *)&g_148003060;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & (v4 - 1);
                v13 = v6 + (uint64_t)v12 * 1936;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v13 + 16 + (uint64_t)v17 * 120) != v5) goto continue_143165d8a;
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) {
                            sub_140465670(&g_148003040); return;
                        }
                        v19 = (uint64_t)(v17 & 0xf) * 120 + ((uint64_t)v6 + (uint64_t)(v18 >> 4) * 1936);
                        v20 = (struct s_143165bf0_32 *)sub_144f97130(104);
                        if (v20 != NULL) {
                            v21 = a3->f0x0_64;
                            if (v21 == 0) {
                                v22 = a3->f0x8_64;
                                if (v22 == 0) {
                                    *(uint128_u *)&v20->f0x50_64 = 0;
                                } else {
                                    *(uint64_u *)(((uint64_t)v20 + 15) & 0xfffffffffffffff0) = v22;
                                    v20->f0x50_64 = (uint64_t)sub_1406b9e30;
                                    v20->f0x58_64 = (uint64_t)sub_145220e00;
                                }
                                v20->f0x60_64 = 0;
                            } else {
                                ((fn_t)a3->f0x10_64)(((uint64_t)v20 + 15) & 0xfffffffffffffff0, v21);
                                *(uint128_u *)&v20->f0x50_64 = *(uint128_u *)&a3->f0x8_64;
                                v20->f0x60_64 = a3->f0x18_64;
                            }
                        }
                        v23 = (void *)(v19 + 68);
                        v24 = *(uint32_u *)v23;
                        v25 = (void *)(v19 + 64);
                        if (v24 != *(uint32_u *)v25) {
                            v26 = v24;
                            v27 = *(ptr_u *)(v19 + 72);
                        } else {
                            v28 = (v24 > 1 ? v24 >> 1 : 1) + v24;
                            v27 = (void *)sub_144d9c140(8, (uint64_t)v28 << 4);
                            v29 = *(uint32_u *)v23;
                            if (v29 != 0) {
                                memcpy(v27, *(uint64_u *)(v19 + 72), (uint64_t)v29 << 4);
                            }
                            v30 = (void *)(v19 + 72);
                            v31 = *(uint64_u *)v30;
                            if (v31 != 0) {
                                sub_144d9c130(v31);
                            }
                            *(ptr_u *)v30 = v27;
                            *(uint32_u *)v25 = v28;
                            v26 = *(uint32_u *)v23;
                        }
                        *(uint32_u *)v23 = v26 + 1;
                        v32 = v27 + ((uint64_t)(uint32_t)v26 << 4);
                        *(uint32_u *)v32 = a2;
                        *(ptr_u *)(v32 + 8) = v20;
                        sub_140465670(&g_148003040); return;
                    continue_143165d8a:
                        v33 = (v16 - 1) & v16;
                        v16 = v33;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            sub_140465670(&g_148003040); return;
        }
        v34 = v1;
        v35 = *(uint32_u *)&g_148003040;
        v36 = v1 == v35;
        *(uint32_u *)&g_148003040 = v36 ? v1 + 0x10000 : v35;
        if (v1 != v35) {
            v1 = v36 ? v34 : (uint64_t)v35;
            continue;
        }
        v37 = ((uint32_t)*(uint64_u *)&g_148003050 >> 7) & 0xffffff;
        v38 = *(uint64_u *)&g_148003050;
        v39 = v37;
        while (v39 != 0) {
            if (v38 < 4294967296) {
                pause();
                v38 = *(uint64_u *)&g_148003050;
            } else {
                v40 = *(uint64_u *)&g_148003050;
                v41 = v38 == v40;
                *(uint64_u *)&g_148003050 = v41 ? v38 + -4294967296 : v40;
                v42 = v41 ? v38 : v40;
                if (v38 == v42) goto L_b17;
                v38 = v42;
            }
            v39 = v39 - 1;
        }
        v43 = *(uint64_u *)&g_148003050;
        do {
            local_48 = v43;
            for (; v43 <= 4294967295; v43 = local_48) {
                if ((uint8_t)sub_140006180(&g_148003050, 1, &local_48) != 0) goto L_b17;
            }
            v44 = *(uint64_u *)&g_148003050;
            v45 = v43 == v44;
            *(uint64_u *)&g_148003050 = v45 ? v43 + -4294967296 : v44;
            v43 = v45 ? v43 : v44;
        } while (local_48 != (uint64_t)v43);
    L_b17:
        v1 = v34;
    }
}
