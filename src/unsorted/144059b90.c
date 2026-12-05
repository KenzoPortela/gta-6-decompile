#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144059b90.h"
#include "unsorted/140a03670.h"
#include "unsorted/1415dd550.h"
#include "unsorted/14404ec30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void sub_144059b90(uint32_t a1)
{
    uint64_t v1, v6, v7, v8, v9, v12, v15, v26, v28, v36, v37, v53, v55, v63, v64;
    uint16_t v2, v72;
    uint8_t v3, v4;
    void *v5, *v10, *v13, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v43, *v44, *v45, *v46, *v47,
        *v48, *v49, *v50, *v71;
    uint32_t v11, v14, v70;
    uint128_t v24, v25, v27, v29, v31, v35, v39, v42, v51, v52, v54, v56, v58, v62, v66, v69;
    v256_t v30, v32, v33, v34, v38, v40, v41, v57, v59, v60, v61, v65, v67, v68;
    struct s_140a03670_0 *v73;

    v1 = sub_144f97130(80);
    if (v1 != 0) {
        *(v256_u *)(v1 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    v2 = *(uint16_u *)&g_1499a4f28;
    v3 = *(uint8_t *)&g_1499a4f18;
    v4 = v3;
    v5 = *(ptr_u *)&g_1499a4f20;
    if (v3 == 0) {
        if (v2 != 0) {
            v6 = 0;
            do {
                if (*(uint32_u *)(v5 + v6) == a1) goto L_b51;
                v6 = v6 + 16;
            } while ((uint32_t)v2 << 4 != v6);
        }
    } else if (v2 != 0) {
        v7 = v2;
        v8 = (uint64_t)v5;
        do {
            v9 = v7 >> 1;
            v10 = (void *)(v8 + (v9 << 4));
            v11 = *(uint32_u *)v10;
            v7 = v11 >= a1 ? v9 : ~v9 + v7;
            v8 = v11 < a1 ? (uint64_t)v10 + 16 : v8;
        } while ((int64_t)v7 > 0);
        if (v8 != ((uint32_t)v2 << 4) + (uint64_t)v5 && *(uint32_u *)v8 == a1) goto L_b51;
    }
    *(uint8_t *)&g_1499a4f18 = 0;
    if (v2 != *(uint16_u *)&g_1499a4f2a) {
        v12 = v2;
        v13 = v5;
    } else {
        v14 = (uint64_t)v2 + 16;
        v13 = (void *)sub_144d9c140(8, v14 << 4);
        v15 = (uint32_t)v2 << 4;
        memcpy(v13, v5, v15);
        v16 = v13 + v15;
        v17 = v16 + 32;
        v18 = v16 + 48;
        v19 = v16 + 16;
        v20 = v16 + 64;
        v21 = v16 + 80;
        v22 = v16 + 96;
        v23 = v16 + 112;
        v24 = v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v19, 0, 2);
        v25 = v_eq64x2(v24, 0);
        v26 = v_truncsats32to16x4(v25);
        v27 = v_eq32x4(v25, v25);
        v28 = v_truncsats32to16x4((((uint128_t)v26 << 64) | v26) ^ v27);
        if (((uint8_t)v28 & 1) != 0) {
            *(uint32_u *)v16 = 0;
        }
        v29 = v_shuffle64x2((uint128_t)(uint64_t)v20, (uint128_t)(uint64_t)v21, 0, 2);
        if (((uint8_t)(v28 >> 16) & 1) != 0) {
            *(uint32_u *)v19 = 0;
        }
        v30 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2), v24);
        v31 = v_truncsats32to16x8(v_eq64x4(v30, v256(0, 0, 0, 0)));
        v32 = concat256_128(v_truncsats32to16x8(v30), v31);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128) ^ v27) & 1) != 0) {
            *(uint32_u *)v17 = 0;
        }
        v33 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v22, (uint128_t)(uint64_t)v23, 0, 2), v29);
        v34 = concat256_128(v_truncsats32to16x8(v33), v31);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128) ^ v27) >> 16) & 1) != 0) {
            *(uint32_u *)v18 = 0;
        }
        v35 = v_eq64x2(v29, 0);
        v36 = v_truncsats32to16x4(v35);
        v37 = v_truncsats32to16x4((((uint128_t)v36 << 64) | v36) ^ v_eq32x4(v35, v35));
        if (((uint8_t)(v37 >> 32) & 1) != 0) {
            *(uint32_u *)v20 = 0;
        }
        if (((uint8_t)(v37 >> 48) & 1) != 0) {
            *(uint32_u *)v21 = 0;
        }
        v38 = v_eq64x4(v33, v256(0, 0, 0, 0));
        v39 = v_truncsats32to16x8(v38);
        v40 = concat256_128(v39, v39);
        v41 = v_shuffle64x4(v40, v40, 0, 2, 1, 3);
        v42 = v_eq32x4(trunc128_256(v41), trunc128_256(v41));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v41, 128) ^ v42) >> 32) & 1) != 0) {
            *(uint32_u *)v22 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v38, v38, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v42) >> 48) & 1) != 0) {
            *(uint32_u *)v23 = 0;
        }
        v43 = v16 + 160;
        v44 = v16 + 176;
        v45 = v16 + 128;
        v46 = v16 + 144;
        v47 = v16 + 192;
        v48 = v16 + 208;
        v49 = v16 + 224;
        v50 = v16 + 240;
        v51 = v_shuffle64x2((uint128_t)(uint64_t)v45, (uint128_t)(uint64_t)v46, 0, 2);
        v52 = v_eq64x2(v51, 0);
        v53 = v_truncsats32to16x4(v52);
        v54 = v_eq32x4(v52, v52);
        v55 = v_truncsats32to16x4((((uint128_t)v53 << 64) | v53) ^ v54);
        if (((uint8_t)v55 & 1) != 0) {
            *(uint32_u *)v45 = 0;
        }
        v56 = v_shuffle64x2((uint128_t)(uint64_t)v47, (uint128_t)(uint64_t)v48, 0, 2);
        if (((uint8_t)(v55 >> 16) & 1) != 0) {
            *(uint32_u *)v46 = 0;
        }
        v57 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)(uint64_t)v44, 0, 2), v51);
        v58 = v_truncsats32to16x8(v_eq64x4(v57, v256(0, 0, 0, 0)));
        v59 = concat256_128(v_truncsats32to16x8(v57), v58);
        if (((uint8_t)v_truncsats32to16x4(extract128_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128) ^ v54) & 1) != 0) {
            *(uint32_u *)v43 = 0;
        }
        v60 = concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)(uint64_t)v50, 0, 2), v56);
        v61 = concat256_128(v_truncsats32to16x8(v60), v58);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v61, v61, 0, 2, 1, 3), 128) ^ v54) >> 16) & 1) != 0) {
            *(uint32_u *)v44 = 0;
        }
        v62 = v_eq64x2(v56, 0);
        v63 = v_truncsats32to16x4(v62);
        v64 = v_truncsats32to16x4((((uint128_t)v63 << 64) | v63) ^ v_eq32x4(v62, v62));
        if (((uint8_t)(v64 >> 32) & 1) != 0) {
            *(uint32_u *)v47 = 0;
        }
        if (((uint8_t)(v64 >> 48) & 1) != 0) {
            *(uint32_u *)v48 = 0;
        }
        v65 = v_eq64x4(v60, v256(0, 0, 0, 0));
        v66 = v_truncsats32to16x8(v65);
        v67 = concat256_128(v66, v66);
        v68 = v_shuffle64x4(v67, v67, 0, 2, 1, 3);
        v69 = v_eq32x4(trunc128_256(v68), trunc128_256(v68));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v68, 128) ^ v69) >> 32) & 1) != 0) {
            *(uint32_u *)v49 = 0;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v65, v65, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v69) >> 48) & 1) != 0) {
            *(uint32_u *)v50 = 0;
        }
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
        *(uint16_u *)&g_1499a4f2a = v14;
        *(ptr_u *)&g_1499a4f20 = v13;
        v12 = *(uint16_u *)&g_1499a4f28;
    }
    v70 = v12 + 1;
    *(uint16_u *)&g_1499a4f28 = v70;
    v71 = v13 + ((uint32_t)(uint16_t)v12 << 4);
    *(uint32_u *)v71 = a1;
    *(uint64_u *)(v71 + 8) = v1;
    v4 = *(uint8_t *)&g_1499a4f18;
L_b51:
    if ((v4 & 1) == 0) {
        v72 = *(uint16_u *)&g_1499a4f28;
        if (v72 != 0) {
            v73 = *(ptr_u *)&g_1499a4f20;
            sub_140a03670(v73, (void *)v73 + ((uint32_t)v72 << 4), v72);
        }
        *(uint8_t *)&g_1499a4f18 = 1;
    }
    return;
}
