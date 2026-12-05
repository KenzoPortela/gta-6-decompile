#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454643c0.h"
#include "unsorted/140003340.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140040120.h"
#include "unsorted/14006fe50.h"
#include "unsorted/140086830.h"
#include "unsorted/140115100.h"
#include "unsorted/1401936f0.h"
#include "unsorted/140193d70.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1401f6780.h"
#include "unsorted/140302820.h"
#include "unsorted/140435830.h"
#include "unsorted/140874dd0.h"
#include "unsorted/140aa6ad0.h"
#include "unsorted/140bde490.h"
#include "unsorted/144619bb0.h"
#include "unsorted/144f6ad10.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145023970.h"
#include "unsorted/145162950.h"
#include "unsorted/145464ab0.h"
#include "unsorted/145464b80.h"

void sub_1454643c0(struct class_146545240 *a1, struct s_1454643c0_1 *a2)
{
    uint64_t rdi;
    uint64_t rbp;
    uint64_t v1, v5, v12, v20, v27, v51, v58, v59, v60, v66, v69, v74;
    struct s_1454643c0_32 *v2;
    struct s_1454643c0_33 *v3, *v19, *v30, *v68, *v75;
    int32_t v4, v14, v28, v29, v37, v50, v53, v61, v62;
    struct s_1454643c0_34 *v6;
    uint32_t v7, v8, v9, v17, v22, v23, v24, v32, v56, v64, v65, v71, v72;
    uint16_t v10, v25, v55, v73;
    void *v11, *v26, *v57;
    bool v13;
    struct s_1454643c0_35 *v15;
    uint8_t v16, v76, v77, v78;
    struct s_1454643c0_38 *v18;
    struct s_1454643c0_39 *v21;
    struct s_1454643c0_40 *v31;
    uint128_t v33, v34, v35, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49;
    struct s_145023c90_0 *v36;
    struct s_1454643c0_41 *v52;
    struct s_1454643c0_36 *v54;
    struct s_1454643c0_42 *v63;
    struct s_1454643c0_43 *v67;
    struct s_1454643c0_44 *v70;
    struct s_1454643c0_46 *v79;
    struct s_1454643c0_37 *v80;
    uint64_t local_d0;
    uint8_t local_c8[32];

    v1 = a1->f0x8_64;
    local_d0 = (uint64_t)a1;
    v2 = (struct s_1454643c0_32 *)sub_145464b80(sub_144fe37f0(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156)) + 16);
    if (v2 == NULL) {
        return;
    }
    sub_145464ab0(a2);
    v3 = (struct s_1454643c0_33 *)a2->f0x30_64;
    if (v3 == NULL) {
        return;
    }
    for (;;) {
        v4 = a2->f0x0_32;
        if (lshr32(v3->f0x8c_32, (uint32_t)(v4 != 0)) & 1) {
            rdi = (rdi & 0xffffffffffff0000) | 0xffff;
        } else {
            rdi = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v4 << 1) + 240);
        }
        v5 = sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v4 << 3) + 32), *(uint16_u *)((void *)v3 + ((uint64_t)(uint32_t)v4 << 1) + 40));
        v6 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = v6->f0x10_32;
            v7 = v8 + (v8 == 0);
        }
        sub_140302820(local_c8, v7 | (((uint64_t)(uint16_t)v5 << 32) | ((uint64_t)(uint16_t)rdi << 48)));
        v9 = *(uint32_u *)local_c8;
        if (v9 == 0) {
            rbp = 0;
        } else {
            v10 = v2->f0x8_16;
            if (v10 == 0) {
                rbp = 0;
            } else {
                v11 = (void *)v2->f0x0_64;
                v12 = 0;
                for (;;) {
                    v13 = v9 == *(uint32_u *)(v11 + v12);
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)v13;
                    if (v13) break;
                    if (((uint64_t)v10 << 2) - 4 != v12) {
                        v12 = v12 + 4;
                    } else {
                        break;
                    }
                }
            }
        }
        v14 = a2->f0x4_32;
        v15 = *(ptr_u *)((void *)a2 + ((int64_t)v14 << 3) + 32);
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v17 = v15->f0x155_8;
            if ((v17 & 0xfffffffe) == 2 || v17 - 11 < 6) {
                if ((v15->f0x154_8 & 1) == 0) {
                    v16 = 0;
                } else {
                    v18 = (struct s_1454643c0_38 *)v15->f0x48_64;
                    if (v18 == NULL) {
                        v16 = 0;
                    } else if ((v18->f0x30_8 & 0xfe) == 2) {
                        v16 = 0;
                    } else {
                        v19 = (struct s_1454643c0_33 *)a2->f0x30_64;
                        if (lshr32(v19->f0x8c_32, (uint32_t)(v14 != 0)) & 1) {
                            rdi = (rdi & 0xffffffffffff0000) | 0xffff;
                        } else {
                            rdi = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v14 << 1) + 240);
                        }
                        v20 = sub_1401c0010(v15, *(uint16_u *)((void *)v19 + ((uint64_t)(uint32_t)v14 << 1) + 40));
                        v21 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32);
                        if (v21 == NULL) {
                            v22 = 0;
                        } else {
                            v23 = v21->f0x10_32;
                            v22 = v23 + (v23 == 0);
                        }
                        sub_140302820(local_c8, v22 | (((uint64_t)(uint16_t)v20 << 32) | ((uint64_t)(uint16_t)rdi << 48)));
                        v24 = *(uint32_u *)local_c8;
                        if (v24 == 0) {
                            v16 = 0;
                        } else {
                            v25 = v2->f0x8_16;
                            if (v25 == 0) {
                                v16 = 0;
                            } else {
                                v26 = (void *)v2->f0x0_64;
                                v27 = 0;
                                do {
                                    if (v24 == *(uint32_u *)(v26 + v27)) {
                                        v16 = 1;
                                        goto L_b16;
                                    }
                                    v27 = v27 + 4;
                                } while ((uint32_t)v25 << 2 != v27);
                                v16 = 0;
                            }
                        }
                    }
                }
            } else {
                v16 = 0;
            }
        }
    L_b16:
        if ((uint8_t)rbp != 0 || v16 != 0) {
            a2->f0x8_32 = 0;
            v28 = a2->f0xc_32;
            if (v28 < 1) {
                rdi = (uint32_t)v28;
                v29 = 0;
            } else {
                v30 = (struct s_1454643c0_33 *)a2->f0x30_64;
                v31 = (struct s_1454643c0_40 *)sub_145165400();
                a2->f0x38_64 = v30->f0x70_16 * v31->f0x14_32 + v31->f0x8_64;
                v29 = 0;
                v32 = 0;
                rdi = (uint32_t)v28;
                for (;;) {
                    if ((uint8_t)rbp != 0) {
                        v33 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(a2->f0x38_64 + 64), *(uint128_u *)((*(uint64_u *)(local_d0 + 8) & 0xfffffffffffffff0) + 80)), 0, 0, 1, 2, 7);
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                        v29 = v29 + 1 - (uint32_t)!(f32_max_x86(as_f32((uint32_t)(v35 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v35)) >= 0.95f);
                    }
                    if (v16 != 0) {
                        v36 = (struct s_145023c90_0 *)a2->f0x38_64;
                        v37 = a2->f0x4_32;
                        v38 = *(uint128_t *)(*(uint64_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32) + 128);
                        v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v40 = *(uint128_t *)((void *)v36 + 64);
                        if (v37 != 0) {
                            v40 = v40 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v41 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v39, v39, 1, 3)), 0x4200000042000000, v_fneg32x4(v38)), *(uint128_u *)((void *)v36 + ((int64_t)v37 << 4)));
                        v42 = *(uint128_t *)((*(uint64_u *)(local_d0 + 8) & 0xfffffffffffffff0) + 96);
                        v43 = v_shuffle32x4(v_fmul32x4(v41, v42), 0, 0, 1, 2, 7);
                        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        v45 = v_fmuladd32x4(v_fneg32x4(v42), v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), v41);
                        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                        v49 = rsqrtps(v48);
                        *(uint128_t *)local_c8 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v48), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v45), v40);
                        sub_140874dd0(v36, (uint32_t)v37, local_c8);
                        v32 = a2->f0x8_32;
                        rdi = a2->f0xc_32;
                    }
                    v50 = v32 + 1;
                    a2->f0x8_32 = v50;
                    if (v50 < (int32_t)rdi) {
                        v51 = a2->f0x30_64;
                        *(uint64_u *)&local_c8[16] = v50;
                        *(uint64_u *)&local_c8[24] = v51;
                        v52 = (struct s_1454643c0_41 *)sub_145165400();
                        a2->f0x38_64 = *(uint16_u *)(*(uint64_u *)&local_c8[24] + (*(uint64_u *)&local_c8[16] << 1) + 112) * v52->f0x14_32 + v52->f0x8_64;
                    }
                    if (v50 >= (int32_t)rdi) break;
                    v32 = v50;
                }
            }
        } else {
            v29 = 0;
        }
        v53 = a2->f0x0_32;
        sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v53 << 3) + 32), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v53 << 1) + 40));
        v54 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
        if (v54 == NULL) {
            v55 = 0;
        } else {
            v56 = v54->f0x10_32;
            v55 = v56 + (v56 == 0);
        }
        v57 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)v55 << 4));
        v58 = *(uint64_u *)v57;
        v59 = *(uint64_u *)(v58 + 176);
        if (v59 != (uint64_t)sub_144f6f700) {
            v60 = ((fn_t)v59)(v57, v59, sub_144f6f700);
        } else {
            v60 = (v58 & 0xffffffffffffff00) | 1;
        }
        if ((uint8_t)v60 != 0 && v29 > 1) {
            v61 = a2->f0x0_32;
            sub_1401c0010(*(uint64_u *)((void *)a2 + ((int64_t)v61 << 3) + 32), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v61 << 1) + 40));
            v62 = a2->f0x0_32;
            v63 = *(ptr_u *)((void *)a2 + ((int64_t)v62 << 3) + 32);
            if (v63 == NULL) {
                v64 = 0;
            } else {
                v65 = v63->f0x10_32;
                v64 = v65 + (v65 == 0);
            }
            v66 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v64 << 4);
            if (*(uint16_u *)(v66 + 8) != (uint16_t)(v64 >> 16)) {
                v67 = NULL;
            } else {
                v67 = *(ptr_u *)v66;
            }
            v68 = (struct s_1454643c0_33 *)a2->f0x30_64;
            if (lshr32(v68->f0x8c_32, (uint32_t)(v62 != 0)) & 1) {
                rdi = (rdi & 0xffffffffffff0000) | 0xffff;
            } else {
                rdi = *(uint16_u *)(a2->f0x38_64 + ((int64_t)v62 << 1) + 240);
            }
            v69 = sub_1401c0010(v63, *(uint16_u *)((void *)v68 + ((uint64_t)(uint32_t)v62 << 1) + 40));
            v70 = *(ptr_u *)((void *)a2 + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32);
            if (v70 == NULL) {
                v71 = 0;
            } else {
                v72 = v70->f0x10_32;
                v71 = v72 + (v72 == 0);
            }
            v73 = (uint16_t)sub_140193d70(v67, v71 | (((uint64_t)(uint16_t)v69 << 32) | ((uint64_t)(uint16_t)rdi << 48)), 1);
            if (v73 == 0xffff) {
                v74 = (__clobbered_rdx & 0xffffffffffff0000) | 0xffff;
            } else {
                v74 = *(uint16_u *)(*(uint64_u *)(v67->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v73 * 5) << 4) + 72);
            }
            sub_140aa6ad0(v67, v74);
        }
        v75 = (struct s_1454643c0_33 *)a2->f0x30_64;
        if (v75 == NULL) {
            return;
        }
        v3 = (struct s_1454643c0_33 *)v75->f0x20_64;
        a2->f0x30_64 = (uint64_t)v3;
        if (v3 == NULL) {
            return;
        }
        a2->f0x8_32 = 0;
        v76 = v3->f0x8b_8;
        a2->f0xc_32 = v76;
        if (v76 == 0) {
            v3 = (struct s_1454643c0_33 *)v3->f0x20_64;
            if ((a2->f0x10_8 & 1) == 0) {
                for (;;) {
                    if (v3 == NULL) goto break_1454649b8;
                    v77 = v3->f0x8b_8;
                    rdi = (rdi & 0xffffffffffffff00) | v77;
                    if (v77 != 0) break;
                    v3 = (struct s_1454643c0_33 *)v3->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v3 == NULL) goto break_1454649b8;
                    v78 = v3->f0x8b_8;
                    rdi = (rdi & 0xffffffffffffff00) | v78;
                    if (v78 != 0 && v3->f0x4c_8 != 1) break;
                    v3 = (struct s_1454643c0_33 *)v3->f0x20_64;
                }
            }
            v79 = (struct s_1454643c0_46 *)sub_145165400();
            a2->f0x38_64 = v3->f0x70_16 * v79->f0x14_32 + v79->f0x8_64;
            a2->f0xc_32 = (uint8_t)rdi;
            a2->f0x30_64 = (uint64_t)v3;
        } else {
            v80 = (struct s_1454643c0_37 *)sub_145165400();
            a2->f0x38_64 = v3->f0x70_16 * v80->f0x14_32 + v80->f0x8_64;
        }
    }
break_1454649b8:
    a2->f0x8_32 = v76;
    a2->f0x30_64 = 0;
    return;
}
