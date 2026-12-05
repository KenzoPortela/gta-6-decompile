#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f5e60.h"
#include "unsorted/14089a2c0.h"
#include "unsorted/1410f2c50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f66800.h"

void class_1461ddcd0::sub_1454f5e60(void *a2)
{
    uint64_t v1, v28, v38, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v53, v56, v60;
    uint32_t v2, v3, v7, v8, v11, v12, v13, v14, v15, v17, v18, v19, v20, v23, v24, v25, v26, v27, v29,
        v30, v31, v32, v33, v35, v36, v37, v39, v54, v55, v59;
    uint8_t v4;
    uint128_t v5, v10, v22, v58;
    void *v6, *v9, *v16, *v21, *v34, *v49, *v51, *v52, *v57, *v61, *v62;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint8_t local_178[16];
    uint8_t local_168[256];

    sub_1410f2d40(a2, local_168);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(13, local_168,   &v1);
    v2 = this->f0x18_32;
    v3 = (uint32_t)v1 >> 7;
    v4 = (uint8_t)v1 & 0x7f;
    local_184 = v3;
    if (v2 == 0) {
        v5 = v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v6 = (void *)this->f0x20_64;
        v5 = v_shuffle8x16((uint128_t)v4, (uint128_t)v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v7 = v3;
        for (;;) {
            v8 = v7 & (v2 - 1);
            v9 = ((char *)(v6)) + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v5));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(((char *)(v9)) + 16 + (uint64_t)v13 * 24) != v1) goto continue_1454f5f10;
                    if ((v13 | (v8 << 4)) == -1) goto break_b7;
                    return;
                continue_1454f5f10:
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b7:
    local_188 = ((uint64_t)(uint32_t)v1 & 0xffffffffffffff00) | v4;
    sub_1410f2d90(((struct s_140fc20d0_0 *)(local_178)), a2, ((uint64_t)(local_168)), 0);
    local_180 = v1;
    for (;;) {
        v15 = this->f0x18_32;
        v16 = (void *)this->f0x20_64;
        if (v15 == 0) {
            v17 = 0;
            v18 = 0;
        } else {
            v19 = local_184;
            for (;;) {
                v20 = v19 & (v15 - 1);
                v21 = ((char *)(v16)) + (uint64_t)v20 * 400;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v5));
                if (v23 != 0) {
                    v24 = (uint16_t)v23;
                    do {
                        v25 = ctz32(v24);
                        if (*(uint64_u *)(((char *)(v21)) + 16 + (uint64_t)v25 * 24) != v1) goto continue_1454f5fb6;
                        v26 = v15 << 4;
                        v27 = v25 | (v20 << 4);
                        if (v27 == v26) {
                            sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_178)));
                            return;
                        }
                        v28 = v27;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v16)) + (uint64_t)((uint32_t)v28 >> 4) * 400 + ((uint32_t)v28 & 0xf)))) {
                                sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_178)));
                                return;
                            }
                            if (v26 - 1 != (uint32_t)v28) {
                                v28 = (uint32_t)(v28 + 1);
                            } else {
                                break;
                            }
                        }
                        sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_178)));
                        return;
                    continue_1454f5fb6:
                        v29 = (v24 - 1) & v24;
                        v24 = v29;
                    } while (v24 != 0);
                }
                v30 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                if (v30 != 0) break;
                v19 = v20 + 1;
            }
            v31 = this->f0x1c_32;
            if (v31 != v15 * 1392 / 100) {
                v32 = ctz32(v30);
                v33 = (v20 << 4) | v32;
                *(uint8_t *)(((char *)(v21)) + v32) = local_188;
                this->f0x1c_32 = this->f0x1c_32 + 1;
                v34 = (void *)this->f0x20_64;
                v35 = this->f0x18_32 << 4;
                if (v33 != v35) {
                    v36 = v33;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)(v36 >> 4) * 400 + (v36 & 0xf)))) break;
                        v37 = v36 + 1;
                        if (v35 == v37) {
                            v36 = v35;
                            break;
                        }
                        v36 = v37;
                    }
                } else {
                    v36 = v33;
                }
                v38 = (uint64_t)v34 + (uint64_t)(v36 >> 4) * 400 + (uint64_t)(v36 & 0xf) * 24;
                *(uint64_u *)(v38 + 16) = v1;
                sub_1410f2c90(((void *)(v38 + 24)), local_178);
                break;
            }
            v17 = v31;
            v18 = v15;
        }
        v39 = v17 << 1;
        v40 = mulhi_u64((uint64_t)(v39 < 17 ? 16 : v39) * 100 + 86, 0x2f149902f149903) - 1;
        v41 = (v40 >> 1) | v40;
        v42 = (v41 >> 2) | v41;
        v43 = (v42 >> 4) | v42;
        v44 = (v43 >> 8) | v43;
        v45 = ((v44 >> 16) | v44) + 1;
        v46 = (v45 >> 4) * 400;
        v47 = sub_144d9c140(16, v46);
        this->f0x20_64 = v47;
        this->f0x18_32 = (uint32_t)(v45 >> 4);
        v48 = 0;
        do {
            *(uint64_u *)(v47 + v48) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v47 + v48))) + 8) = 0x8080808080808080;
            v48 = v48 + 400;
        } while (v46 != v48);
        if (v18 != 0) {
            v49 = v16;
            do {
                v50 = 0;
                do {
                    v51 = ((char *)(v49)) + v50;
                    if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b26;
                    v52 = (void *)this->f0x20_64;
                    v53 = (uint64_t)v49 + 16 + v50 * 24;
                    v54 = *(uint64_u *)v53;
                    v55 = this->f0x18_32 - 1;
                    v56 = (v54 >> 7) & v55;
                    for (;;) {
                        v57 = ((char *)(v52)) + v56 * 400;
                        v58 = *(uint128_t *)v57;
                        v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                        if (v59 != 0) break;
                        v56 = ((uint32_t)v56 + 1) & v55;
                    }
                    v60 = ctz32(v59);
                    *(uint8_t *)(((char *)(v57)) + v60) = (uint8_t)v54 & 0x7f;
                    v61 = (void *)(v53 + 8);
                    v62 = ((char *)(v57)) + v60 * 24;
                    *(uint64_u *)(((char *)(v62)) + 16) = *(uint64_u *)v53;
                    sub_1410f2c90(((char *)(v62)) + 24, v61);
                    *(uint8_t *)v51 = 128;
                    sub_1410f2cb0(((struct s_140fc20d0_0 *)(v61)));
                continue_b26:
                    v50 = v50 + 1;
                } while (v50 != 16);
                v49 = ((char *)(v49)) + 400;
            } while ((uint64_t)v49 != (uint64_t)v18 * 400 + (uint64_t)v16);
        }
        v1 = local_180;
        if (v16 != NULL) {
            sub_144d9c130(((uint64_t)(v16)));
        }
    }
    sub_1410f2cb0(((struct s_140fc20d0_0 *)(local_178)));
    return;
}
