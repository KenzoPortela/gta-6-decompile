#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141477760.h"
#include "unsorted/140006180.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/140323580.h"
#include "unsorted/140358c00.h"
#include "unsorted/140989c90.h"
#include "unsorted/1413abf50.h"
#include "unsorted/14461a700.h"

int32_t sub_141477760(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19, v21, v23, v25, v27;
    bool v4, v24, v29, v33;
    void *v9, *v13;
    uint128_t v10, v14;
    struct s_141477760_32 *v20;
    uint64_t v22;
    int64_t v26, v28, v30, v31, v32;
    uint64_t local_48;

    v1 = a3;
    v2 = *(uint32_u *)&g_149e38b48;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = *(uint32_u *)&g_149e38b48;
            v4 = v2 == v3;
            *(uint32_u *)&g_149e38b48 = v4 ? v2 + 1 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_149e38b38;
            if (v5 == 0) {
                sub_140323580(&g_149e38b48);
                return v1;
            }
            v6 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = *(ptr_u *)&g_149e38b40;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & (v5 - 1);
                v13 = v9 + (uint64_t)v12 * 2128;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v13 + 16 + ((v17 << 7) + ((uint64_t)v17 << 2))) != a1) goto continue_1414778e8;
                        v18 = (v12 << 4) | v17;
                        if (v18 == -1) {
                            sub_140323580(&g_149e38b48);
                            return v1;
                        }
                        v19 = v17 & 0xf;
                        v20 = (struct s_141477760_32 *)sub_14461a700(v9 + (uint64_t)(v18 >> 4) * 2128 + ((v19 << 7) + ((uint64_t)v19 << 2)) + 20, a1, a2);
                        if (v20 == NULL) {
                            sub_140323580(&g_149e38b48);
                            return v1;
                        }
                        v20->f0xc_32 = *(uint32_u *)&g_14aa31a9c;
                        v1 = v20->f0x8_32;
                        sub_140323580(&g_149e38b48);
                        return v1;
                    continue_1414778e8:
                        v21 = (v16 - 1) & v16;
                        v16 = v21;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            sub_140323580(&g_149e38b48);
            return v1;
        }
        v22 = v2;
        v23 = *(uint32_u *)&g_149e38b48;
        v24 = v2 == v23;
        *(uint32_u *)&g_149e38b48 = v24 ? v2 + 256 : v23;
        if (v2 != v23) {
            v2 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)*(uint64_u *)&g_149e38b50 >> 7) & 0xffffff;
        v26 = *(uint64_u *)&g_149e38b50;
        v27 = v25;
        while (v27 != 0) {
            if (v26 < 4294967296) {
                pause();
                v26 = *(uint64_u *)&g_149e38b50;
            } else {
                v28 = *(uint64_u *)&g_149e38b50;
                v29 = v26 == v28;
                *(uint64_u *)&g_149e38b50 = v29 ? v26 + -4294967296 : v28;
                v30 = v29 ? v26 : v28;
                if (v26 == v30) goto L_b16;
                v26 = v30;
            }
            v27 = v27 - 1;
        }
        v31 = *(uint64_u *)&g_149e38b50;
        do {
            local_48 = v31;
            for (; v31 <= 4294967295; v31 = local_48) {
                if ((uint8_t)sub_140006180(&g_149e38b50, 1, &local_48) != 0) goto L_b16;
            }
            v32 = *(uint64_u *)&g_149e38b50;
            v33 = v31 == v32;
            *(uint64_u *)&g_149e38b50 = v33 ? v31 + -4294967296 : v32;
            v31 = v33 ? v31 : v32;
        } while (local_48 != (uint64_t)v31);
    L_b16:
        v2 = v22;
    }
}
