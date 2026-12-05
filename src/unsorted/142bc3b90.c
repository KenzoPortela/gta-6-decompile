#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc3b90.h"
#include "unsorted/140057650.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1402264d0.h"
#include "unsorted/1404de730.h"
#include "unsorted/140a03670.h"
#include "unsorted/141795170.h"
#include "unsorted/142b8fb20.h"
#include "unsorted/142bb08a0.h"
#include "unsorted/144079490.h"
#include "unsorted/144d9a260.h"

int32_t sub_142bc3b90(void *a1)
{
    uint128_t xmm7;
    struct s_144079490_0 *v1;
    uint64_t v2, v4, v6, v10, v12, v13, v14, v18, v21, v24, v25, v26, v29, v33, v34, v39, v45, v46, v53,
        v54, v59, v65, v66, v73;
    uint128_t v3, v32, v37, v44, v48, v52, v57, v64, v68;
    void *v5, *v7, *v15, *v20, *v22, *v23, *v28, *v30, *v31, *v35, *v36, *v40, *v41, *v42, *v43, *v50,
        *v51, *v55, *v56, *v60, *v61, *v62, *v63, *v70;
    uint16_t v8, v19, v71;
    uint32_t v9, v11, v16, v27;
    struct s_142bc3b90_32 *v17;
    v256_t v38, v47, v49, v58, v67, v69;
    struct s_140a03670_0 *v72;
    uint8_t local_88[32];

    v1 = *(ptr_u *)&g_14abcd240;
    *(uint64_u *)&local_88[8] = 0;
    *(uint32_u *)&local_88[16] = 0;
    *(uint8_t *)local_88 = 1;
    *(uint64_u *)&local_88[24] = 0;
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_142bc41a0)(v1, a1, local_88);
    if (*(uint16_u *)&local_88[16] != 0) {
        v3 = v_eq32x4(xmm7, xmm7);
        v4 = 0;
        do {
            v5 = *(ptr_u *)&g_147bdea58;
            v6 = *(uint64_u *)&local_88[8] + (v4 << 4);
            v7 = (void *)(v6 + 8);
            v8 = *(uint16_u *)&g_147bdea60;
            if (*(uint8_t *)&g_147bdea50 == 0) {
                if (v8 == 0) goto L_b27;
                v9 = *(uint32_u *)v6;
                v10 = 0;
                while (*(uint32_u *)(v5 + v10) != v9) {
                    v10 = v10 + 16;
                    if ((uint32_t)v8 << 4 == v10) goto L_b27;
                }
            } else {
                if (v8 == 0) goto L_b27;
                v11 = *(uint32_u *)v6;
                v12 = v8;
                v13 = (uint64_t)v5;
                do {
                    v14 = v12 >> 1;
                    v15 = (void *)(v13 + (v14 << 4));
                    v16 = *(uint32_u *)v15;
                    v12 = v16 >= v11 ? v14 : ~v14 + v12;
                    v13 = v16 < v11 ? (uint64_t)v15 + 16 : v13;
                } while ((int64_t)v12 > 0);
                if (v13 == ((uint32_t)v8 << 4) + (uint64_t)v5 || *(uint32_u *)v13 != v11) goto L_b27;
            }
            v17 = *(ptr_u *)v7;
            if (v17 == NULL) goto continue_b64;
            if (v17->f0x3a_16 != 0) {
                v18 = v17->f0x30_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
            }
            v19 = v17->f0x2a_16;
            if (v19 != 0) {
                v20 = (void *)v17->f0x20_64;
                v21 = 0;
                do {
                    v22 = v20 + v21;
                    v23 = v22 + 112;
                    v24 = *(uint64_u *)v23;
                    *(uint32_u *)(v22 + 108) = 0;
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                    *(uint32_u *)(v22 + 104) = 0;
                    *(uint64_u *)v23 = 0;
                    v21 = v21 + 120;
                } while ((uint64_t)v19 * 120 != v21);
                if (v20 != NULL) {
                    sub_144d9c130(v20);
                }
            }
            if (v17->f0xa_16 != 0) {
                v25 = v17->f0x0_64;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
            }
            sub_144d9c130(v17);
            goto continue_b64;
        L_b27:
            *(uint8_t *)&g_147bdea50 = 0;
            if (v8 != *(uint16_u *)&g_147bdea62) {
                v26 = v8;
            } else {
                v27 = (uint64_t)v8 + 16;
                v28 = (void *)sub_144d9c140(8, v27 << 4);
                v29 = (uint32_t)v8 << 4;
                memcpy(v28, v5, v29);
                v30 = v28 + v29;
                v31 = v30 + 16;
                v32 = v_shuffle64x2((uint128_t)(uint64_t)v30, (uint128_t)(uint64_t)v31, 0, 2);
                v33 = v_truncsats32to16x4(v_eq64x2(v32, 0));
                v34 = v_truncsats32to16x4((((uint128_t)v33 << 64) | v33) ^ v3);
                if (((uint8_t)v34 & 1) != 0) {
                    *(uint32_u *)v30 = 0;
                }
                v35 = v30 + 32;
                v36 = v30 + 48;
                if (((uint8_t)(v34 >> 16) & 1) != 0) {
                    *(uint32_u *)v31 = 0;
                }
                v37 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v35, (uint128_t)(uint64_t)v36, 0, 2), v32), *(v256_u *)&g_145f437e0));
                v38 = concat256_128(v37, v37);
                v39 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128) ^ v3);
                if (((uint8_t)v39 & 1) != 0) {
                    *(uint32_u *)v35 = 0;
                }
                if (((uint8_t)(v39 >> 16) & 1) != 0) {
                    *(uint32_u *)v36 = 0;
                }
                v40 = v30 + 96;
                v41 = v30 + 112;
                v42 = v30 + 64;
                v43 = v30 + 80;
                v44 = v_shuffle64x2((uint128_t)(uint64_t)v42, (uint128_t)(uint64_t)v43, 0, 2);
                v45 = v_truncsats32to16x4(v_eq64x2(v44, 0));
                v46 = v_truncsats32to16x4((((uint128_t)v45 << 64) | v45) ^ v3);
                if (((uint8_t)(v46 >> 32) & 1) != 0) {
                    *(uint32_u *)v42 = 0;
                }
                if (((uint8_t)(v46 >> 48) & 1) != 0) {
                    *(uint32_u *)v43 = 0;
                }
                v47 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v40, (uint128_t)(uint64_t)v41, 0, 2), v44), *(v256_u *)&g_145f437e0);
                v48 = v_truncsats32to16x8(v47);
                v49 = concat256_128(v48, v48);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
                    *(uint32_u *)v40 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v47, v47, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
                    *(uint32_u *)v41 = 0;
                }
                v50 = v30 + 128;
                v51 = v30 + 144;
                v52 = v_shuffle64x2((uint128_t)(uint64_t)v50, (uint128_t)(uint64_t)v51, 0, 2);
                v53 = v_truncsats32to16x4(v_eq64x2(v52, 0));
                v54 = v_truncsats32to16x4((((uint128_t)v53 << 64) | v53) ^ v3);
                if (((uint8_t)v54 & 1) != 0) {
                    *(uint32_u *)v50 = 0;
                }
                v55 = v30 + 160;
                v56 = v30 + 176;
                if (((uint8_t)(v54 >> 16) & 1) != 0) {
                    *(uint32_u *)v51 = 0;
                }
                v57 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v55, (uint128_t)(uint64_t)v56, 0, 2), v52), *(v256_u *)&g_145f437e0));
                v58 = concat256_128(v57, v57);
                v59 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v58, v58, 0, 2, 1, 3), 128) ^ v3);
                if (((uint8_t)v59 & 1) != 0) {
                    *(uint32_u *)v55 = 0;
                }
                if (((uint8_t)(v59 >> 16) & 1) != 0) {
                    *(uint32_u *)v56 = 0;
                }
                v60 = v30 + 192;
                v61 = v30 + 224;
                v62 = v30 + 208;
                v63 = v30 + 240;
                v64 = v_shuffle64x2((uint128_t)(uint64_t)v60, (uint128_t)(uint64_t)v62, 0, 2);
                v65 = v_truncsats32to16x4(v_eq64x2(v64, 0));
                v66 = v_truncsats32to16x4((((uint128_t)v65 << 64) | v65) ^ v3);
                if (((uint8_t)(v66 >> 32) & 1) != 0) {
                    *(uint32_u *)v60 = 0;
                }
                if (((uint8_t)(v66 >> 48) & 1) != 0) {
                    *(uint32_u *)v62 = 0;
                }
                v67 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v61, (uint128_t)(uint64_t)v63, 0, 2), v64), *(v256_u *)&g_145f437e0);
                v68 = v_truncsats32to16x8(v67);
                v69 = concat256_128(v68, v68);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v69, v69, 0, 2, 1, 3), 128) ^ v3) >> 32) & 1) != 0) {
                    *(uint32_u *)v61 = 0;
                }
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v67, v67, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3) >> 48) & 1) != 0) {
                    *(uint32_u *)v63 = 0;
                }
                if (v5 != NULL) {
                    sub_144d9c130(v5);
                }
                *(uint16_u *)&g_147bdea62 = v27;
                *(ptr_u *)&g_147bdea58 = v28;
                v26 = *(uint16_u *)&g_147bdea60;
                v5 = v28;
            }
            *(uint16_u *)&g_147bdea60 = v26 + 1;
            v70 = v5 + ((uint32_t)(uint16_t)v26 << 4);
            *(uint32_u *)v70 = *(uint32_u *)v6;
            *(uint64_u *)(v70 + 8) = *(uint64_u *)v7;
        continue_b64:
            v4 = v4 + 1;
        } while (v4 < *(uint16_u *)&local_88[16]);
    }
    if (*(uint8_t *)&g_147bdea50 == 0) {
        v71 = *(uint16_u *)&g_147bdea60;
        if (v71 != 0) {
            v72 = *(ptr_u *)&g_147bdea58;
            sub_140a03670(v72, (void *)v72 + ((uint32_t)v71 << 4), v71);
        }
        *(uint8_t *)&g_147bdea50 = 1;
    }
    if (*(uint16_u *)&local_88[18] != 0) {
        v73 = *(uint64_u *)&local_88[8];
        if (v73 != 0) {
            sub_144d9c130(v73);
        }
    }
    return v2;
}

void sub_142bc41a0(struct s_144079490_0 *a1, void *a2, uint64_t a3)
{
    sub_141795170(a1, a2, 0, sub_142bc41e0(), a3);
    return;
}

struct class_14659e650 *sub_142bc41e0(void)
{
    return *(ptr_u *)&g_1469c1130;
}
