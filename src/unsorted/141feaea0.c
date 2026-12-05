#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141feaea0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005570.h"
#include "unsorted/1400598b0.h"
#include "unsorted/14087d240.h"
#include "unsorted/14139c990.h"
#include "unsorted/141e07720.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_141feaea0(uint32_t a1)
{
    struct s_141feaea0_33 *v1, *v7;
    uint32_t v2, v9, v10, v12, v22, v29, v30, v34, v37, v38, v40, v41, v43, v54, v60, v62, v66;
    uint64_t v3, v6, v13, v14, v15, v16, v17, v18, v19, v20, v21, v25, v28, v31, v35, v39, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v57, v59, v63, v67, v69, v71, v73, v74;
    struct s_141feaea0_34 *v4, *v8, *v11;
    void *v5, *v23, *v24, *v26, *v27, *v32, *v36, *v42, *v55, *v56, *v58, *v61, *v64, *v70, *v72;
    uint128_t v33, v65;
    struct s_141feaea0_37 *v68;
    uint32_t local_94;

    v1 = (struct s_141feaea0_33 *)sub_144d9c140(16, (uint64_t)a1 * 112);
    v2 = *(uint32_u *)&g_149e250a4;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 112;
        v4 = *(ptr_u *)&g_149e250a8;
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        local_94 = a1;
        v6 = *(uint64_u *)v5 + 5192;
        v7 = v1;
        v8 = v4;
        do {
            if (v7 == NULL) goto continue_b45;
            *(uint128_u *)v7 = 0;
            v9 = v8->f0x4_32;
            v10 = v8->f0x0_32;
            if ((((v10 & 0xfffffff) == 0) & (v9 != 0)) != 1) {
                v7->f0x0_32 = v10;
                v7->f0x4_32 = v9;
                v8->f0x4_32 = 0;
                v7->f0x8_64 = v8->f0x8_64;
                v8->f0x8_64 = 0;
                v11 = v8;
            } else {
                if (v9 < 14) {
                    v12 = 1;
                } else {
                    v13 = mulhi_u64((uint64_t)v9 * 100 + 86, 0x2f149902f149903) - 1;
                    v14 = (v13 >> 1) | v13;
                    v15 = (v14 >> 2) | v14;
                    v16 = (v15 >> 4) | v15;
                    v17 = (v16 >> 8) | v16;
                    v18 = (v17 >> 16) | v17;
                    v12 = (((v18 >> 32) | v18) + 1) >> 4;
                }
                v19 = (uint64_t)v12 * 400;
                v20 = sub_144d9c140(16, v19);
                v7->f0x8_64 = v20;
                if (v20 == 0) {
                    __trap("bp");
                }
                v7->f0x0_32 = v12;
                v21 = 0;
                do {
                    *(uint64_u *)(v20 + v21) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v20 + v21) + 8) = 0x8080808080808080;
                    v21 = v21 + 400;
                } while (v19 != v21);
                v22 = v8->f0x0_32;
                if (v22 != 0) {
                    v23 = (void *)v8->f0x8_64;
                    v24 = v23;
                    do {
                        v25 = 0;
                        do {
                            v26 = v24 + v25;
                            if (sub_overflow_s8(0, *(uint8_t *)v26)) goto continue_b17;
                            v27 = (void *)v7->f0x8_64;
                            v28 = (uint64_t)v24 + 16 + v25 * 24;
                            v29 = *(uint32_u *)v28;
                            v30 = v7->f0x0_32 - 1;
                            v31 = (v29 >> 7) & v30;
                            for (;;) {
                                v32 = v27 + v31 * 400;
                                v33 = *(uint128_t *)v32;
                                v34 = movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0));
                                if (v34 != 0) break;
                                v31 = ((uint32_t)v31 + 1) & v30;
                            }
                            v35 = ctz32(v34);
                            *(uint8_t *)(v32 + v35) = (uint8_t)v29 & 0x7f;
                            v36 = v32 + v35 * 24;
                            *(uint64_u *)(v36 + 32) = *(uint64_u *)(v28 + 16);
                            *(uint128_u *)(v36 + 16) = *(uint128_u *)v28;
                            *(uint8_t *)v26 = 128;
                        continue_b17:
                            v25 = v25 + 1;
                        } while (v25 != 16);
                        v24 = v24 + 400;
                    } while ((uint64_t)v24 != (uint64_t)v22 * 400 + (uint64_t)v23);
                }
                v7->f0x4_32 = v8->f0x4_32;
                v11 = (void *)v8 + 4;
            }
            v11->f0x0_32 = 0;
            *(uint128_u *)&v7->f0x10_32 = 0;
            v37 = v8->f0x14_32;
            v38 = v8->f0x10_32;
            if (((v38 != 0) | (v37 == 0)) != 1) {
                sub_141e07720((void *)v7 + 16, v37);
                memcpy(v7->f0x18_64, v8->f0x18_64, (uint64_t)v8->f0x14_32 << 3);
                v39 = v7->f0x18_64;
                v7->f0x10_64 = v8->f0x10_64;
                v8->f0x10_64 = 0;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
            } else {
                v7->f0x10_32 = v38;
                v7->f0x14_32 = v37;
                v8->f0x14_32 = 0;
            }
            v7->f0x18_64 = 0;
            v7->f0x18_64 = v8->f0x18_64;
            v8->f0x18_64 = 0;
            v8->f0x10_32 = 0;
            *(uint128_u *)&v7->f0x20_32 = 0;
            v40 = v8->f0x24_32;
            v41 = v8->f0x20_32;
            if ((((v41 & 0xfffffff) == 0) & (v40 != 0)) != 1) {
                v7->f0x20_32 = v41;
                v7->f0x24_32 = v40;
                v8->f0x24_32 = 0;
                v7->f0x28_64 = v8->f0x28_64;
                v8->f0x28_64 = 0;
                v42 = (void *)v8 + 32;
            } else {
                if (v40 < 14) {
                    v43 = 1;
                } else {
                    v44 = mulhi_u64((uint64_t)v40 * 100 + 86, 0x2f149902f149903) - 1;
                    v45 = (v44 >> 1) | v44;
                    v46 = (v45 >> 2) | v45;
                    v47 = (v46 >> 4) | v46;
                    v48 = (v47 >> 8) | v47;
                    v49 = (v48 >> 16) | v48;
                    v43 = (((v49 >> 32) | v49) + 1) >> 4;
                }
                v50 = v43;
                v51 = (v50 << 4) + (v50 << 7);
                v52 = sub_144d9c140(16, v51);
                v7->f0x28_64 = v52;
                if (v52 == 0) {
                    __trap("bp");
                }
                v7->f0x20_32 = v43;
                v53 = 0;
                do {
                    *(uint64_u *)(v52 + v53) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v52 + v53) + 8) = 0x8080808080808080;
                    v53 = v53 + 144;
                } while (v51 != v53);
                v54 = v8->f0x20_32;
                if (v54 != 0) {
                    v55 = (void *)v8->f0x28_64;
                    v56 = v55;
                    do {
                        v57 = 0;
                        do {
                            v58 = v56 + v57;
                            if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b37;
                            v59 = (uint64_t)v56 + (v57 << 3) + 16;
                            v60 = *(uint32_u *)v59;
                            v61 = (void *)v7->f0x28_64;
                            v62 = v7->f0x20_32 - 1;
                            v63 = (v60 >> 7) & v62;
                            for (;;) {
                                v64 = v61 + v63 * 144;
                                v65 = *(uint128_t *)v64;
                                v66 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                                if (v66 != 0) break;
                                v63 = ((uint32_t)v63 + 1) & v62;
                            }
                            v67 = ctz32(v66);
                            *(uint8_t *)(v64 + v67) = (uint8_t)v60 & 0x7f;
                            *(uint64_u *)(v64 + (v67 << 3) + 16) = *(uint64_u *)v59;
                            *(uint8_t *)v58 = 128;
                        continue_b37:
                            v57 = v57 + 1;
                        } while (v57 != 16);
                        v56 = v56 + 144;
                    } while ((uint64_t)v56 != (uint64_t)v54 * 144 + (uint64_t)v55);
                }
                v7->f0x24_32 = v8->f0x24_32;
                v42 = (void *)v8 + 36;
            }
            *(uint32_u *)v42 = 0;
            *(v256_u *)((void *)v7 + 48) = *(v256_u *)((void *)v8 + 48);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v6 == 0) {
                v7->f0x50_32 = 0;
            }
            v7->f0x50_32 = v8->f0x50_32;
            *(uint128_u *)((void *)v7 + 88) = *(uint128_u *)((void *)v8 + 88);
        continue_b45:
            v8 = (void *)v8 + 112;
            v7 = (void *)v7 + 112;
        } while ((uint64_t)v8 != v3 + (uint64_t)v4);
        v68 = (void *)v4 + 32;
        do {
            sub_14087d240(v68);
            v69 = v68->f0x8_64;
            if (v69 != 0) {
                sub_144d9c130(v69);
            }
            v68->f0x8_64 = 0;
            *(uint32_u *)((void *)v68 - 12) = 0;
            v70 = (void *)v68 - 8;
            v71 = *(uint64_u *)v70;
            if (v71 != 0) {
                sub_144d9c130(v71);
            }
            *(uint32_u *)((void *)v68 - 16) = 0;
            *(uint64_u *)v70 = 0;
            sub_140005570((void *)v68 - 32);
            v72 = (void *)v68 - 24;
            v73 = *(uint64_u *)v72;
            if (v73 != 0) {
                sub_144d9c130(v73);
            }
            *(uint64_u *)v72 = 0;
            v68 = (void *)v68 + 112;
            v3 = v3 - 112;
        } while (v3 != 0);
    }
    v74 = *(uint64_u *)&g_149e250a8;
    if (v74 != 0) {
        sub_144d9c130(v74);
    }
    *(ptr_u *)&g_149e250a8 = v1;
    *(uint32_u *)&g_149e250a0 = a1;
    return;
}
