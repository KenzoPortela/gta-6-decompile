#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143130810.h"
#include "unsorted/140001000.h"
#include "unsorted/1400053d0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400aea10.h"
#include "unsorted/1400aea70.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140117f00.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14034b9a0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/142bf8980.h"
#include "unsorted/14312fec0.h"
#include "unsorted/143d58430.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453d5d80.h"

uint64_t class_1463ce260::vf9()
{
    struct s_1402499a0_0 *v1;
    uint64_t v2, v3, v6, v18, v25, v29, v42, v43, v55, v64, v67, v85;
    uint32_t v4, v5, v8, v10, v11, v22, v26, v37, v41, v47, v51, v63, v66, v69, v71, v72, v78, v82, v93;
    void *v7, *v9, *v14, *v23, *v48, *v65, *v68, *v70, *v79;
    struct s_143130810_43 *v12;
    uint128_t v13, v20, v21, v27, v30, v31, v32, v33, v34, v35, v40, v45, v46, v52, v56, v57, v58, v59,
        v60, v61, v76, v77, v83, v86, v87, v88, v89, v90, v91;
    uint16_t v15, v74;
    struct s_143130810_41 *v16;
    uint8_t v17, v36, v62, v92;
    struct s_143130810_40 *v19, *v75;
    struct s_143130810_33 *v24, *v39, *v49, *v80;
    struct s_143130810_45 *v28;
    struct s_143130810_34 *v38;
    struct s_143130810_36 *v44;
    struct s_143130810_32 *v50, *v81;
    struct s_143130810_35 *v53;
    struct s_143130810_37 *v54;
    struct s_143130810_39 *v73;
    struct s_143130810_42 *v84;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[24];
    uint64_t local_c0;
    uint128_t local_b8;

    v1 = ((struct class_1463cd830 *)(*(ptr_u *)(this->f0x18_64 + 72)));
    if (v1 == NULL) {
        this->f0x20_8 = this->f0x20_8 | 1;
        return 0;
    }
    sub_1402499a0(v1, &local_c0, *(uint32_u *)(this->f0x8_64 + 56), 1, 0);
    v2 = local_c0;
    if (v2 == 0) {
        this->f0x20_8 = this->f0x20_8 | 1;
        return 0;
    }
    if ((uint32_t)VCALL(v2, 6)(v2)   != 3) {
        if ((uint32_t)VCALL(v2, 6)(v2)   != 4) {
            this->f0x20_8 = this->f0x20_8 | 1;
            return 0;
        }
        v3 = ((uint64_t)(sub_1453d5d80(*(uint32_u *)(v2 + 272))));
        if (v3 == 0) {
            return 0;
        }
        v4 = *(uint32_u *)(this->f0x8_64 + 68);
        v5 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v4 % *(uint32_u *)&g_14abcc550) << 2));
        if (v5 == -1) {
            v6 = 0x3fffff;
        } else {
            v7 = *(ptr_u *)&g_14abcc538;
            v8 = v5;
            for (;;) {
                v9 = ((char *)(v7)) + (uint64_t)v8 * 12;
                if (*(uint32_u *)v9 == v4) break;
                v10 = *(uint32_u *)(((char *)(v9)) + 8);
                if (v10 == -1) {
                    v6 = 0x3fffff;
                    goto L_b65;
                }
                v8 = v10;
            }
            v11 = *(uint32_u *)(((char *)(v9)) + 4);
            if (v11 == -1) {
                v6 = 0x3fffff;
            } else {
                v6 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v11 & 0x3fffff);
            }
        }
    L_b65:
        v12 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab7ee48));
        *(uint64_u *)local_d8 = 0;
        *(uint32_u *)&local_d8[8] = 0;
        sub_142c06870(v12->f0x0_32, ((void *)(v12->f0x8_64)), v6, ((void *)(v3)), ((uint64_t)(local_d8)));
        if (*(uint32_u *)(this->f0x8_64 + 64) == 0) {
            v13 = 0;
        } else {
            this->vt->vf17(this, &local_b8);
            v2 = (uint64_t)&local_b8;
            v13 = local_b8;
        }
        v14 = *(ptr_u *)local_d8;
        v15 = *(uint16_u *)&local_d8[8];
        if (v15 == 0) {
            v16 = (struct s_143130810_41 *)(uint64_t)v15;
            v17 = 1;
            v18 = 0;
        } else {
            local_e8 = (uint64_t)v14;
            local_e0 = (uint64_t)v14 + ((uint64_t)v15 << 3);
            v18 = 0;
            do {
                v19 = ((struct s_1400856c0_33 *)(*(ptr_u *)v14));
                v20 = this->vt->vf16(this);
                v16 = (struct s_143130810_41 *)this->vt->vf16(this,   &v21);
                v22 = v19->f0x2c_32;
                if (v22 == 0) goto continue_b81;
                v23 = (void *)v19->f0x30_64;
                v24 = (struct s_143130810_33 *)this->f0x8_64;
                v25 = *(uint64_u *)(*(uint64_u *)(this->f0x18_64 + 8) + 56);
                v26 = 0;
                v27 = 0x7f7fffff;
                do {
                    v16 = (struct s_143130810_41 *)sub_1400aea10(v22, v23, v26);
                    v28 = (struct s_143130810_45 *)v16->f0x20_64;
                    if (v28 == NULL) {
                        v29 = 0;
                    } else {
                        v29 = v28->f0x60_64;
                    }
                    if (v29 != v25) goto continue_b80;
                    if (v24->f0x40_32 == 0) {
                        v17 = 0;
                        v14 = (void *)local_e8;
                        goto L_b86;
                    }
                    v30 = *(uint128_t *)(((char *)((void *)v16)) + 112);
                    v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v32 = v_fadd32x4(v13, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v31, v31, 1, 3)), 0x4200000042000000, v_fneg32x4(v30)));
                    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = (uint8_t)(v_fcmp_uge32x4(v35, v27) | v_fcmp_ugt32x4(v35, insert128(v21, as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v20)), 0, 32))) & 1;
                    if (v36 == 0) {
                        v27 = v35;
                    }
                    v18 = v36 == 0 ? (uint64_t)v16 : v18;
                continue_b80:
                    v37 = v26 + 1;
                    v26 = v37;
                } while (v22 != v26);
            continue_b81:
                v14 = ((char *)(v14)) + 8;
            } while ((uint64_t)v14 != local_e0);
            v14 = (void *)local_e8;
            v17 = 1;
        }
    } else {
        v38 = (struct s_143130810_34 *)sub_140383930(*(uint32_u *)(v2 + 272));
        if (v38 == NULL) {
            return 0;
        }
        v39 = (struct s_143130810_33 *)this->f0x8_64;
        if (v39->f0x40_32 == 0) {
            v40 = 0;
        } else {
            this->vt->vf17(this, local_d8);
            v39 = (struct s_143130810_33 *)this->f0x8_64;
            v40 = *(uint128_t *)local_d8;
        }
        v41 = v39->f0x44_32;
        if (v41 == 0) {
            v42 = ((uint64_t)(sub_14034b9a0(v38->f0x9c_32)));
            if (v42 == 0) {
                return 0;
            }
            local_e8 = v42;
            *(ptr_u *)&local_d8[16] = v38;
            local_e0 = v42 + 96;
            v43 = 0;
            v16 = NULL;
            for (;;) {
                if (*(uint8_t *)(local_e0 + v43 * 112 + 51) != 1) goto continue_b42;
                v44 = (struct s_143130810_36 *)sub_143d58430(((void *)(local_e8)), (uint32_t)v43);
                if (v44 != NULL) {
                    v45 = this->vt->vf16(this);
                    v46 = this->vt->vf16(this);
                    v47 = v44->f0x2c_32;
                    if (v47 != 0) {
                        v48 = (void *)v44->f0x30_64;
                        v49 = (struct s_143130810_33 *)this->f0x8_64;
                        v50 = (struct s_143130810_32 *)this->f0x18_64;
                        v51 = 0;
                        v52 = 0x7f7fffff;
                        do {
                            v53 = (struct s_143130810_35 *)sub_1400aea10(v47, v48, v51);
                            if (v53 != NULL) {
                                v54 = (struct s_143130810_37 *)v53->f0x20_64;
                                if (v54 == NULL) {
                                    v55 = 0;
                                } else {
                                    v55 = v54->f0x60_64;
                                }
                                if (v55 != *(uint64_u *)(v50->f0x8_64 + 56)) goto continue_b39;
                                if (v49->f0x40_32 == 0) {
                                    v16 = (struct s_143130810_41 *)v53;
                                    goto break_b91;
                                }
                                v56 = *(uint128_t *)(((char *)((void *)v53)) + 112);
                                v57 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v56, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v58 = v_fadd32x4(v40, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v57, v57, 1, 3)), 0x4200000042000000, v_fneg32x4(v56)));
                                v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                                v62 = (uint8_t)(v_fcmp_uge32x4(v61, v52) | v_fcmp_ugt32x4(v61, insert128(v46, as_u32(as_f32((uint32_t)v46) * as_f32((uint32_t)v45)), 0, 32))) & 1;
                                if (v62 == 0) {
                                    v52 = v61;
                                }
                                v16 = v62 == 0 ? (struct s_143130810_41 *)v53 : v16;
                            }
                        continue_b39:
                            v63 = v51 + 1;
                            v51 = v63;
                        } while (v47 != v51);
                        goto continue_b42;
                    }
                }
            continue_b42:
                if (v43 == 7) {
                    if (v16 != NULL) break;
                    return 0;
                }
                v43 = v43 + 1;
            }
        break_b91:
            if ((*(uint32_u *)(*(uint64_u *)&local_d8[16] + 180) & 0x3e) != 10) {
                return (uint64_t)v16;
            }
            v64 = local_e8 + 20;
            *(uint8_t *)v64 = *(uint8_t *)v64 | 1;
            return (uint64_t)v16;
        }
        v65 = *(ptr_u *)&g_14abcc548;
        *(uint64_u *)local_d8 = 0;
        *(uint32_u *)&local_d8[8] = 0;
        v66 = *(uint32_u *)(((char *)(v65)) + ((uint64_t)(v41 % *(uint32_u *)&g_14abcc550) << 2));
        if (v66 == -1) {
            v67 = 0x3fffff;
        } else {
            v68 = *(ptr_u *)&g_14abcc538;
            v69 = v66;
            for (;;) {
                v70 = ((char *)(v68)) + (uint64_t)v69 * 12;
                if (*(uint32_u *)v70 == v41) break;
                v71 = *(uint32_u *)(((char *)(v70)) + 8);
                if (v71 == -1) {
                    v67 = 0x3fffff;
                    goto L_b47;
                }
                v69 = v71;
            }
            v72 = *(uint32_u *)(((char *)(v70)) + 4);
            if (v72 == -1) {
                v67 = 0x3fffff;
            } else {
                v67 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v72 & 0x3fffff);
            }
        }
    L_b47:
        v73 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab7ee48));
        sub_142c06870(v73->f0x0_32, ((void *)(v73->f0x8_64)), v67, v38, ((uint64_t)(local_d8)));
        v14 = *(ptr_u *)local_d8;
        v74 = *(uint16_u *)&local_d8[8];
        if (v74 == 0) {
            v16 = (struct s_143130810_41 *)(uint64_t)v74;
            v17 = 1;
            v18 = 0;
        } else {
            local_e8 = (uint64_t)v14;
            local_e0 = (uint64_t)v14 + ((uint64_t)v74 << 3);
            v18 = 0;
            do {
                v75 = ((struct s_1400856c0_33 *)(*(ptr_u *)v14));
                v76 = this->vt->vf16(this);
                v16 = (struct s_143130810_41 *)this->vt->vf16(this,   &v77);
                v78 = v75->f0x2c_32;
                if (v78 == 0) goto continue_b61;
                v79 = (void *)v75->f0x30_64;
                v80 = (struct s_143130810_33 *)this->f0x8_64;
                v81 = (struct s_143130810_32 *)this->f0x18_64;
                v82 = 0;
                v83 = 0x7f7fffff;
                do {
                    v16 = (struct s_143130810_41 *)sub_1400aea10(v78, v79, v82);
                    if (v16 == NULL) goto continue_b60;
                    v84 = (struct s_143130810_42 *)v16->f0x20_64;
                    if (v84 == NULL) {
                        v85 = 0;
                    } else {
                        v85 = v84->f0x60_64;
                    }
                    if (v85 != *(uint64_u *)(v81->f0x8_64 + 56)) goto continue_b60;
                    if (v80->f0x40_32 == 0) {
                        v17 = 0;
                        v14 = (void *)local_e8;
                        goto L_b86;
                    }
                    v86 = *(uint128_t *)(((char *)((void *)v16)) + 112);
                    v87 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v86, v86, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v88 = v_fadd32x4(v40, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v87, v87, 1, 3)), 0x4200000042000000, v_fneg32x4(v86)));
                    v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                    v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
                    v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                    v92 = (uint8_t)(v_fcmp_uge32x4(v91, v83) | v_fcmp_ugt32x4(v91, insert128(v77, as_u32(as_f32((uint32_t)v77) * as_f32((uint32_t)v76)), 0, 32))) & 1;
                    if (v92 == 0) {
                        v83 = v91;
                    }
                    v18 = v92 == 0 ? (uint64_t)v16 : v18;
                continue_b60:
                    v93 = v82 + 1;
                    v82 = v93;
                } while (v78 != v82);
            continue_b61:
                v14 = ((char *)(v14)) + 8;
            } while ((uint64_t)v14 != local_e0);
            v17 = 1;
            v14 = (void *)local_e8;
        }
    }
L_b86:
    if (((v14 == NULL) | (*(uint16_u *)&local_d8[10] == 0)) == 0) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    if (v17 == 0) {
        return (uint64_t)v16;
    }
    return v18;
}
