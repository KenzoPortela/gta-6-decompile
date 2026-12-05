#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143322b30.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400fb5b0.h"
#include "unsorted/140198500.h"
#include "unsorted/140d11850.h"
#include "unsorted/140ddc380.h"
#include "unsorted/140f0c770.h"
#include "unsorted/1432e4a80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145ecff40.h"
#include "unsorted/145eda290.h"

uint64_t sub_143322b30(void *a1)
{
    uint128_t xmm6;
    struct s_143322b30_32 *v1;
    uint32_t v2, v4, v8, v13, v18, v19, v20, v23, v46, v51, v58, v61, v63, v65, v73;
    uint64_t v3, v6, v10, v16, v25, v26, v29, v30, v48, v52, v56, v60, v66, v69, v75;
    void *v5, *v11, *v12, *v14, *v22, *v28, *v31, *v34, *v36, *v50, *v53, *v64, *v68, *v72, *v74;
    struct s_143322b30_33 *v7;
    struct s_143322b30_35 *v9;
    uint8_t v15, v57, v62;
    struct s_143322b30_38 *v17;
    struct s_143322b30_39 *v21;
    uint16_t v24;
    struct s_143322b30_41 *v27;
    v256_t v32, v33, v37, v38, v40, v41, v42, v44;
    uint128_t v35, v39, v43;
    struct s_143322b30_42 *v45;
    struct s_143322b30_43 *v47;
    struct s_143322b30_46 *v49;
    bool v54;
    struct s_143322b30_47 *v55;
    int32_t v59;
    struct s_143322b30_48 *v67;
    struct s_143322b30_49 *v70, *v71;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b4[84];
    uint64_t local_60;

    local_c8 = (uint64_t)a1;
    v1 = (struct s_143322b30_32 *)sub_145eda290();
    *(uint64_u *)&local_b4[4] = sub_145ecff40();
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return v2;
    }
    v3 = v1->f0x8_64;
    *(uint64_u *)&local_b4[12] = v3 + ((uint64_t)v2 << 2);
    do {
        v4 = *(uint32_u *)v3;
        v5 = *(ptr_u *)&g_14ab83ec0;
        *(uint64_u *)&local_b4[20] = v3;
        v6 = v4 == 0 ? (uint64_t)v4 : (uint64_t)v5 + v4;
        v7 = *(ptr_u *)(v6 + 16);
        *(uint64_u *)&local_b4[60] = v6;
        sub_140198500(v7->f0x18_64, &local_60);
        v8 = *(uint32_u *)(*(uint64_u *)&local_b4[4] + 4);
        if (v8 == 0) {
            v9 = (struct s_143322b30_35 *)(uint64_t)v8;
            goto continue_b52;
        }
        v10 = local_60;
        v11 = *(ptr_u *)(*(uint64_u *)&local_b4[4] + 8);
        *(uint64_u *)&local_b4[44] = v10;
        v12 = v11 + ((uint64_t)v8 << 2);
        *(ptr_u *)&local_b4[52] = v12;
        v9 = (struct s_143322b30_35 *)(uint64_t)v8;
        do {
            v13 = *(uint32_u *)v11;
            v14 = *(ptr_u *)&g_14ab83ec0;
            v15 = v13 == 0;
            if (((v14 == NULL) | v15) != 0) {
                v9 = (struct s_143322b30_35 *)(((uint64_t)v9 & 0xffffffffffffff00) | v15);
                goto continue_b51;
            }
            v16 = (uint64_t)v14 + v13 + 16;
            v9 = (struct s_143322b30_35 *)sub_1432e4fa0(*(uint64_u *)(*(uint64_u *)v16 + 8), local_c0);
            if (*(uint64_u *)local_c0 != v10) goto continue_b51;
            v17 = *(ptr_u *)v16;
            v18 = v17->f0x230_32;
            v19 = v18 - 13 < 2 ? 12 : v18;
            if (v19 <= 14) {
                *(uint8_t *)(local_c8 + v19 + 24) = 1;
            }
            v20 = v17->f0x238_32;
            v21 = (struct s_143322b30_39 *)local_c8;
            *(uint64_u *)&local_b4[76] = v19;
            if (v20 <= 29) {
                *(uint8_t *)((void *)v21 + v20 + 39) = 1;
            }
            *(uint64_u *)&local_b4[68] = v20;
            sub_140019da0(v17->f0xb4_32, local_b4);
            v22 = (void *)v21->f0x48_64;
            v23 = *(uint32_u *)local_b4;
            v24 = v21->f0x50_16;
            if (v24 != 0) {
                v25 = 0;
                do {
                    if (*(uint32_u *)(v22 + v25) == v23) goto L_b20;
                    v25 = v25 + 4;
                } while ((uint64_t)v24 << 2 != v25);
            }
            if (v24 != *(uint16_u *)(local_c8 + 82)) {
                v26 = v24;
                v27 = (struct s_143322b30_41 *)local_c8;
                v28 = v22;
                v29 = v24;
            } else {
                v30 = (uint64_t)v24 << 2;
                v28 = (void *)sub_144d9c140(4, v30 + 64);
                memcpy(v28, v22, v30);
                v31 = v28 + v30;
                v32 = concat256_128(__clobbered_ymm6h, xmm6);
                v33 = v_eq32x8(v32, v32);
                *(ptr_u *)&local_b4[28] = v31 + 16;
                v34 = v31 + 28;
                v35 = *(uint64_u *)&local_b4[28];
                *(ptr_u *)&local_b4[36] = v34;
                v36 = v31 + 60;
                v37 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v31 + 24), (uint128_t)(uint64_t)v34, 0, 2), v_shuffle64x2(v35, (uint128_t)((uint64_t)v31 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v31 + 8), (uint128_t)((uint64_t)v31 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v31, (uint128_t)((uint64_t)v31 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v38 = xor256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v33);
                v39 = ((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38));
                v40 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v39, v39, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   *(uint64_u *)&local_b4[36],   trunc128_256(v40),   0,   extract128_256(v40, 128),   0);
                v41 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v31 + 56), (uint128_t)(uint64_t)v36, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v31 + 48), (uint128_t)((uint64_t)v31 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v31 + 40), (uint128_t)((uint64_t)v31 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v31 + 32), (uint128_t)((uint64_t)v31 + 36), 0, 2)), v256(0, 0, 0, 0))));
                v42 = xor256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), v33);
                v43 = ((uint128_t)v_truncsats32to16x4(extract128_256(v42, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v42));
                v44 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v43, v43, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v36,   trunc128_256(v44),   0,   extract128_256(v44, 128),   0);
                if (v22 != NULL) {
                    sub_144d9c130(v22);
                }
                v27 = (struct s_143322b30_41 *)local_c8;
                v27->f0x52_16 = v24 + 16;
                v27->f0x48_64 = (uint64_t)v28;
                v26 = v27->f0x50_16;
                v29 = v26;
                xmm6 = trunc128_256(v33);
            }
            v27->f0x50_16 = (uint32_t)v26 + 1;
            *(uint32_u *)(v28 + (v29 << 2)) = v23;
        L_b20:
            v45 = *(ptr_u *)&local_b4[60];
            v46 = v45->f0x20_32;
            v47 = (struct s_143322b30_43 *)sub_144f97130(24);
            v48 = *(uint64_u *)&local_b4[68];
            v47->f0xc_64 = 0xffffffff00000000;
            v47->f0x4_64 = 0;
            v47->f0x14_8 = 1;
            v47->f0x0_32 = v46;
            sub_140f0dd30(local_c0, v48);
            v47->f0x4_32 = *(uint32_u *)local_c0;
            sub_140019da0(*(uint32_u *)(v45->f0x10_64 + 20), (void *)v47 + 8);
            sub_140019da0(*(uint32_u *)(*(uint64_u *)v16 + 176), (void *)v47 + 12);
            v47->f0x10_32 = *(uint64_u *)&local_b4[76];
            v49 = (struct s_143322b30_46 *)sub_140ddc560(v45->f0x10_64);
            v50 = (void *)v49->f0x8_64;
            v51 = v49->f0x4_32;
            v52 = (uint64_t)v51 << 2;
            v53 = v50 + v52;
            v54 = v51 == 0;
            if (v54) {
                v55 = (struct s_143322b30_47 *)local_c8;
                v47->f0x14_8 = 1;
            } else {
                v55 = (struct s_143322b30_47 *)local_c8;
                v56 = 0;
                for (;;) {
                    if (*(uint32_u *)(v50 + v56) == 0x1e2cda05) {
                        v57 = 0;
                        break;
                    }
                    v56 = v56 + 4;
                    if (v52 == v56) {
                        v57 = 1;
                        break;
                    }
                }
                v47->f0x14_8 = v57;
                if (!v54) {
                    while (*(uint32_u *)v50 != 0x79fbb0c5) {
                        if (v52 == 4) {
                            v50 = v53;
                            break;
                        }
                        v50 = v50 + 4;
                        v52 = v52 - 4;
                    }
                }
            }
            v47->f0x15_8 = v50 != v53;
            v58 = v55->f0x8_32;
            if (v58 == 0) {
                v59 = (uint32_t)sub_1400f6200(10);
                v55->f0x8_32 = v59;
                v55->f0x0_64 = sub_144f97130(v59 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v59 << 3);
                if (v59 != 0) {
                    v60 = 0;
                    do {
                        *(uint64_u *)(v55->f0x0_64 + (v60 << 3)) = 0;
                        v60 = v60 + 1;
                    } while ((uint32_t)v59 != v60);
                }
                v55->f0x17_8 = 1;
                v61 = v59;
                v62 = 0;
            } else {
                v61 = v58;
                v62 = v55->f0x17_8 == 0;
            }
            v63 = v55->f0x10_32 + 1;
            v55->f0x10_32 = v63;
            if (v63 != v61 || v62 != 0) {
                v64 = (void *)v55->f0x0_64;
            } else {
                v65 = (uint32_t)sub_1400f6200(v61);
                v66 = (uint64_t)v65 << 3;
                v64 = (void *)sub_144f97130((int32_t)v65 < 0 ? 0xffffffffffffffff : v66);
                v67 = (struct s_143322b30_48 *)local_c8;
                memset(v64, 0, v66);
                v68 = (void *)v67->f0x0_64;
                if (v61 != 0) {
                    v69 = 0;
                    do {
                        v70 = *(ptr_u *)(v68 + (v69 << 3));
                        while (v70 != NULL) {
                            v71 = (struct s_143322b30_49 *)v70->f0x10_64;
                            v72 = v64 + ((uint64_t)(v70->f0x0_32 % v65) << 3);
                            v70->f0x10_64 = *(uint64_u *)v72;
                            *(ptr_u *)v72 = v70;
                            v70 = v71;
                        }
                        v69 = v69 + 1;
                    } while (v69 != v61);
                }
                v67->f0x8_32 = v65;
                if (v68 == NULL) {
                    v73 = v65;
                } else {
                    sub_144d9c130(v68);
                    v73 = v67->f0x8_32;
                }
                v67->f0x0_64 = (uint64_t)v64;
                v61 = v73;
            }
            v74 = v64 + ((uint64_t)(v46 % v61) << 3);
            v75 = *(uint64_u *)v74;
            v9 = (struct s_143322b30_35 *)sub_144f97130(24);
            if (v9 != NULL) {
                v9->f0x0_32 = v46;
                v9->f0x8_64 = (uint64_t)v47;
                v9->f0x10_64 = v75;
            }
            *(ptr_u *)v74 = v9;
            v12 = *(ptr_u *)&local_b4[52];
            v10 = *(uint64_u *)&local_b4[44];
        continue_b51:
            v11 = v11 + 4;
        } while (v11 != v12);
    continue_b52:
        v3 = *(uint64_u *)&local_b4[20] + 4;
    } while (v3 != *(uint64_u *)&local_b4[12]);
    return (uint64_t)v9;
}
