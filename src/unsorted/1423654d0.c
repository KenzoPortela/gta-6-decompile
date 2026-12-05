#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423654d0.h"
#include "unsorted/1404dfad0.h"

void sub_1423654d0(uint32_t a1)
{
    uint32_t v1, v15, v17, v18, v39, v40, v41, v44;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v42, v45, v46;
    uint128_t v43;

    v1 = *(uint32_u *)&g_1475006c0;
    v2 = mulhi_u64((uint64_t)(a1 > 16 ? a1 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v3 = (v2 >> 1) | v2;
    v4 = (v3 >> 2) | v3;
    v5 = (v4 >> 4) | v4;
    v6 = (v5 >> 8) | v5;
    v7 = ((v6 >> 16) | v6) + 1;
    *(uint32_u *)&g_1475006c0 = (uint32_t)(v7 >> 4);
    v8 = 0;
    do {
        *(uint64_u *)(g_1475006d0 + v8) = 0x8080808080808080;
        *(uint64_u *)(g_1475006d0 + v8 + 8) = 0x8080808080808080;
        v8 = v8 + 400;
    } while ((v7 >> 4) * 400 != v8);
    if (v1 == 0) {
        return;
    }
    v9 = (uint64_t)g_1475006d0;
    do {
        v10 = 0;
        do {
            v11 = v9 + v10;
            if (sub_overflow_s8(0, *(uint8_t *)v11)) goto continue_b10;
            v12 = v9 + 16 + v10 * 24;
            v13 = v12 + 12;
            v14 = v12 + 8;
            v15 = *(uint8_t *)v14;
            v16 = *(uint8_t *)(v12 + 9);
            v17 = *(uint32_u *)v13 & 0x3fffff;
            v18 = *(uint32_u *)&g_1475006c0 - 1;
            v19 = ((uint64_t)(v15 & 0xf) << 32) | (v15 >> 4);
            v20 = ((*(uint64_u *)v12 + 0x651e95c4d06fbfb1) ^ v19) * 0x9ddfea08eb382d69;
            v21 = ((v20 >> 47) ^ (v19 ^ v20)) * 0x9ddfea08eb382d69;
            v22 = ((((v21 >> 47) ^ v21) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v16) * 0x9ddfea08eb382d69;
            v23 = ((v22 >> 47) ^ (v16 ^ v22)) * 0x9ddfea08eb382d69;
            v24 = v12 + 16;
            v25 = ((v23 >> 47) ^ v23) * 0x9ddfea08eb382d69;
            v26 = (((uint64_t)*(uint8_t *)v24 + 0x651e95c4d06fbfb1) ^ v25) * 0x9ddfea08eb382d69;
            v27 = ((v26 >> 47) ^ (v25 ^ v26)) * 0x9ddfea08eb382d69;
            v28 = ((v27 >> 47) ^ v27) * 0x9ddfea08eb382d69;
            v29 = (((uint64_t)(v17 == 0x3fffff ? 0xffffffff : v17) + 0x651e95c4d06fbfb1) ^ v28) * 0x9ddfea08eb382d69;
            v30 = ((v29 >> 47) ^ (v28 ^ v29)) * 0x9ddfea08eb382d69;
            v31 = *(uint8_t *)(v12 + 18);
            v32 = ((((v30 >> 47) ^ v30) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v31) * 0x9ddfea08eb382d69;
            v33 = ((v32 >> 47) ^ (v31 ^ v32)) * 0x9ddfea08eb382d69;
            v34 = ((((v33 >> 47) ^ v33) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v31) * 0x9ddfea08eb382d69;
            v35 = *(uint8_t *)(v12 + 17);
            v36 = ((v34 >> 47) ^ (v31 ^ v34)) * 0x9ddfea08eb382d69;
            v37 = ((((v36 >> 47) ^ v36) * 0x9ddfea08eb382d69 + 0x651e95c4d06fbfb1) ^ v35) * 0x9ddfea08eb382d69;
            v38 = ((v37 >> 47) ^ (v35 ^ v37)) * 0x9ddfea08eb382d69;
            v39 = ((v38 >> 47) ^ v38) * 0x9ddfea08eb382d69;
            v40 = v39 >> 7;
            for (;;) {
                v41 = v40 & v18;
                v42 = (uint64_t)v41 * 400 + (uint64_t)g_1475006d0;
                v43 = *(uint128_t *)v42;
                v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                if (v44 != 0) break;
                v40 = v41 + 1;
            }
            v45 = ctz32(v44);
            *(uint8_t *)(v42 + v45) = (uint8_t)v39 & 0x7f;
            v46 = v42 + v45 * 24;
            *(uint32_u *)(v46 + 24) = *(uint32_u *)v14;
            *(uint64_u *)(v46 + 16) = *(uint64_u *)v12;
            *(uint32_u *)(v46 + 28) = *(uint32_u *)v13;
            *(uint32_u *)(v46 + 32) = *(uint32_u *)v24;
            *(uint32_u *)(v46 + 36) = *(uint32_u *)(v12 + 20);
            *(uint8_t *)v11 = 128;
        continue_b10:
            v10 = v10 + 1;
        } while (v10 != 16);
        v9 = v9 + 400;
    } while (v9 != (uint64_t)v1 * 400 + (uint64_t)g_1475006d0);
    return;
}
