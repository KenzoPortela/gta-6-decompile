#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145519b10.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1400efff0.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/1403731f0.h"
#include "unsorted/14144ced0.h"
#include "unsorted/14144d2a0.h"
#include "unsorted/141f82f00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14535f0e0.h"
#include "unsorted/14550c740.h"

struct class_1461faef0 *class_1461faef0::ctor(uint64_t a2, struct s_1400b3550_1 *a3)
{
    void *v1, *v2, *v7, *v10, *v17, *v27, *v34, *v36, *v52, *v54, *v55, *v60;
    uint64_t v3, v8, v28, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v53, v56, v59, v64;
    struct s_145519b10_32 *v4;
    struct s_145519b10_33 *v5;
    uint32_t v6, v9, v11, v12, v13, v14, v16, v19, v20, v21, v22, v23, v24, v25, v26, v29, v30, v31, v32,
        v33, v35, v37, v38, v40, v50, v57, v58, v62, v63;
    uint8_t v15;
    uint128_t v18, v61;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];

    ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)this))->ctor_2();
    v1 = ((char *)((void *)this)) + 64;
    this->vt = ((struct class_1461faef0_vtbl *)((void *)&g_1461faef0));
    this->f0x10_64 = a2;
    v2 = ((char *)((void *)this)) + 24;
    *(uint128_u *)v2 = 0;
    this->f0x30_64 = (uint64_t)v1;
    this->f0x20_32 = 1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    if (a3 == NULL) {
        return this;
    }
    ((struct class_146300e48 *)((struct class_146300e48 *)local_78))->ctor_17();
    if ((uint8_t)sub_14550c740(a3, ((struct s_140050480_35 *)(local_78))) == 0) {
        return this;
    }
    local_88 = (uint64_t)v2;
    for (;;) {
        local_98 = (uint64_t)v1;
        v3 = *(uint64_u *)&local_78[8];
        v4 = (struct s_145519b10_32 *)sub_1401ec990(((void *)(v3)));
        if (v4->f0x4_32 != 0) {
            *(ptr_u *)local_88 = v4;
        }
        v5 = (struct s_145519b10_33 *)sub_1403744e0(((void *)(v3)));
        v6 = v5->f0x4_32;
        if (v6 != 0) {
            v7 = (void *)v5->f0x8_64;
            local_80 = (uint64_t)v7 + ((uint64_t)v6 << 3);
            do {
                v8 = *(uint64_u *)v7;
                local_a0 = (uint64_t)v7;
                local_90 = v8;
                local_a8 = v8 + 16;
                for (;;) {
                    v9 = this->f0x20_32;
                    v10 = (void *)this->f0x30_64;
                    if (v9 == 0) {
                        v11 = 0;
                        v12 = 0;
                    } else {
                        v13 = v9 - 1;
                        v14 = *(uint32_u *)(local_90 + 4);
                        v15 = (uint8_t)v14 & 0x7f;
                        v16 = (v14 >> 7) & v13;
                        for (;;) {
                            v17 = ((char *)(v10)) + (uint64_t)v16 * 528;
                            v18 = *(uint128_t *)v17;
                            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v19 != 0) {
                                v20 = (uint16_t)v19;
                                do {
                                    v21 = ctz32(v20);
                                    if (*(uint32_u *)(((char *)(v17)) + 16 + (v21 << 5)) != v14) goto continue_145519c78;
                                    v22 = v9 << 4;
                                    v23 = v21 | (v16 << 4);
                                    if (v23 == v22) {
                                        v24 = v22;
                                    } else {
                                        v25 = v23;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)(v25 >> 4) * 528 + (v25 & 0xf)))) {
                                                v24 = v25;
                                                goto L_b41;
                                            }
                                            v26 = v25 + 1;
                                            v25 = v26;
                                        } while (v22 != v25);
                                        v24 = v22;
                                    }
                                L_b41:
                                    v27 = (void *)local_a0;
                                    v28 = ((v24 & 0xf) << 5) + ((uint64_t)v10 + (uint64_t)(v24 >> 4) * 528) + 32;
                                    *(uint128_t *)v28 = v_fmul32x4(*(uint128_t *)v28, *(uint128_u *)local_a8);
                                    goto break_b42;
                                continue_145519c78:
                                    v29 = (v20 - 1) & v20;
                                    v20 = v29;
                                } while (v20 != 0);
                            }
                            v30 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                            if (v30 != 0) break;
                            v16 = (v16 + 1) & v13;
                        }
                        v31 = this->f0x24_32;
                        if (v31 != v9 * 1392 / 100) {
                            v32 = ctz32(v30);
                            *(uint8_t *)(((char *)(v17)) + v32) = v15;
                            this->f0x24_32 = this->f0x24_32 + 1;
                            v33 = (v16 << 4) | v32;
                            v34 = (void *)this->f0x30_64;
                            v35 = this->f0x20_32 << 4;
                            if (v33 != v35) {
                                v27 = (void *)local_a0;
                                v36 = (void *)local_a8;
                                v37 = v33;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v34)) + (uint64_t)(v37 >> 4) * 528 + (v37 & 0xf)))) break;
                                    v38 = v37 + 1;
                                    if (v35 == v38) {
                                        v37 = v35;
                                        break;
                                    }
                                    v37 = v38;
                                }
                            } else {
                                v37 = v33;
                                v36 = (void *)local_a8;
                                v27 = (void *)local_a0;
                            }
                            v39 = ((v37 & 0xf) << 5) + ((uint64_t)v34 + (uint64_t)(v37 >> 4) * 528);
                            *(uint32_u *)(v39 + 16) = *(uint32_u *)(local_90 + 4);
                            *(uint128_t *)(v39 + 32) = *(uint128_t *)v36;
                            break;
                        }
                        v11 = v31;
                        v12 = v9;
                    }
                    v40 = v11 << 1;
                    v41 = mulhi_u64((uint64_t)(v40 < 17 ? 16 : v40) * 100 + 86, 0x2f149902f149903) - 1;
                    v42 = (v41 >> 1) | v41;
                    v43 = (v42 >> 2) | v42;
                    v44 = (v43 >> 4) | v43;
                    v45 = (v44 >> 8) | v44;
                    v46 = (v45 >> 16) | v45;
                    v47 = v46 + 1;
                    v48 = v47 >> 4;
                    if (v46 < 31) {
                        v49 = local_98;
                        v50 = 1;
                    } else {
                        v49 = sub_144d9c140(16, v48 * 528);
                        v50 = (uint32_t)(v47 >> 4);
                    }
                    this->f0x30_64 = v49;
                    this->f0x20_32 = v50;
                    v51 = 0;
                    do {
                        *(uint64_u *)(v49 + v51) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v49 + v51))) + 8) = 0x8080808080808080;
                        v51 = v51 + 528;
                    } while (v48 * 528 != v51);
                    if (v12 != 0) {
                        v52 = v10;
                        do {
                            v53 = 0;
                            do {
                                v54 = ((char *)(v52)) + v53;
                                if (sub_overflow_s8(0, *(uint8_t *)v54)) goto continue_b27;
                                v55 = (void *)this->f0x30_64;
                                v56 = (uint64_t)v52 + 16 + (v53 << 5);
                                v57 = *(uint32_u *)v56;
                                v58 = this->f0x20_32 - 1;
                                v59 = (v57 >> 7) & v58;
                                for (;;) {
                                    v60 = ((char *)(v55)) + v59 * 528;
                                    v61 = *(uint128_t *)v60;
                                    v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                                    if (v62 != 0) break;
                                    v59 = ((uint32_t)v59 + 1) & v58;
                                }
                                v63 = ctz32(v62);
                                *(uint8_t *)(((char *)(v60)) + v63) = (uint8_t)v57 & 0x7f;
                                *(v256_u *)(((char *)(v60)) + (v63 << 5) + 16) = *(v256_u *)v56;
                                *(uint8_t *)v54 = 128;
                            continue_b27:
                                v53 = v53 + 1;
                            } while (v53 != 16);
                            v52 = ((char *)(v52)) + 528;
                        } while ((uint64_t)v52 != (uint64_t)v12 * 528 + (uint64_t)v10);
                    }
                    if (((v10 == NULL) | (local_98 == (uint64_t)v10)) == 0) {
                        sub_144d9c130(((uint64_t)(v10)));
                    }
                }
            break_b42:
                v7 = ((char *)(v27)) + 8;
            } while ((uint64_t)v7 != local_80);
        }
        v64 = sub_14550c740(a3, ((struct s_140050480_35 *)(local_78)));
        v1 = (void *)local_98;
        if ((uint8_t)v64 == 0) break;
    }
    return this;
}
