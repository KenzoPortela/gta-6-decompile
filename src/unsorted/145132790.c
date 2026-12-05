#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145132790.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14026cdb0.h"
#include "unsorted/14026d090.h"
#include "unsorted/14026d370.h"
#include "unsorted/14026d7f0.h"
#include "unsorted/1429233b0.h"
#include "unsorted/145569b50.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_145132790(struct s_145132790_0 *a1, uint64_t a2, uint128_t a3)
{
    uint128_t xmm5;
    uint64_t v1, v2, v3, v4, v5, v12, v19, v22, v37, v39, v40, v41, v42, v44, v48, v49, v50, v51, v53,
        v54, v55, v56, v57, v58, v61, v62, v63, v64, v67, v68, v69, v72, v74, v82, v84;
    uint32_t v6, v7, v8, v9, v14, v17, v21, v78, v79, v83;
    int32_t v10, v11, v13, v34, v38, v70, v75;
    float v15, v16, v24, v25, v29, v30, v31, v32, v33, v45, v46, v71;
    uint16_t v18, v52, v59;
    void *v20, *v76, *v77, *v81, *v86;
    uint8_t v23, v26, v27, v43, v60;
    uint128_t v28, v65, v66;
    v256_t v35, v36, v73, v80, v85;
    int64_t v47;
    uint8_t local_4ea68[64];
    uint8_t local_4ea24[36];
    uint8_t local_4e9fc[16];
    uint8_t local_4e9e8[44];
    uint128_t local_4e998;
    uint8_t local_4e980[28];
    uint8_t local_4e964[321708];

    __chkstk();
    a1->f0x134_32 = 0;
    a1->f0xc078_32 = 0;
    v1 = 0;
    do {
        v2 = (uint64_t)local_4ea68 + v1;
        *(uint128_u *)(v2 + 3769) = 0;
        *(uint128_u *)(v2 + 3756) = 0;
        v1 = v1 + 44;
    } while (v1 != 0x4db00);
    *(uint32_u *)&local_4e964[321704] = 0;
    *(uint64_u *)&local_4ea68[56] = a1->f0x8_16;
    v3 = 0;
    do {
        v4 = (uint64_t)local_4ea68 + v3;
        *(uint128_u *)(v4 + 245) = 0;
        *(uint128_u *)(v4 + 232) = 0;
        v3 = v3 + 44;
    } while (v3 != 3520);
    v5 = *(uint64_u *)&local_4ea68[56] * 44;
    *(ptr_u *)&local_4ea24[20] = (void *)a1 + 312;
    *(uint64_u *)&local_4ea68[48] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2140;
    v6 = 0;
    do {
        *(uint32_u *)&local_4ea68[44] = v6;
        v7 = v6 << 9;
        *(uint32_u *)&local_4ea68[40] = (int16_t)(v7 - 0x4c00);
        v8 = 0;
        do {
            *(uint32_u *)&local_4ea68[36] = v8;
            v9 = v8 << 9;
            v10 = (int16_t)(v9 - 0x4200);
            v11 = (int16_t)(v9 - 0x4400);
            *(uint32_u *)local_4ea24 = *(uint32_u *)&local_4ea68[40];
            v12 = *(uint64_u *)&local_4ea68[56];
            v13 = (int16_t)(v7 - 0x4a00);
            *(uint32_u *)&local_4ea24[4] = v13;
            *(uint32_u *)&local_4ea24[8] = v11;
            *(uint32_u *)&local_4ea24[12] = v10;
            *(uint32_u *)&local_4ea24[16] = 0;
            *(uint32_u *)&local_4e964[3492] = 0;
            if (v12 == 0) {
                v14 = *(uint32_u *)&local_4ea68[36];
                v15 = 9999.0f;
                v16 = 0.0f;
                v17 = 0;
                v18 = *(uint32_u *)&local_4e964[321704];
            } else {
                v19 = 0;
                do {
                    v20 = (void *)(a1->f0x0_64 + v19);
                    v21 = *(uint32_u *)(v20 + 24);
                    v22 = *(uint64_u *)v20;
                    local_4e998 = v22;
                    sub_145132fc0(&local_4e998, v21, local_4e9fc);
                    if (*(int32_u *)local_4e9fc >= v13 || *(int32_u *)&local_4e9fc[4] <= *(int32_u *)&local_4ea68[40] || *(int32_u *)&local_4e9fc[8] >= v10 || *(int32_u *)&local_4e9fc[12] <= v11) goto continue_b8;
                    v23 = *(uint8_t *)(v20 + 28);
                    if (v23 != 0) {
                        v24 = (float)(int32_t)(int16_t)v22;
                        v25 = (float)(int32_t)(int16_t)(uint16_t)(v22 >> 32) - v24;
                        if ((v23 & 1) != 0) {
                            v25 = as_f32(as_u32(v25) ^ 0x80000000);
                        }
                        v26 = v23 > 2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            *(uint8_t *)&local_4ea68[32] = v26;
                            sub_1455db994();
                            v27 = *(uint8_t *)&local_4ea68[32];
                            v28 = __clobbered_xmm5;
                        } else {
                            v27 = v26;
                            v28 = xmm5;
                        }
                        v29 = (float)(int32_t)(int16_t)(uint16_t)(v22 >> 16);
                        v30 = (float)(int32_t)(int16_t)(uint16_t)(v22 >> 48);
                        *(uint32_u *)*(uint64_u *)&local_4ea68[48] = v27;
                        v31 = (v30 - v29) / v25;
                        xmm5 = v28;
                        v32 = f32_fma(-v31, v24, as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v31 < 0.0f), 0, 32), insert128(v28, as_u32(v30), 0, 32), insert128(v28, as_u32(v29), 0, 32))));
                    } else {
                        v31 = 0.0f;
                        v32 = 0.0f;
                    }
                    *(uint128_u *)&local_4e9e8[13] = 0;
                    *(uint128_t *)local_4e9e8 = 0;
                    sub_14026d370(v20, local_4ea24, local_4e9e8);
                    if (v31 != 0.0f) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            xmm5 = __clobbered_xmm5;
                        }
                        if (*(uint32_u *)*(uint64_u *)&local_4ea68[48] != 0) {
                            v33 = v31 * (float)(int32_t)*(int16_u *)&local_4e9e8[4];
                            if (!(0.0f > v31)) goto L_b25;
                        } else {
                            v33 = v31 * (float)(int32_t)*(int16_u *)local_4e9e8;
                            if (0.0f > v31) goto L_b25;
                        }
                        if (!(v32 + v33 > (float)(int32_t)*(int16_u *)&local_4e9e8[6])) goto L_b16;
                        a3 = __clobbered_xmm2;
                        goto continue_b8;
                    L_b25:
                        if ((float)(int32_t)*(int16_u *)&local_4e9e8[2] > v32 + 0.001f + v33) {
                            a3 = __clobbered_xmm2;
                            goto continue_b8;
                        }
                    }
                L_b16:
                    v34 = *(uint32_u *)&local_4e964[3492];
                    *(float_u *)&local_4e9e8[20] = v32;
                    *(float_u *)&local_4e9e8[16] = v31;
                    if (v34 == 80) {
                        a3 = __clobbered_xmm2;
                    } else {
                        v35 = *(v256_u *)local_4e9e8;
                        v36 = *(v256_u *)&local_4e9e8[12];
                        *(uint32_u *)&local_4e964[3492] = v34 + 1;
                        v37 = (uint64_t)local_4ea68 + (int64_t)v34 * 44;
                        *(v256_u *)(v37 + 244) = v36;
                        *(v256_u *)(v37 + 232) = v35;
                        a3 = __clobbered_xmm2;
                    }
                continue_b8:
                    v19 = v19 + 44;
                } while (v5 != v19);
                v38 = *(uint32_u *)&local_4e964[3492];
                if (v38 < 1) {
                    v14 = *(uint32_u *)&local_4ea68[36];
                    v15 = 9999.0f;
                    v16 = 0.0f;
                    v17 = 0;
                    v18 = *(uint32_u *)&local_4e964[321704];
                } else {
                    v39 = (int64_t)v38 * 44;
                    v40 = 0;
                    for (;;) {
                        v41 = (uint64_t)local_4ea68 + v40;
                        v42 = v41 + 260;
                        v43 = *(uint8_t *)v42;
                        if (v43 != 0) {
                            v44 = v41 + 248;
                            v45 = *(float_u *)v44;
                            if (v43 > 2) {
                                v46 = f32_fma(v45, (float)(int32_t)*(int16_u *)(v41 + 232), *(float_u *)(v41 + 252));
                                if (!(0.0f > v45)) goto L_b37;
                            } else {
                                v46 = f32_fma(v45, (float)(int32_t)*(int16_u *)(v41 + 236), *(float_u *)(v41 + 252));
                                if (0.0f > v45) goto L_b37;
                            }
                            if (!((float)(int32_t)*(int16_u *)(v41 + 234) >= v46)) goto L_b33;
                            goto L_b41;
                        L_b37:
                            if (!(v46 >= (float)(int32_t)*(int16_u *)(v41 + 238))) goto L_b33;
                        L_b41:
                            *(uint8_t *)v42 = 0;
                            *(uint64_u *)v44 = 0;
                        }
                    L_b33:
                        v40 = v40 + 44;
                        if (v39 == v40) break;
                    }
                    *(uint64_u *)&local_4ea24[28] = v39;
                    *(uint32_u *)&local_4ea68[32] = (v40 & 0xffffffffffffff00) | 1;
                    v47 = 0;
                    for (;;) {
                        v48 = (uint64_t)local_4ea68 + v47 * 44;
                        v49 = 0;
                        v50 = (uint64_t)local_4e980;
                        do {
                            if ((uint64_t)v47 == v49 || *(uint8_t *)(v48 + 260) != 0) goto continue_b48;
                            v51 = v50 + 28;
                            if (*(uint8_t *)v51 != 0) goto continue_b48;
                            if ((uint8_t)sub_14026cdb0(v48 + 232, v50) != 0) {
                                v52 = *(uint16_u *)(v50 + 4);
                                *(uint32_u *)&local_4ea68[32] = 0;
                                *(uint16_u *)(v48 + 236) = v52;
                                *(uint8_t *)v51 = 5;
                                a3 = __clobbered_xmm2;
                            } else {
                                a3 = __clobbered_xmm2;
                            }
                        continue_b48:
                            v49 = v49 + 1;
                            v50 = v50 + 44;
                        } while ((uint64_t)v38 != v49);
                        v47 = v47 + 1;
                        if (v47 < v38) continue;
                        v53 = 0;
                        do {
                            v54 = v53 * 44;
                            v55 = (uint64_t)local_4ea68 + v54;
                            v56 = 0;
                            v57 = (uint64_t)local_4e980;
                            do {
                                if (v53 == v56 || *(uint8_t *)(v55 + 260) != 0) goto continue_b56;
                                v58 = v57 + 28;
                                if (*(uint8_t *)v58 != 0) goto continue_b56;
                                v54 = sub_14026d090(v55 + 232, v57);
                                if ((uint8_t)v54 != 0) {
                                    v59 = *(uint16_u *)(v57 + 6);
                                    *(uint32_u *)&local_4ea68[32] = 0;
                                    *(uint16_u *)(v55 + 238) = v59;
                                    *(uint8_t *)v58 = 5;
                                    v54 = v59;
                                    a3 = __clobbered_xmm2;
                                } else {
                                    a3 = __clobbered_xmm2;
                                }
                            continue_b56:
                                v56 = v56 + 1;
                                v57 = v57 + 44;
                            } while ((uint64_t)v38 != v56);
                            v53 = v53 + 1;
                        } while (v53 < (uint64_t)v38);
                        v60 = *(uint8_t *)&local_4ea68[32] & 1;
                        *(uint32_u *)&local_4ea68[32] = (v54 & 0xffffffffffffff00) | 1;
                        if (v60 != 0) break;
                        v47 = 0;
                    }
                    v14 = *(uint32_u *)&local_4ea68[36];
                    v61 = *(uint64_u *)&local_4ea24[28];
                    v62 = 0;
                    do {
                        v63 = (uint64_t)local_4ea68 + v62 * 44 + 232;
                        v64 = sub_14026d7f0(v63, local_4e9e8, a3);
                        v65 = *(uint128_t *)local_4e9e8;
                        if ((int32_t)v64 < 2) {
                            v66 = v65;
                            a3 = __clobbered_xmm2;
                        } else {
                            v67 = 16;
                            v66 = v65;
                            do {
                                a3 = *(uint128_t *)(local_4ea68 + v67 + 128);
                                v67 = v67 + 16;
                                v65 = v_fmin_x86_32x4(a3, v65);
                                v66 = v_fmax_x86_32x4(a3, v66);
                            } while ((uint64_t)(uint32_t)v64 << 4 != v67);
                        }
                        v62 = v62 + 1;
                        *(uint64_u *)v63 = v_truncsats32to16x4(v_ftosi_rtz32x4(insert128(v_fround_rdn32x4(v65), (uint64_t)v_fround_rup32x4(v66), 64, 64)));
                    } while (v62 != (uint64_t)(v38 < 2 ? 1 : (int64_t)v38));
                    v18 = *(uint32_u *)&local_4e964[321704];
                    v68 = 0;
                    v17 = 0;
                    v15 = 9999.0f;
                    v16 = 0.0f;
                    do {
                        v69 = (uint64_t)local_4ea68 + v68;
                        if (*(uint8_t *)(v69 + 260) == 5) goto continue_b68;
                        v70 = *(uint32_u *)&local_4e964[321704];
                        if (v70 != 7232) {
                            v71 = *(float_u *)(v69 + 256);
                            v72 = (uint64_t)local_4e964 + v68;
                            *(uint32_u *)&local_4e964[321704] = v70 + 1;
                            v73 = *(v256_u *)(v72 - 28);
                            v74 = (uint64_t)local_4ea68 + (int64_t)v70 * 44;
                            *(v256_u *)(v74 + 3768) = *(v256_u *)(v72 - 16);
                            *(v256_u *)(v74 + 3756) = v73;
                            v17 = v17 + 1;
                            v15 = f32_min_x86(v71, v15);
                            v16 = f32_max_x86(v71, v16);
                            a3 = (uint128_t)as_u32(v71);
                        }
                    continue_b68:
                        v68 = v68 + 44;
                    } while (v61 != v68);
                }
            }
            v75 = a1->f0xc078_32;
            v76 = *(ptr_u *)&local_4ea24[20];
            a1->f0xc078_32 = v75 + 1;
            v77 = v76 + (int64_t)v75 * 12;
            *(float_u *)v77 = v15;
            *(float_u *)(v77 + 4) = v16;
            *(uint16_u *)(v77 + 8) = v17;
            *(uint16_u *)(v77 + 10) = v18;
            v8 = v14 + 1;
        } while (v14 != 67);
        v78 = *(uint32_u *)&local_4ea68[44];
        v6 = v78 + 1;
    } while (v78 != 59);
    v79 = *(uint32_u *)&local_4e964[321704];
    if (v79 > a1->f0xa_16) {
        sub_145569b50(a1, v79, a1->f0x8_16);
    }
    a1->f0x8_16 = v79;
    if ((int32_t)v79 >= 1) {
        v80 = *(v256_u *)&local_4e964[3496];
        v81 = (void *)a1->f0x0_64;
        *(v256_u *)(v81 + 12) = *(v256_u *)&local_4e964[3508];
        *(v256_u *)v81 = v80;
        if (v79 != 1) {
            v82 = 44;
            v83 = v79 - 1;
            do {
                v84 = (uint64_t)local_4ea68 + v82;
                v85 = *(v256_u *)(v84 + 3756);
                v86 = v81 + v82;
                *(v256_u *)(v86 + 12) = *(v256_u *)(v84 + 3768);
                *(v256_u *)v86 = v85;
                v82 = v82 + 44;
                v83 = v83 - 1;
            } while (v83 != 0);
        }
    }
    a1->f0x130_8 = 1;
    return;
}

uint128_t sub_145132fc0(void *a1, float a2, struct s_145132fc0_2 *a3)
{
    uint128_t v1, v2;

    v1 = v_sext16to32x4(*(uint64_u *)a1);
    v2 = v_shuffle32x4(v1, v1, 0, 2, 1, 3);
    *(uint128_u *)a3 = v2;
    a3->f0x10_32 = as_u32(a2);
    return v2;
}
