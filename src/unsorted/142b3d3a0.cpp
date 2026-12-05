#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b3d3a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14288d710.h"
#include "unsorted/142ab3d70.h"
#include "unsorted/142abf290.h"
#include "unsorted/144d9a260.h"

void class_1462fbd80::sub_142b3d3a0()
{
    this->sub_142b3d3b0(); return;
}

void class_1462fbd80::sub_142b3d3b0()
{
    uint128_t xmm7;
    uint32_t v1, v28, v29, v30, v33, v37, v39, v84;
    uint16_t v2, v38;
    void *v3, *v5, *v11, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v27, *v36, *v40, *v43, *v44, *v45,
        *v49, *v50, *v54, *v55, *v56, *v57, *v64, *v65, *v69, *v70, *v74, *v75, *v76, *v77;
    uint64_t v4, v6, v9, v12, v31, v32, v35, v41, v42, v47, v48, v53, v59, v60, v67, v68, v73, v79, v80;
    v256_t v7, v8, v10, v20, v21, v22, v23, v24, v52, v61, v63, v72, v81, v83;
    uint128_t v25, v26, v34, v46, v51, v58, v62, v66, v71, v78, v82;

    v1 = *(uint32_u *)&g_1498f8254;
    if (v1 > this->f0x12_16) {
        v2 = this->f0x10_16;
        v3 = (void *)this->f0x8_64;
        v4 = (int64_t)(int32_t)v1 << 3;
        v5 = (void *)sub_144d9c140(4, v4);
        v6 = (uint64_t)v2 << 3;
        memcpy(v5, v3, v6);
        if (v1 != v2) {
            v7 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v8 = v_eq32x8(v7, v7);
            v9 = v4 - v6 - 8;
            v10 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v11 = ((char *)(v5)) + v6;
            v12 = 0;
            do {
                v13 = ((char *)(v11)) + 16;
                v14 = ((char *)(v11)) + 24;
                v15 = ((char *)(v11)) + 8;
                v16 = ((char *)(v11)) + 48;
                v17 = ((char *)(v11)) + 56;
                v18 = ((char *)(v11)) + 32;
                v19 = ((char *)(v11)) + 40;
                v20 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
                v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v18, (uint128_t)(uint64_t)v19, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v13, (uint128_t)(uint64_t)v14, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v11, (uint128_t)(uint64_t)v15, 0, 2)), v256(0, 0, 0, 0))));
                v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v8);
                v23 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
                v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v8);
                v25 = (((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22)));
                if (((uint8_t)v25 & 1) != 0) {
                    *(uint32_u *)v11 = 0;
                }
                v26 = v_shuffle32x4(v25, v25, 0, 2, 1, 3);
                if (((uint8_t)(v26 >> 16) & 1) != 0) {
                    *(uint32_u *)v15 = 0;
                }
                if (((uint8_t)(v26 >> 32) & 1) != 0) {
                    *(uint32_u *)v13 = 0;
                }
                if (((uint8_t)(v26 >> 48) & 1) != 0) {
                    *(uint32_u *)v14 = 0;
                }
                if (((uint8_t)(v26 >> 64) & 1) != 0) {
                    *(uint32_u *)v18 = 0;
                }
                if (((uint8_t)(v26 >> 80) & 1) != 0) {
                    *(uint32_u *)v19 = 0;
                }
                if (((uint8_t)(v26 >> 96) & 1) != 0) {
                    *(uint32_u *)v16 = 0;
                }
                if (((uint8_t)(v26 >> 112) & 1) != 0) {
                    *(uint32_u *)v17 = 0;
                }
                v12 = v12 + 8;
                v11 = ((char *)(v11)) + 64;
            } while ((((v9 >> 3) + 8) & 0xfffffffffffffff8) != v12);
            xmm7 = extract128_256(v22, 128);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        this->f0x12_16 = v1;
        this->f0x8_64 = (uint64_t)v5;
    }
    v27 = *(ptr_u *)&g_1498f8258;
    v28 = *(uint32_u *)&g_1498f8250 << 4;
    if (v28 == 0) {
        v29 = 0;
    } else {
        v29 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
            v30 = v29 + 1;
            if (v28 == v30) {
                v29 = v28;
                break;
            }
            v29 = v30;
        }
    }
    v31 = (uint64_t)v28 * 9;
    v32 = (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3);
    if (v32 == v31) {
        return;
    }
    v33 = *(uint32_u *)&g_14abbef40;
    v34 = v_eq32x4(xmm7, xmm7);
    v35 = v32 + 16;
    do {
        v36 = ((char *)(v27)) + v35;
        v37 = *(uint32_u *)(((char *)(v36)) + 4);
        v38 = this->f0x10_16;
        v39 = *(uint32_u *)v36;
        v40 = (void *)this->f0x8_64;
        if (v38 != this->f0x12_16) {
            v41 = v38;
        } else {
            v42 = (uint64_t)v38 << 3;
            v43 = (void *)sub_144d9c140(4, v42 + 128);
            memcpy(v43, v40, v42);
            v44 = ((char *)(v43)) + v42;
            v45 = ((char *)(v44)) + 8;
            v46 = v_shuffle64x2((uint128_t)(uint64_t)v44, (uint128_t)(uint64_t)v45, 0, 2);
            v47 = v_truncsats32to16x4(v_eq64x2(v46, 0));
            v48 = v_truncsats32to16x4((((uint128_t)v47 << 64) | v47) ^ v34);
            if (((uint8_t)v48 & 1) != 0) {
                *(uint32_u *)v44 = 0;
            }
            v49 = ((char *)(v44)) + 16;
            v50 = ((char *)(v44)) + 24;
            if (((uint8_t)(v48 >> 16) & 1) != 0) {
                *(uint32_u *)v45 = 0;
            }
            v51 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v49, (uint128_t)(uint64_t)v50, 0, 2), v46), v256(0, 0, 0, 0)));
            v52 = concat256_128(v51, v51);
            v53 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128) ^ v34);
            if (((uint8_t)v53 & 1) != 0) {
                *(uint32_u *)v49 = 0;
            }
            if (((uint8_t)(v53 >> 16) & 1) != 0) {
                *(uint32_u *)v50 = 0;
            }
            v54 = ((char *)(v44)) + 48;
            v55 = ((char *)(v44)) + 56;
            v56 = ((char *)(v44)) + 32;
            v57 = ((char *)(v44)) + 40;
            v58 = v_shuffle64x2((uint128_t)(uint64_t)v56, (uint128_t)(uint64_t)v57, 0, 2);
            v59 = v_truncsats32to16x4(v_eq64x2(v58, 0));
            v60 = v_truncsats32to16x4((((uint128_t)v59 << 64) | v59) ^ v34);
            if (((uint8_t)(v60 >> 32) & 1) != 0) {
                *(uint32_u *)v56 = 0;
            }
            if (((uint8_t)(v60 >> 48) & 1) != 0) {
                *(uint32_u *)v57 = 0;
            }
            v61 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v54, (uint128_t)(uint64_t)v55, 0, 2), v58), v256(0, 0, 0, 0));
            v62 = v_truncsats32to16x8(v61);
            v63 = concat256_128(v62, v62);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 128) ^ v34) >> 32) & 1) != 0) {
                *(uint32_u *)v54 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v61, v61, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v34) >> 48) & 1) != 0) {
                *(uint32_u *)v55 = 0;
            }
            v64 = ((char *)(v44)) + 64;
            v65 = ((char *)(v44)) + 72;
            v66 = v_shuffle64x2((uint128_t)(uint64_t)v64, (uint128_t)(uint64_t)v65, 0, 2);
            v67 = v_truncsats32to16x4(v_eq64x2(v66, 0));
            v68 = v_truncsats32to16x4((((uint128_t)v67 << 64) | v67) ^ v34);
            if (((uint8_t)v68 & 1) != 0) {
                *(uint32_u *)v64 = 0;
            }
            v69 = ((char *)(v44)) + 80;
            v70 = ((char *)(v44)) + 88;
            if (((uint8_t)(v68 >> 16) & 1) != 0) {
                *(uint32_u *)v65 = 0;
            }
            v71 = v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v69, (uint128_t)(uint64_t)v70, 0, 2), v66), v256(0, 0, 0, 0)));
            v72 = concat256_128(v71, v71);
            v73 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v72, v72, 0, 2, 1, 3), 128) ^ v34);
            if (((uint8_t)v73 & 1) != 0) {
                *(uint32_u *)v69 = 0;
            }
            if (((uint8_t)(v73 >> 16) & 1) != 0) {
                *(uint32_u *)v70 = 0;
            }
            v74 = ((char *)(v44)) + 96;
            v75 = ((char *)(v44)) + 112;
            v76 = ((char *)(v44)) + 104;
            v77 = ((char *)(v44)) + 120;
            v78 = v_shuffle64x2((uint128_t)(uint64_t)v74, (uint128_t)(uint64_t)v76, 0, 2);
            v79 = v_truncsats32to16x4(v_eq64x2(v78, 0));
            v80 = v_truncsats32to16x4((((uint128_t)v79 << 64) | v79) ^ v34);
            if (((uint8_t)(v80 >> 32) & 1) != 0) {
                *(uint32_u *)v74 = 0;
            }
            if (((uint8_t)(v80 >> 48) & 1) != 0) {
                *(uint32_u *)v76 = 0;
            }
            v81 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v75, (uint128_t)(uint64_t)v77, 0, 2), v78), v256(0, 0, 0, 0));
            v82 = v_truncsats32to16x8(v81);
            v83 = concat256_128(v82, v82);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), 128) ^ v34) >> 32) & 1) != 0) {
                *(uint32_u *)v75 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v81, v81, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v34) >> 48) & 1) != 0) {
                *(uint32_u *)v77 = 0;
            }
            if (v40 != NULL) {
                sub_144d9c130(((uint64_t)(v40)));
            }
            this->f0x12_16 = v38 + 16;
            this->f0x8_64 = (uint64_t)v43;
            v41 = this->f0x10_16;
            v40 = v43;
        }
        this->f0x10_16 = v41 + 1;
        *(uint32_u *)(((char *)(v40)) + ((uint64_t)(uint16_t)v41 << 3)) = v39;
        *(uint32_u *)(((char *)(v40)) + ((uint64_t)(uint16_t)v41 << 3) + 4) = v37 < v33 ? 0 : v37 - v33;
        if (v29 == v28) {
            v84 = v28;
            goto continue_b75;
        }
        v84 = v29 + 1;
        for (;;) {
            if (v84 >= v28) {
                if (v84 == v28) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v84 >> 4) * 144 + (v84 & 0xf)))) goto continue_b75;
            v84 = v84 + 1;
        }
        v84 = v28;
    continue_b75:
        v35 = (uint64_t)(v84 >> 4) * 144 + ((uint64_t)(v84 & 0xf) << 3) + 16;
        v29 = v84;
    } while (v35 != v31 + 16);
    return;
}
