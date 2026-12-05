#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14314db20.h"
#include "unsorted/140006180.h"
#include "unsorted/1401167c0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140ac4660.h"
#include "unsorted/14314dd60.h"

void sub_14314db20(struct s_14314db20_0 *a1, uint32_t a2)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10, v17, v19, v20, v23, v24, v27, v28, v29, v30, v31, v34, v35, v36, v37,
        v38, v39;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    void *v18, *v25, *v32;
    uint128_t v21, v22, v26, v33;
    uint8_t local_41;
    uint64_t local_40;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x0_64;
    local_41 = 0;
    if (v1 == 0) {
        v2 = *(uint32_u *)&g_14ab7f660;
        for (;;) {
            if ((v2 & 0x10000ff) == 0) {
                v3 = *(uint32_u *)&g_14ab7f660;
                v4 = v2 == v3;
                *(uint32_u *)&g_14ab7f660 = v4 ? v2 | 0x1000000 : v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = *(uint32_u *)&g_14ab7f660;
                v7 = v2 == v6;
                *(uint32_u *)&g_14ab7f660 = v7 ? v2 + 0x10000 : v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_14ab7f670 >> 7) & 0xffffff;
                v9 = *(uint64_u *)&g_14ab7f670;
                v10 = v8;
                while (v10 != 0) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = *(uint64_u *)&g_14ab7f670;
                    } else {
                        v11 = *(uint64_u *)&g_14ab7f670;
                        v12 = v9 == v11;
                        *(uint64_u *)&g_14ab7f670 = v12 ? v9 + -4294967296 : v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b18;
                        v9 = v13;
                    }
                    v10 = v10 - 1;
                }
                v14 = *(uint64_u *)&g_14ab7f670;
                do {
                    local_40 = v14;
                    for (; v14 <= 4294967295; v14 = local_40) {
                        if ((uint8_t)sub_140006180(&g_14ab7f670, 1, &local_40) != 0) goto L_b18;
                    }
                    v15 = *(uint64_u *)&g_14ab7f670;
                    v16 = v14 == v15;
                    *(uint64_u *)&g_14ab7f670 = v16 ? v14 + -4294967296 : v15;
                    v14 = v16 ? v14 : v15;
                } while (local_40 != (uint64_t)v14);
            L_b18:
                v2 = v5;
            }
        }
        local_41 = 1;
    }
    v17 = a1->f0x8_32;
    if (v17 == 0) {
        sub_14314dd60(&local_41);
        return;
    }
    v18 = (void *)a1->f0x10_64;
    v19 = v17 - 1;
    v20 = a2 >> 7;
    v21 = (uint8_t)a2 & 0x7f;
    v22 = v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v23 = v20;
    for (;;) {
        v24 = v23 & v19;
        v25 = v18 + (uint64_t)v24 * 528;
        v26 = *(uint128_t *)v25;
        v27 = movemask8x16(v_eq8x16(v26, v22));
        if (v27 != 0) {
            v28 = (uint16_t)v27;
            do {
                v29 = ctz32(v28);
                if (*(uint32_u *)(v25 + 16 + (v29 << 5)) != a2) goto continue_14314dc9d;
                v30 = (v24 << 4) | v29;
                if (v30 == -1 || *(uint8_t *)(v18 + (uint64_t)(v30 >> 4) * 528 + ((v29 & 0xf) << 5) + 44) != 0) {
                    sub_14314dd60(&local_41);
                    return;
                }
                for (;;) {
                    v31 = v20 & v19;
                    v32 = v18 + (uint64_t)v31 * 528;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v33, v22));
                    if (v34 != 0) {
                        v35 = (uint16_t)v34;
                        do {
                            v36 = ctz32(v35);
                            if (*(uint32_u *)(v32 + 16 + (v36 << 5)) != a2) goto continue_14314dd31;
                            v37 = v36 | (v31 << 4);
                            if (v37 == -1) {
                                sub_14314dd60(&local_41);
                                return;
                            }
                            sub_140248440((void *)a1 + 8, v37);
                            sub_14314dd60(&local_41);
                            return;
                        continue_14314dd31:
                            v38 = (v35 - 1) & v35;
                            v35 = v38;
                        } while (v35 != 0);
                    }
                    if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                        sub_14314dd60(&local_41);
                        return;
                    }
                    v20 = v31 + 1;
                }
            continue_14314dc9d:
                v39 = (v28 - 1) & v28;
                v28 = v39;
            } while (v28 != 0);
        }
        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
        v23 = v24 + 1;
    }
    sub_14314dd60(&local_41);
    return;
}
