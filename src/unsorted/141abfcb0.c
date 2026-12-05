#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141abfcb0.h"
#include "unsorted/140423a80.h"
#include "unsorted/145555ec0.h"

uint64_t sub_141abfcb0(uint64_t a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2, v6, v8, v9, v12, v13, v14, v15, v18, v22, v24, v25, v28, v29, v30, v31, v32, v33;
    uint64_t v3, v5, v16, v17, v19, v21;
    void *v4, *v10, *v20, *v26;
    uint128_t v7, v11, v23, v27;
    uint64_t local_30;
    uint8_t local_28[16];

    v1 = *(uint32_u *)&g_1476611f8;
    local_30 = a1;
    if (a2 == 0) {
        if (v1 == 0) {
            return v1;
        }
        v2 = v1 - 1;
        v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v4 = *(ptr_u *)&g_147661200;
        v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v2;
            v10 = v4 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v10 + 16 + (v14 << 4)) != a1) goto continue_141abfe1f;
                    if ((v14 | (v9 << 4)) == -1) {
                        return v2;
                    }
                    sub_145555ec0(local_28, &local_30);
                    v15 = *(uint32_u *)&local_28[12];
                    v16 = (v15 & 0xf) << 4;
                    v17 = (uint64_t)(v15 >> 4) * 272 + *(uint64_u *)local_28;
                    *(uint8_t *)(v16 + v17 + 25) = 255;
                    goto break_b22;
                continue_141abfe1f:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                return v2;
            }
            v8 = v9 + 1;
        }
    } else {
        if (v1 != 0) {
            v19 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
            v20 = *(ptr_u *)&g_147661200;
            v21 = ((v19 >> 33) ^ v19) * 0xc4ceb9fe1a85ec53;
            v22 = (v21 >> 33) ^ v21;
            v23 = (uint8_t)v22 & 0x7f;
            v24 = v22 >> 7;
            for (;;) {
                v25 = v24 & (v1 - 1);
                v26 = v20 + (uint64_t)v25 * 272;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16(v23, v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v28 != 0) {
                    v29 = (uint16_t)v28;
                    do {
                        v30 = ctz32(v29);
                        if (*(uint64_u *)(v26 + 16 + (v30 << 4)) == a1) {
                            if ((v30 | (v25 << 4)) != -1) goto L_b19;
                            goto break_b18;
                        }
                        v31 = (v29 - 1) & v29;
                        v29 = v31;
                    } while (v29 != 0);
                }
                if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) break;
                v24 = v25 + 1;
            }
        }
    break_b18:
        sub_145555ec0(local_28, &local_30);
        v32 = *(uint32_u *)&local_28[12];
        *(uint16_u *)(((v32 & 0xf) << 4) + ((uint64_t)(v32 >> 4) * 272 + *(uint64_u *)local_28) + 24) = 0;
    L_b19:
        sub_145555ec0(local_28, &local_30);
        v33 = *(uint32_u *)&local_28[12];
        v16 = (v33 & 0xf) << 4;
        v17 = (uint64_t)(v33 >> 4) * 272 + *(uint64_u *)local_28;
        *(uint8_t *)(v16 + v17 + 25) = 1;
    }
break_b22:
    if (a3 == 0) {
        return v16;
    }
    v16 = v16 + v17 + 24;
    *(uint8_t *)v16 = 0;
    return v16;
}
