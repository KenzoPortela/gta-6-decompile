#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451b2320.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000cce0.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400668b0.h"
#include "unsorted/14006a390.h"
#include "unsorted/140080df0.h"
#include "unsorted/14018a690.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/1401dc4a0.h"
#include "unsorted/140229980.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1402e5170.h"
#include "unsorted/1402ed9d0.h"
#include "unsorted/1402ede60.h"
#include "unsorted/1402edfa0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1407f5140.h"
#include "unsorted/1408830e0.h"
#include "unsorted/1408ec6a0.h"
#include "unsorted/140a8d760.h"
#include "unsorted/140ac8cc0.h"
#include "unsorted/140ace2c0.h"
#include "unsorted/140d60310.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/141269f80.h"
#include "unsorted/142e35410.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24590.h"
#include "unsorted/144e24640.h"
#include "unsorted/144e24670.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/144eb7050.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f02c90.h"
#include "unsorted/144f4a090.h"
#include "unsorted/144f579b0.h"
#include "unsorted/144f8cb60.h"
#include "unsorted/144fe3470.h"
#include "unsorted/144fe3840.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/14509a740.h"
#include "unsorted/1451ae870.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/145264da0.h"
#include "unsorted/1453bc1e0.h"
#include "unsorted/1453bc390.h"
#include "unsorted/1453f8e20.h"
#include "unsorted/145403690.h"
#include "unsorted/1454038b0.h"
#include "unsorted/14546a0d0.h"

int8_t sub_1451b2320(struct s_1451b2320_0 *a1, struct s_1451b2320_1 *a2)
{
    struct s_1451b2320_33 *v1;
    int32_t v2, v3, v12, v14;
    uint32_t v4, v8, v10, v15, v22;
    uint64_t v5, v16, v18, v19, v24;
    uint8_t v6, v7, v9;
    int8_t v11, v23;
    int64_t v13;
    bool v17;
    struct s_1451b2320_34 *v20;
    struct s_1451b2320_35 *v21;
    uint32_t local_44;

    v1 = (struct s_1451b2320_33 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0) {
        return 0;
    }
    if ((int32_t)a2->f0x15f0_32 < 1) {
        return 0;
    }
    v2 = a2->f0x15f4_32;
    v3 = v2 > 1 ? v2 : 1;
    v4 = v3 - 1;
    v5 = sub_1454038b0((void *)v1 + 1488, v4);
    v6 = *(uint8_t *)((void *)a2 + (uint64_t)v4 * 160 + 173);
    v7 = v6 << 4;
    v8 = v7 == 240 ? (uint32_t)v6 : (uint32_t)v7;
    v9 = (int8_t)v8 >> 4;
    v10 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
    v11 = (-(int32_t)(a1->f0x120_32 == 8) | 1) + v9;
    if (v11 < 0 || (int32_t)v5 <= v11) {
        v12 = v3 + 9;
        local_44 = v12;
        v13 = (uint32_t)v3;
        for (;;) {
            v14 = (uint32_t)sub_144eb6c10((void *)v1 + 1488);
            if ((int32_t)v13 >= (v14 >= v12 ? v12 : v14)) {
                return 0;
            }
            v15 = v13 - 1;
            v16 = sub_1451b2ba0((void *)v1 + 1488, (uint32_t)v13, v10, 1);
            v10 = v16;
            v17 = a1->f0x120_32 == 8;
            v18 = sub_14509acd0((void *)v1 + 1488, v15);
            v19 = sub_14509acd0((void *)v1 + 1488, (uint32_t)v13);
            v20 = (struct s_1451b2320_34 *)sub_144eb7050((void *)v1 + 1488, v15);
            v21 = (struct s_1451b2320_35 *)sub_144eb7050((void *)v1 + 1488, (uint32_t)v13);
            if (v18 == 0 || v19 == 0 || v20 == NULL || v21 == NULL) goto continue_1451b24bd;
            v22 = a1->f0x124_32;
            if (v20->f0x14_32 != v22 && v21->f0x14_32 != v22) {
                v23 = (-(int32_t)v17 | 1) + (uint8_t)v16;
                if (v23 < 0) goto continue_1451b24bd;
                if ((uint32_t)sub_1454038b0((void *)v1 + 1488, (uint32_t)v13) > (uint8_t)v23) break;
                goto continue_1451b24bd;
            }
            return 0;
        continue_1451b24bd:
            v13 = (uint32_t)v13 + 1;
        }
    } else {
        v13 = v4;
    }
    v24 = sub_1451b24e0(a1, (void *)v1 + 1488, (uint32_t)v13, v10, (void *)a1 + 76);
    return (uint8_t)v24 ^ 1;
}

int32_t sub_1451b24e0(struct s_1451b24e0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1451b24e0_32 *v1;
    uint32_t v2, v4, v9, v10, v28, v29, v31, v32, v33, v35, v36, v39, v40, v41, v42, v47, v50, v55, v66,
        v70, v74, v77, v79, v80;
    uint64_t v3, v7, v12, v16, v18, v19, v24, v44, v61, v67, v68, v69;
    struct s_1451b24e0_33 *v5;
    struct s_14126b040_0 *v6;
    struct s_1451b24e0_44 *v8;
    uint8_t v11, v46, v54, v58, v59, v73, v78;
    struct s_144eb6c10_0 *v13;
    int64_t v14, v15;
    int32_t v17, v49, v56, v71, v76, v81;
    void *v20, *v23, *v30, *v37, *v60;
    struct s_1451b24e0_34 *v21;
    struct s_1451b24e0_35 *v22;
    struct s_1451b24e0_38 *v25;
    struct s_1451b24e0_39 *v26;
    struct s_1453bc1e0_0 *v27;
    uint128_t v34, v38, v62, v63, v64, v65;
    bool v43;
    int8_t v45, v51, v52, v53, v57, v72;
    struct s_1451b24e0_48 *v48;
    struct s_1451b24e0_42 *v75;
    uint8_t local_f3;
    uint8_t local_f2;
    uint8_t local_f1[5];
    uint8_t local_ec[60];
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1451b24e0_32 *)a1->f0x8_64;
    v2 = a1->f0x120_32;
    *(ptr_u *)&local_ec[28] = a1;
    v3 = a4;
    *(ptr_u *)&local_ec[12] = a2;
    v4 = v1->f0x9c_32;
    *(uint64_u *)&local_ec[4] = (uint32_t)(((uint64_t)(v2 != 8) << 1) - 1);
    v5 = (struct s_1451b24e0_33 *)sub_144fe39f0(v4);
    if (v5 == NULL) {
        *(uint32_u *)&local_f1[1] = 0;
    } else {
        v6 = (struct s_14126b040_0 *)sub_144eb7510(v5->f0x78_64, 462);
        if (v6 != NULL) {
            v7 = sub_14126b040(v6, v1, &local_ac, &local_b0);
            v8 = *(ptr_u *)&local_ec[28];
            v9 = local_ac;
            v10 = local_b0;
            *(uint32_u *)&local_f1[1] = v7;
            v1 = (struct s_1451b24e0_32 *)v8->f0x8_64;
            *(uint32_u *)&local_ec[44] = v9;
            *(uint32_u *)&local_ec[36] = v10;
        } else {
            *(uint32_u *)&local_f1[1] = 0;
        }
    }
    v11 = *(uint64_u *)&local_ec[4] + v3;
    v12 = sub_144fe3840(v1, 0);
    v13 = *(ptr_u *)&local_ec[12];
    local_f2 = v12;
    *(uint32_u *)&local_ec[48] = (uint32_t)sub_144eb6c10(v13) + a3;
    v14 = a3;
    for (;;) {
        local_f3 = v11;
        v15 = v14 + 1;
        v16 = sub_144eb6c10(v13);
        v17 = *(uint32_u *)&local_ec[48];
        if (v15 >= (int32_t)((int32_t)v16 >= v17 ? (uint32_t)v17 : (uint32_t)v16)) {
            *(uint32_u *)a5 = 0xffffffff;
            return 0;
        }
        v18 = (uint32_t)sub_1451b2ba0(v13, (uint32_t)v15, (uint32_t)v3, 0);
        v19 = sub_1451b2ba0(v13, (uint32_t)v15, (__clobbered_r8 & 0xffffffffffffff00) | local_f3, 0);
        v20 = (void *)a5;
        *(uint32_u *)&local_ec[40] = v19;
        *(uint32_u *)v20 = v15;
        v21 = (struct s_1451b24e0_34 *)sub_144eb7050(v13, (uint32_t)v14);
        v22 = (struct s_1451b24e0_35 *)sub_144eb7050(v13, (uint32_t)v15);
        if (v21 == NULL || v22 == NULL) {
            *(uint32_u *)a5 = 0xffffffff;
            return 0;
        }
        v23 = *(ptr_u *)&g_14a9e88c0;
        v24 = sub_144eb5520(v23, v21, v22);
        *(uint64_u *)&local_ec[20] = v24;
        if (v24 == 0) {
            *(uint32_u *)a5 = 0xffffffff;
            return 0;
        }
        if (v21->f0x14_32 == *(uint32_u *)(*(uint64_u *)&local_ec[28] + 292) && *(uint32_u *)(*(uint64_u *)&local_ec[28] + 48) != 3) {
            *(uint32_u *)a5 = 0xffffffff;
            return 0;
        }
        *(uint64_u *)&local_ec[52] = v18;
        if (v15 < (int32_t)((uint32_t)sub_144eb6c10(v13) - 1)) {
            v25 = (struct s_1451b24e0_38 *)sub_144eb7050(*(uint64_u *)&local_ec[12], (uint32_t)(v14 + 2));
            if (v25 != NULL) {
                v26 = (struct s_1451b24e0_39 *)sub_144eb5520(v23, v22, v25);
                v27 = (struct s_1453bc1e0_0 *)sub_144f4a800(v22->f0x14_32);
                if (v27 == NULL) {
                    v28 = *(uint32_u *)&g_14a1e78d0;
                    if (v28 != 0) {
                        v29 = v22->f0x14_32;
                        v30 = *(ptr_u *)&g_14a1e78d8;
                        v31 = ((v29 >> 16) ^ v29) * 0x85ebca6b;
                        v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
                        v33 = (v32 >> 16) ^ v32;
                        v34 = (uint8_t)v33 & 0x7f;
                        v35 = v33 >> 7;
                        for (;;) {
                            v36 = v35 & (v28 - 1);
                            v37 = v30 + (uint64_t)v36 * 1552;
                            v38 = *(uint128_t *)v37;
                            v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v39 != 0) {
                                v40 = (uint16_t)v39;
                                do {
                                    v41 = ctz32(v40);
                                    if (*(uint32_u *)(v37 + 16 + v41 * 96) != v29) goto continue_1451b275d;
                                    v42 = (v36 << 4) | v41;
                                    v43 = v42 == -1;
                                    v44 = v43 ? 0 : (v43 ? 0 : (v41 & 0xf) * 96 + ((uint64_t)v30 + (uint64_t)(v42 >> 4) * 1552) + 16) + 8;
                                    if (v43) goto break_b20;
                                    v45 = local_f3;
                                    v22 = (struct s_1451b24e0_35 *)(((uint64_t)v22 & 0xffffffffffffff00) | 1);
                                    if (v45 < 0) {
                                        return (uint64_t)v22;
                                    }
                                    v46 = *(uint8_t *)(*(uint64_u *)&local_ec[20] + 27);
                                    v47 = (uint8_t)v45;
                                    for (;;) {
                                        if (v47 >= v46) {
                                            return (uint64_t)v22;
                                        }
                                        v48 = (struct s_1451b24e0_48 *)sub_1453bc390(*(uint32_u *)(v44 + 12), *(uint64_u *)(v44 + 16), v21->f0x14_32, v47);
                                        if (v48 != NULL) {
                                            if ((uint8_t)sub_140a8d850(v48->f0xc_32, v48->f0x10_64, v25->f0x14_32) != 0) goto L_b27;
                                        }
                                        v49 = v47 + *(uint32_u *)&local_ec[4];
                                        if (v49 < 0) {
                                            return (uint64_t)v22;
                                        }
                                        v47 = v49;
                                    }
                                continue_1451b275d:
                                    v50 = (v40 - 1) & v40;
                                    v40 = v50;
                                } while (v40 != 0);
                            }
                            if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                            v35 = v36 + 1;
                        }
                    }
                break_b20:
                    if ((v22->f0xc_8 & 4) != 0) {
                        if ((uint8_t)sub_1402ed9d0(*(uint64_u *)&g_14a9e88c0, v22, v21, (void *)v25 + 20, local_ec, local_f1) == 0) {
                            *(uint32_u *)a5 = 0xffffffff;
                            return 0;
                        }
                        v51 = local_f3;
                        if (v51 < 0) {
                            return ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                        }
                        v52 = *(uint8_t *)local_ec;
                        v53 = *(uint8_t *)local_f1;
                        v54 = *(uint8_t *)(*(uint64_u *)&local_ec[20] + 27);
                        v55 = (uint8_t)v51;
                        do {
                            if (v55 >= v54) break;
                            if ((int32_t)v55 >= v52 && (int32_t)v55 <= v53) goto L_b27;
                            v56 = v55 + *(uint32_u *)&local_ec[4];
                            v55 = v56;
                        } while ((int32_t)v55 > -1);
                    } else {
                        v57 = *(uint32_u *)&local_ec[40];
                        v58 = *(uint64_u *)&local_ec[52];
                        if ((int8_t)v58 >= 0 && v26 != NULL) {
                            v59 = v26->f0x1b_8;
                            if (v58 < v59) {
                                v22 = (struct s_1451b24e0_35 *)(((uint64_t)v22 & 0xffffffffffffff00) | 1);
                                if (v57 < 0 || v57 >= (int32_t)(uint32_t)v59) break;
                            }
                        }
                        if ((uint8_t)sub_1451ba010(v21->f0x14_32, local_ec, *(uint64_u *)(*(uint64_u *)&local_ec[28] + 8)) == 0) goto L_b27;
                        v60 = *(ptr_u *)(*(uint64_u *)&local_ec[28] + 8);
                        v61 = (uint64_t)*(uint32_u *)local_ec * 1168;
                        v62 = *(uint128_t *)(g_14a172c60 + v61);
                        local_a8 = *(uint128_t *)(v60 + 112);
                        sub_144dc3790(&local_a8, &local_88);
                        v63 = v_fsub32x4(v62, local_88);
                        VCALL(v60, 142)(v60, &local_98, local_f2);
                        v64 = v_shuffle32x4(v_fmul32x4(v63, local_98), 0, 0, 1, 2, 7);
                        v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7))) > as_f32(*(uint32_u *)(g_14a172c50 + v61) ^ 0x80000000))) goto L_b27;
                        v66 = (int8_t)local_f3;
                        v67 = v61 + (uint64_t)g_14a172d00;
                        v68 = v61 + (uint64_t)g_14a172d08;
                        v69 = v14 << 3;
                        if ((uint8_t)sub_14546a0d0(*(uint32_u *)v67, *(uint64_u *)v68, v21->f0x14_32, (uint32_t)*(int16_u *)(*(uint64_u *)&local_ec[12] + v69 + 4), v66, 1) == 0) goto L_b27;
                        if ((uint8_t)sub_14546a0d0(*(uint32_u *)v67, *(uint64_u *)v68, v21->f0x14_32, (uint32_t)*(int16_u *)(*(uint64_u *)&local_ec[12] + v69 + 4), (int32_t)(int8_t)v3, 1) == 0 || (int8_t)local_f3 < 0) {
                            return ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                        }
                        v70 = v66;
                        for (;;) {
                            if (v70 >= *(uint8_t *)(*(uint64_u *)&local_ec[20] + 27)) break;
                            if ((uint8_t)sub_14546a0d0(*(uint32_u *)v67, *(uint64_u *)v68, v21->f0x14_32, (uint32_t)*(int16_u *)(*(uint64_u *)&local_ec[12] + v69 + 4), v70, 1) == 0) goto L_b27;
                            v71 = v70 + *(uint32_u *)&local_ec[4];
                            if (v71 <= -1) break;
                            v70 = v71;
                        }
                    }
                    return ((uint64_t)v22 & 0xffffffffffffff00) | 1;
                }
                v72 = local_f3;
                v22 = (struct s_1451b24e0_35 *)(((uint64_t)v22 & 0xffffffffffffff00) | 1);
                if (v72 < 0) break;
                v73 = *(uint8_t *)(*(uint64_u *)&local_ec[20] + 27);
                v74 = (uint8_t)v72;
                for (;;) {
                    if (v74 >= v73) {
                        return (uint64_t)v22;
                    }
                    v75 = (struct s_1451b24e0_42 *)sub_1453bc1e0(v27, v21->f0x14_32, v74);
                    if (v75 != NULL) {
                        if ((uint8_t)sub_140a8d850(v75->f0xc_32, v75->f0x10_64, v25->f0x14_32) != 0) break;
                    }
                    v76 = v74 + *(uint32_u *)&local_ec[4];
                    if (v76 <= -1) {
                        return (uint64_t)v22;
                    }
                    v74 = v76;
                }
            }
        }
    L_b27:
        v13 = *(ptr_u *)&local_ec[12];
        v3 = *(uint64_u *)&local_ec[52];
        v77 = *(uint32_u *)&local_ec[40];
        if (((*(uint32_u *)&local_ec[44] == (uint32_t)v15) & *(uint8_t *)&local_f1[1]) != 1) {
            v14 = v15;
            v11 = v77;
            continue;
        }
        v22 = (struct s_1451b24e0_35 *)(((uint64_t)v22 & 0xffffffffffffff00) | 1);
        if ((int8_t)v77 < 0) break;
        v78 = *(uint8_t *)(*(uint64_u *)&local_ec[20] + 27);
        v79 = (uint8_t)v77;
        v80 = *(uint32_u *)&local_ec[36];
        for (;;) {
            if (v79 >= v78) {
                return (uint64_t)v22;
            }
            if (v80 == v79) {
                v14 = v15;
                v11 = v77;
                break;
            }
            v81 = v79 + *(uint32_u *)&local_ec[4];
            if (v81 <= -1) {
                return (uint64_t)v22;
            }
            v79 = v81;
            v80 = *(uint32_u *)&local_ec[36];
        }
    }
    return (uint64_t)v22;
}

int32_t sub_1451b2ba0(struct s_144eb6c10_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_144eb5460_1 *v1;
    struct s_144eb5460_2 *v2;
    struct s_14006a390_3 *v3;
    uint64_t v4;

    if (a2 == 0) {
        return (uint64_t)a3;
    }
    if ((uint32_t)sub_144eb6c10(a1) - 1 <= a2) {
        return (uint64_t)a3;
    }
    v1 = (struct s_144eb5460_1 *)sub_144eb7050(a1, a2 - 1);
    v2 = (struct s_144eb5460_2 *)sub_144eb7050(a1, a2);
    if ((uint32_t)sub_144eb6c10(a1) - 1 <= a2) {
        v3 = NULL;
    } else {
        v3 = (struct s_14006a390_3 *)sub_144eb7050(a1, a2 + 1);
    }
    if (v1 != NULL && v2 != NULL) {
        v4 = sub_144eb5460(*(uint64_u *)&g_14a9e88c0, v1, v2, v3, (uint8_t)a3, a4);
        return v4;
    }
    return (uint64_t)a3;
}

int8_t sub_1451b2c50(struct s_1451b2c50_0 *a1, struct s_1451b2c50_1 *a2)
{
    struct s_1451b2c50_32 *v1, *v26, *v32;
    struct s_1451b2c50_33 *v2;
    struct s_1451b2c50_34 *v3, *v140, *v168, *v214;
    uint64_t v4, v12, v13, v15, v19, v21, v23, v34, v47, v49, v69, v74, v75, v77, v99, v100, v102, v123,
        v124, v126, v138, v150, v186, v190, v198, v200;
    void *v5, *v42, *v45, *v61, *v73, *v78, *v93, *v98, *v101, *v117, *v122, *v125, *v142, *v155, *v156,
        *v157, *v164, *v182, *v183, *v184, *v194, *v195, *v196, *v201, *v202, *v203;
    int16_t v6, v139;
    uint32_t v7, v14, v20, v33, v35, v39, v41, v43, v44, v46, v48, v54, v56, v59, v60, v62, v63, v76,
        v81, v82, v84, v89, v91, v92, v112, v113, v115, v116, v149, v152, v153, v154, v167, v173, v180,
        v181, v185, v189, v192, v193, v197;
    struct s_1451b2c50_70 *v8;
    uint128_t v9, v11, v16, v17, v27, v28, v29, v65, v66, v67, v107, v108, v109, v110, v132, v133, v134,
        v135, v137, v159, v160, v161, v162, v163, v172, v174, v175, v176, v178, v204, v205, v206, v208,
        v209, v210, v211, v212, v213;
    struct s_1451b2c50_72 *v10;
    struct s_1451b2c50_73 *v18;
    int8_t v22;
    uint8_t v24, v25, v50, v55, v58, v86, v118, v131, v141, v143, v145, v165, v166, v171, v187, v199;
    struct s_1451b2c50_35 *v30;
    int32_t v31;
    struct s_1451b2c50_36 *v36;
    struct s_1451b2c50_37 *v37;
    struct s_1451b2c50_38 *v38;
    struct s_1451b2c50_59 *v40;
    struct s_1451b2c50_60 *v51;
    struct s_1451b2c50_61 *v52;
    struct s_1451b2c50_66 *v53;
    struct s_1451b2c50_67 *v57;
    float v64, v88, v94, v111, v119, v136, v177, v207;
    struct s_1451b2c50_68 *v68;
    struct s_1451b2c50_63 *v70;
    struct s_1451b2c50_87 *v71;
    struct s_1451b2c50_88 *v72;
    struct s_1451b2c50_91 *v79;
    struct s_1451b2c50_92 *v80;
    struct s_1451b2c50_51 *v83;
    struct s_1451b2c50_52 *v85;
    struct s_1451b2c50_39 *v87;
    struct s_1451b2c50_40 *v90;
    struct s_1451b2c50_41 *v95;
    struct s_1451b2c50_75 *v96;
    struct s_1451b2c50_76 *v97;
    struct s_1451b2c50_79 *v103;
    struct s_1451b2c50_80 *v104;
    struct s_1451b2c50_42 *v105, *v129, *v169;
    struct s_1451b2c50_43 *v106;
    struct s_1451b2c50_56 *v114;
    struct s_1451b2c50_81 *v120;
    struct s_1451b2c50_82 *v121;
    struct s_1451b2c50_85 *v127;
    struct s_1451b2c50_86 *v128;
    struct s_1451b2c50_57 *v130;
    bool v144;
    struct s_1451b2c50_44 *v146, *v147;
    int64_t v148, v188;
    struct s_1451b2c50_53 *v151;
    struct s_1451b2c50_54 *v158;
    struct s_1451b2c50_45 *v170;
    struct s_1451b2c50_47 *v179;
    struct s_1451b2c50_48 *v191;
    uint64_t local_188;
    uint8_t local_17c[4];
    uint64_t local_178;
    uint32_t local_16c;
    uint8_t local_168[48];
    uint128_t local_138;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    a1->f0x54_32 = a1->f0x54_32 | 0x1ffff;
    v1 = (struct s_1451b2c50_32 *)a1->f0x8_64;
    v2 = (struct s_1451b2c50_33 *)sub_144e24670(v1->f0x9c_32);
    v3 = (void *)v2 + 1488;
    v4 = (int16_t)v2->f0x6e8_16;
    local_188 = (uint64_t)a1;
    v5 = (void *)v2 + (v4 << 3);
    v6 = *(uint16_u *)(v5 + 1492);
    if (v6 != -1) {
        v7 = *(uint32_u *)(v5 + 1488);
        if ((uint16_t)v7 == 0xffff) {
            v4 = (uint16_t)v7;
        } else {
            v4 = sub_1451ba010(v7, local_168, v1);
            if ((uint8_t)v4 != 0) {
                v4 = (uint64_t)*(uint32_u *)local_168 * 1168;
                v8 = *(ptr_u *)(g_14a172c78 + v4);
                if (v8 != NULL) {
                    if (v8->f0xc_32 != 0 || v8->f0x8_32 != 0) {
                        v9 = *(uint128_t *)(g_14a172c60 + v4);
                        v10 = *(ptr_u *)(local_188 + 8);
                        local_e8 = *(uint128_t *)((void *)v10 + 112);
                        sub_144dc3790(&local_e8, &local_b8);
                        v11 = v_fsub32x4(v9, local_b8);
                        *(uint32_u *)local_17c = 0;
                        v12 = sub_144fe3840(v10, 0);
                        VCALL(v10, 142)(v10, &local_c8, (uint32_t)v12);
                        v13 = (int16_t)v2->f0x6e8_16;
                        v14 = *(uint32_u *)(g_14a172c50 + v4);
                        v15 = v13 << 3;
                        v16 = v_shuffle32x4(v_fmul32x4(v11, local_c8), 0, 0, 1, 2, 7);
                        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        if (*(uint16_u *)((void *)v2 + v15 + 1488) != 0xffff) {
                            *(uint32_u *)local_17c = (v13 & 0xffffffffffffff00) | *(uint8_t *)((void *)v3 + v15 + 6);
                        }
                        v18 = (struct s_1451b2c50_73 *)local_188;
                        v19 = v4 + (uint64_t)g_14a172d08;
                        v20 = v18->f0x120_32;
                        v21 = v4 + (uint64_t)g_14a172d00;
                        v22 = ((-(int32_t)(v20 != 8) | 1) & -(v18->f0x34_8 & 1)) + *(uint8_t *)local_17c;
                        v4 = sub_14546a0d0(*(uint32_u *)v21, *(uint64_u *)v19, v7, (uint32_t)v6, (int32_t)v22, 1);
                        *(uint8_t *)local_17c = v4;
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) > as_f32(v14 ^ 0x80000000)) {
                            v23 = sub_14546a0d0(*(uint32_u *)v21, *(uint64_u *)v19, v7, (uint32_t)v6, (int32_t)(int8_t)(v22 + (-(int32_t)(v20 == 8) | 1)), 1);
                            v24 = (uint8_t)v23 ^ 1;
                            v25 = *(uint8_t *)local_17c | v24;
                            *(uint8_t *)local_17c = v25;
                            if (v25 == 0) {
                                return 0;
                            }
                            v4 = (v23 & 0xffffffffffffff00) | v24;
                        }
                    }
                }
            }
            a1 = (struct s_1451b2c50_0 *)local_188;
        }
    }
    if ((a1->f0x34_8 & 0x10) == 0) {
        return 1;
    }
    if (a1->f0x30_32 != 4) {
        *(uint32_u *)local_17c = 0;
    } else {
        v26 = (struct s_1451b2c50_32 *)a1->f0x8_64;
        *(uint32_u *)local_17c = 0;
        sub_144fe3470(local_168, v26, 0);
        v27 = *(uint128_t *)local_168;
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))) > 3.0f) {
            v30 = (struct s_1451b2c50_35 *)sub_144dc2c90(a1->f0x18_32, a1->f0x20_64);
            if (v30 == NULL) {
                *(uint32_u *)local_17c = 0;
            } else {
                v31 = (int16_t)v30->f0x4_16;
                *(uint32_u *)local_17c = ((uint64_t)(uint32_t)v31 & 0xffffffffffffff00) | (uint8_t)((int32_t)a2->f0x15f4_32 >= v31);
            }
        }
    }
    v32 = (struct s_1451b2c50_32 *)a1->f0x8_64;
    v33 = v32->f0x9c_32;
    v34 = sub_144e24670(v33);
    v35 = a1->f0x120_32;
    *(uint64_u *)&local_168[32] = v34;
    v36 = (struct s_1451b2c50_36 *)sub_140ac92a0(v34 + 96, v35);
    v37 = (struct s_1451b2c50_37 *)sub_144eb3750(v33);
    if (v37 != NULL) {
        v38 = (struct s_1451b2c50_38 *)sub_144f02de0(v37->f0x9c_32);
    } else {
        v38 = NULL;
    }
    v39 = v36->f0x18_32;
    if (v39 != 0x1ffff) {
        v40 = *(ptr_u *)&g_14abbe8c8;
        v41 = v39 & 0x1ffff;
        v42 = (void *)v40->f0x28_64;
        v43 = v40->f0x30_32;
        *(ptr_u *)&local_168[16] = v42;
        v44 = *(uint32_u *)(v42 + ((uint64_t)v41 << 2));
        *(uint32_u *)&local_168[44] = v43;
        if ((~v44 & v43) == 0) {
            if ((v44 & 0x7fe0000) == (v39 & 0xfffe0000)) {
                v45 = (void *)v40->f0x0_64;
                if (v45 != NULL) {
                    v46 = v40->f0x8_32;
                    *(uint64_u *)&local_128[24] = v46;
                    v47 = v41 * v46 + (uint64_t)v45;
                    v48 = *(uint32_u *)(v47 + 156);
                    local_178 = v47;
                    v49 = sub_144e24640(v48);
                    if (v49 == 0) {
                        v50 = 0;
                    } else {
                        *(uint64_u *)&local_168[24] = v49;
                        v51 = (struct s_1451b2c50_60 *)sub_144fe39f0(v33);
                        v52 = (struct s_1451b2c50_61 *)sub_145403690(v51->f0x8_64, v51->f0x78_64);
                        if (v52 != NULL && *(uint8_t *)(local_188 + 68) == 0) {
                            if ((uint8_t)sub_1453f8e20(v52->f0x318_64) != 0) {
                                v50 = 0;
                                goto L_b107;
                            }
                        }
                        v53 = *(ptr_u *)&local_168[24];
                        v54 = v53->f0x644_32;
                        if ((v54 >> 8) & 1) {
                            v55 = v53->f0x14_8;
                            if ((v55 & 0x20) != 0) {
                                v56 = v53->f0x8_32;
                                local_16c = v54;
                                if (((v35 ^ 0x20) | (v56 ^ 8)) == 0) {
                                    if ((uint8_t)sub_144f58a10(local_188) != 0) {
                                        v57 = (struct s_1451b2c50_67 *)local_178;
                                        v58 = v55 >> 7;
                                        v50 = v58;
                                        if (v58 == 0) {
                                            v59 = local_16c;
                                            v53 = *(ptr_u *)&local_168[24];
                                            goto L_b124;
                                        }
                                        goto L_b130;
                                    }
                                }
                                v59 = local_16c;
                                v53 = *(ptr_u *)&local_168[24];
                                v57 = (struct s_1451b2c50_67 *)local_178;
                                v50 = 0;
                            } else {
                                v59 = v54;
                                v57 = (struct s_1451b2c50_67 *)local_178;
                                v50 = 0;
                            }
                        } else {
                            v59 = v54;
                            v57 = (struct s_1451b2c50_67 *)local_178;
                            v50 = 0;
                        }
                    L_b124:
                        if ((v59 >> 17) & 1) {
                            v60 = v53->f0x194_32;
                            if (v60 == 0x1ffff) {
                                v61 = NULL;
                            } else {
                                v62 = v60 & 0x1ffff;
                                v63 = *(uint32_u *)(*(uint64_u *)&local_168[16] + ((uint64_t)v62 << 2));
                                if ((~v63 & *(uint32_u *)&local_168[44]) != 0) {
                                    v61 = NULL;
                                } else if ((v63 & 0x7fe0000) != (v60 & 0xfffe0000)) {
                                    v61 = NULL;
                                } else {
                                    v61 = v45 + (uint32_t)*(uint64_u *)&local_128[24] * v62;
                                }
                            }
                            if (v61 == v32) {
                                v64 = v53->f0x7b4_f32;
                                if (v64 != 0.0f) {
                                    v50 = 0;
                                    v57 = (struct s_1451b2c50_67 *)local_178;
                                } else {
                                    sub_144fe3470(local_168, local_178, 0);
                                    v65 = *(uint128_t *)local_168;
                                    v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                                    v50 = 0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7)));
                                    v57 = (struct s_1451b2c50_67 *)local_178;
                                }
                            }
                        }
                    L_b130:
                        if (v50 == 0) {
                            v68 = (struct s_1451b2c50_68 *)sub_144eb3640(v57->f0x9c_32);
                            if (v68 != NULL) {
                                v69 = sub_140383930(v68->f0x3e9c_32);
                                if (v69 != *(uint64_u *)(local_188 + 8)) {
                                    v50 = 0;
                                } else {
                                    v50 = 0.1f >= v68->f0x3eac_f32;
                                }
                            }
                        }
                    }
                L_b107:
                    if (v38 != NULL) {
                        v70 = (struct s_1451b2c50_63 *)local_178;
                        if (v50 == 0) {
                            if ((uint8_t)sub_1402edfa0(v38->f0x8_64, v70->f0x9c_32) == 0) {
                                v70 = (struct s_1451b2c50_63 *)local_178;
                            } else {
                                v71 = (struct s_1451b2c50_87 *)sub_144f02e30(v38, 0);
                                if (v71 == NULL) {
                                    v70 = (struct s_1451b2c50_63 *)local_178;
                                } else {
                                    v72 = (struct s_1451b2c50_88 *)v71->f0x1250_64;
                                    if (v72 == NULL) {
                                        v70 = (struct s_1451b2c50_63 *)local_178;
                                    } else if ((uint8_t)VCALL(v72, 28)(v72)   == 0) {
                                        v70 = (struct s_1451b2c50_63 *)local_178;
                                    } else {
                                        v73 = (void *)v71 + 32;
                                        v74 = sub_145264da0(v73, sub_144eb3750(*(uint32_u *)(*(uint64_u *)(local_188 + 8) + 156)));
                                        v70 = (struct s_1451b2c50_63 *)local_178;
                                        *(uint32_u *)&local_168[16] = v74;
                                        v75 = sub_145264da0(v73, sub_144eb3750(v70->f0x9c_32));
                                        v76 = *(uint32_u *)&local_168[16];
                                        if ((int32_t)((uint32_t)v75 | v76) >= 0) {
                                            v77 = v72->f0x1100_64;
                                            v78 = (void *)v72->f0x3d0_64;
                                            v79 = (struct s_1451b2c50_91 *)sub_142e3aa30(v78, v77, v76);
                                            v80 = (struct s_1451b2c50_92 *)sub_142e3aa30(v78, v77, (uint32_t)v75);
                                            v50 = (as_f32((uint32_t)((uint128_t)as_u32(v79->f0x10_f32 - v80->f0x10_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.0f) & (v79->f0x4_32 == v80->f0x4_32);
                                            v70 = (struct s_1451b2c50_63 *)local_178;
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        v70 = (struct s_1451b2c50_63 *)local_178;
                    }
                    if (v50 == 0) {
                        v81 = v70->f0x9c_32;
                        *(uint32_u *)(local_188 + 84) = v81;
                        return 0;
                    }
                }
            }
        }
    }
    if (*(uint8_t *)local_17c != 0) {
        v82 = (*(uint32_u *)(*(uint64_u *)&local_168[32] + 20) >> 28) & 1;
        v83 = *(ptr_u *)(local_188 + 16);
        v84 = v83->f0x0_32;
        v85 = (struct s_1451b2c50_52 *)sub_140ac9290((uint8_t)v84, v83->f0x30_64);
        v86 = (v85 != NULL) | (uint8_t)v82;
        if (v82 == 0 && v85 != NULL) {
            v86 = v85->f0x33_8;
        }
        v87 = (struct s_1451b2c50_39 *)local_188;
        if (v86 != 0) {
            v88 = 0.33f;
        } else {
            v88 = 1.0f;
        }
    } else {
        v88 = 5.0f;
        v87 = (struct s_1451b2c50_39 *)local_188;
    }
    v89 = v36->f0x0_32;
    if (v89 != 0x1ffff) {
        v90 = *(ptr_u *)&g_14abbe8c8;
        v91 = v89 & 0x1ffff;
        v92 = *(uint32_u *)(v90->f0x28_64 + ((uint64_t)v91 << 2));
        if ((~v92 & v90->f0x30_32) == 0 && (v92 & 0x7fe0000) == (v89 & 0xfffe0000)) {
            v93 = (void *)v90->f0x0_64;
            if (v93 != NULL) {
                v94 = v88 * 0.5f;
                v95 = v93 + v91 * v90->f0x8_32;
                if (v38 != NULL) {
                    if ((uint8_t)sub_1402edfa0(v38->f0x8_64, *(uint32_u *)(v87->f0x8_64 + 156)) != 0) {
                        v94 = v88 * 0.05f;
                        v96 = (struct s_1451b2c50_75 *)sub_144f02e30(v38, 0);
                        if (v96 == NULL) {
                            v87 = (struct s_1451b2c50_39 *)local_188;
                        } else {
                            v97 = (struct s_1451b2c50_76 *)v96->f0x1250_64;
                            if (v97 == NULL) {
                                v87 = (struct s_1451b2c50_39 *)local_188;
                            } else if ((uint8_t)VCALL(v97, 28)(v97)   == 0) {
                                v87 = (struct s_1451b2c50_39 *)local_188;
                            } else {
                                v98 = (void *)v96 + 32;
                                v99 = sub_145264da0(v98, sub_144eb3750(*(uint32_u *)(*(uint64_u *)(local_188 + 8) + 156)));
                                v100 = sub_145264da0(v98, sub_144eb3750(v95->f0x9c_32));
                                if ((int32_t)((uint32_t)v100 | (uint32_t)v99) < 0) {
                                    v87 = (struct s_1451b2c50_39 *)local_188;
                                } else {
                                    v101 = (void *)v97->f0x3d0_64;
                                    v102 = v97->f0x1100_64;
                                    local_178 = (uint64_t)v101;
                                    *(uint64_u *)&local_168[16] = v102;
                                    v103 = (struct s_1451b2c50_79 *)sub_142e3aa30(v101, v102, (uint32_t)v99);
                                    v104 = (struct s_1451b2c50_80 *)sub_142e3aa30(local_178, *(uint64_u *)&local_168[16], (uint32_t)v100);
                                    if (v103->f0x4_32 != v104->f0x4_32) {
                                        v87 = (struct s_1451b2c50_39 *)local_188;
                                    } else {
                                        v87 = (struct s_1451b2c50_39 *)local_188;
                                        if (as_f32((uint32_t)((uint128_t)as_u32(v103->f0x10_f32 - v104->f0x10_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.0f) goto L_b24;
                                    }
                                }
                            }
                        }
                    }
                }
                if (v87->f0x30_32 == 4) {
                    v105 = (struct s_1451b2c50_42 *)v87->f0x10_64;
                    v106 = (struct s_1451b2c50_43 *)sub_1451aef30(v105->f0x0_32, v105->f0x98_64);
                    if (v106 != NULL) {
                        if (sub_144f8cb60(v106->f0x50_32) == (uint64_t)v95) {
                            v94 = 0.1f;
                        }
                    }
                }
                sub_144fe3470(local_168, v95, 0);
                v107 = *(uint128_t *)local_168;
                v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                v111 = as_f32(rsqrtss((uint32_t)v110));
                if ((uint8_t)sub_1402ede60(v87->f0x8_64, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v110)), 0, 32) & insert128(v110, as_u32(f32_fma(f32_fma(-0.5f, v111 * v111 * as_f32((uint32_t)v110), 0.5f), v111, v111) * as_f32((uint32_t)v110)), 0, 32), f32_fma(-0.5f, v94, v36->f0x4_f32), 1.0f) == 0) {
                    v112 = v95->f0x9c_32;
                    v87->f0x54_32 = v112;
                    return 0;
                }
            }
        }
    }
L_b24:
    v113 = v36->f0xc_32;
    if (v113 != 0x1ffff) {
        v114 = *(ptr_u *)&g_14abbe8c8;
        v115 = v113 & 0x1ffff;
        v116 = *(uint32_u *)(v114->f0x28_64 + ((uint64_t)v115 << 2));
        if ((~v116 & v114->f0x30_32) == 0 && (v116 & 0x7fe0000) == (v113 & 0xfffe0000)) {
            v117 = (void *)v114->f0x0_64;
            if (v117 != NULL) {
                v95 = v117 + v115 * v114->f0x8_32;
                v118 = (v36->f0x10_f32 > 10.0f) & *(uint8_t *)local_17c;
                if (v38 != NULL) {
                    if ((((uint8_t)sub_1402edfa0(v38->f0x8_64, *(uint32_u *)(v87->f0x8_64 + 156)) ^ 1) | v118) == 0) {
                        v119 = v88 * 0.1f;
                        v120 = (struct s_1451b2c50_81 *)sub_144f02e30(v38, 0);
                        if (v120 != NULL) {
                            v121 = (struct s_1451b2c50_82 *)v120->f0x1250_64;
                            if (v121 != NULL) {
                                if ((uint8_t)VCALL(v121, 28)(v121)   != 0) {
                                    v122 = (void *)v120 + 32;
                                    v123 = sub_145264da0(v122, sub_144eb3750(*(uint32_u *)(*(uint64_u *)(local_188 + 8) + 156)));
                                    v124 = sub_145264da0(v122, sub_144eb3750(v95->f0x9c_32));
                                    if ((int32_t)((uint32_t)v124 | (uint32_t)v123) >= 0) {
                                        v125 = (void *)v121->f0x3d0_64;
                                        v126 = v121->f0x1100_64;
                                        v127 = (struct s_1451b2c50_85 *)sub_142e3aa30(v125, v126, (uint32_t)v123);
                                        v128 = (struct s_1451b2c50_86 *)sub_142e3aa30(v125, v126, (uint32_t)v124);
                                        if (v127->f0x4_32 == v128->f0x4_32) {
                                            v87 = (struct s_1451b2c50_39 *)local_188;
                                            if (as_f32((uint32_t)((uint128_t)as_u32(v127->f0x10_f32 - v128->f0x10_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 1.0f) goto L_b25;
                                            goto L_b85;
                                        }
                                    }
                                }
                            }
                        }
                        v87 = (struct s_1451b2c50_39 *)local_188;
                        goto L_b85;
                    }
                    v87 = (struct s_1451b2c50_39 *)local_188;
                }
                if (v118 != 0) goto L_b25;
                v119 = v88;
            L_b85:
                v129 = (struct s_1451b2c50_42 *)v87->f0x10_64;
                v130 = (struct s_1451b2c50_57 *)sub_140ac9290((uint8_t)v129->f0x0_32, v129->f0x30_64);
                if (v130 == NULL) {
                    v131 = 0;
                } else {
                    v131 = v130->f0x33_8;
                }
                sub_144fe3470(local_168, *(uint64_u *)(local_188 + 8), 0);
                v132 = *(uint128_t *)local_168;
                v133 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
                v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                v136 = as_f32(rsqrtss((uint32_t)v135));
                if (v131 != 0) {
                    v137 = 0x3f800000;
                } else {
                    v137 = 0x3f000000;
                }
                if (*(uint8_t *)local_17c != 0) {
                    v137 = 0x3f800000;
                }
                v138 = sub_1402ede60(v95, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v135)), 0, 32) & insert128(v135, as_u32(f32_fma(f32_fma(-0.5f, v136 * v136 * as_f32((uint32_t)v135), 0.5f), v136, v136) * as_f32((uint32_t)v135)), 0, 32), f32_fma(v119, -0.5f, v36->f0x10_f32), v137);
                v87 = (struct s_1451b2c50_39 *)local_188;
                if ((uint8_t)v138 == 0) {
                    v112 = v95->f0x9c_32;
                    v87->f0x54_32 = v112;
                    return 0;
                }
            }
        }
    }
L_b25:
    v139 = v2->f0x6e8_16;
    v140 = (struct s_1451b2c50_34 *)sub_14509acd0(v3, (uint32_t)v139);
    if (v140 != NULL) {
        v141 = v140->f0x1b_8;
        v140 = (struct s_1451b2c50_34 *)(((uint64_t)v140 & 0xffffffffffffff00) | v141);
        if (v141 > 2) {
            v142 = (void *)v3 + ((int64_t)v139 << 3);
            if (*(uint16_u *)v142 == 0xffff) {
                v143 = 0;
            } else {
                v143 = *(uint8_t *)(v142 + 6);
            }
            v144 = v87->f0x120_32 != 8;
            v145 = (v144 << 2) + v143 + ((-(int32_t)v144 | 1) & -(v87->f0x34_8 & 1)) - 2;
            if ((int8_t)v145 >= 0 && v145 < v141) {
                v146 = (struct s_1451b2c50_44 *)v87->f0x8_64;
                VCALL(v146, 138)(v146, local_168, 0);
                v147 = (struct s_1451b2c50_44 *)v87->f0x8_64;
                VCALL(v147, 142)(v147, local_128, 0);
                v140 = (struct s_1451b2c50_34 *)sub_144e24670(*(uint32_u *)(v87->f0x8_64 + 156));
                if ((int32_t)v140->f0xa48_32 >= 1) {
                    v148 = 0;
                    do {
                        v149 = *(uint32_u *)((void *)v140 + (v148 << 2) + 2536);
                        v150 = (uint64_t)v149 & 0x1ffff;
                        if (v150 == 0x1ffff) goto continue_b70;
                        v151 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v149 >> 17) & 0x1f) << 3));
                        if (v151 == NULL) goto continue_b70;
                        v152 = *(uint32_u *)(v151->f0x28_64 + (v150 << 2));
                        v153 = (v152 >> 17) & 0x3ff;
                        if (v153 != v149 >> 22 || (v154 = v151->f0x30_32, (v152 & v154) != v154)) goto continue_b70;
                        v155 = (void *)v151->f0x0_64;
                        if (v155 == NULL) goto continue_b70;
                        v156 = v155 + (uint32_t)v150 * v151->f0x8_32;
                        v157 = v156 + 156;
                        v158 = (struct s_1451b2c50_54 *)sub_144e24640(*(uint32_u *)v157);
                        if (v158 == NULL) goto continue_b70;
                        if ((uint8_t)sub_144eb5740(v158->f0x650_16, v158->f0x658_16) == 0 || (v158->f0x645_8 & 1) == 0) goto continue_b70;
                        VCALL(v156, 138)(v156, &local_138, 0, v153);
                        v159 = v_fsub32x4(local_138, *(uint128_u *)local_168);
                        v160 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
                        v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v161, v161, 0, 2, 4, 6), v_shuffle32x4(v161, v161, 1, 3, 5, 7))) > 625.0f) goto continue_b70;
                        VCALL(v156, 142)(v156, &local_f8, 0);
                        v162 = v_fmul32x4(local_f8, *(uint128_u *)local_128);
                        v163 = (uint32_t)v_fadd32x4(v_shuffle32x4(v162, v162, 0, 2, 4, 6), v_shuffle32x4(v162, v162, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b70;
                        v164 = (void *)v158 + ((int64_t)(int16_t)v158->f0x768_16 << 3);
                        if (*(uint16_u *)(v164 + 1616) == 0xffff) {
                            v165 = 0;
                        } else {
                            v165 = *(uint8_t *)(v164 + 1622);
                        }
                        v166 = v158->f0x14_8;
                        if ((v166 & 2) != 0) {
                            v165 = (-(int32_t)(v158->f0x8_32 != 8) | 1) + v165;
                        }
                        v167 = *(uint32_u *)(local_188 + 288) == 8 ? (uint32_t)32 : 8;
                        if (v165 == v145 && (((v166 >> 4) | ~v166) & 1) == 0 && v158->f0x8_32 == v167) {
                            v81 = *(uint32_u *)v157;
                            *(uint32_u *)(local_188 + 84) = v81;
                            return 0;
                        }
                    continue_b70:
                        v168 = (struct s_1451b2c50_34 *)(uint64_t)(int32_t)v140->f0xa48_32;
                        v148 = v148 + 1;
                    } while (v148 < (int64_t)v168);
                    v2 = (struct s_1451b2c50_33 *)2577;
                    v3 = v140;
                    v140 = v168;
                }
                v87 = (struct s_1451b2c50_39 *)local_188;
                if (*(uint8_t *)local_17c != 0) {
                    return 1;
                }
                goto L_b28;
            }
        }
    }
    if (*(uint8_t *)local_17c != 0) {
        return 1;
    }
L_b28:
    v169 = (struct s_1451b2c50_42 *)v87->f0x10_64;
    v170 = (struct s_1451b2c50_45 *)sub_144f581d0((uint8_t)v169->f0x0_32, v169->f0x48_64);
    if (v170 != NULL) {
        v171 = v170->f0x34_32 == 4;
    } else {
        v171 = 0;
    }
    sub_144eb3690(local_168, *(uint32_u *)(v87->f0x8_64 + 156));
    v172 = *(uint128_t *)local_168;
    v173 = *(uint32_u *)(*(uint64_u *)&local_168[32] + 160);
    v174 = v_shuffle32x4(v_fmul32x4(v172, v172), 0, 0, 1, 2, 7);
    v175 = v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7));
    v176 = v_fadd32x4(v_shuffle32x4(v175, v175, 0, 2, 4, 6), v_shuffle32x4(v175, v175, 1, 3, 5, 7));
    v177 = as_f32(rsqrtss((uint32_t)v176));
    v178 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v176)), 0, 32) & insert128(v176, as_u32(f32_fma(f32_fma(-0.5f, v177 * v177 * as_f32((uint32_t)v176), 0.5f), v177, v177) * as_f32((uint32_t)v176)), 0, 32);
    if (v173 != 0x1ffff) {
        v179 = *(ptr_u *)&g_14abbe8c8;
        v180 = v173 & 0x1ffff;
        v181 = *(uint32_u *)(v179->f0x28_64 + ((uint64_t)v180 << 2));
        if ((~v181 & v179->f0x30_32) == 0 && (v181 & 0x7fe0000) == (v173 & 0xfffe0000)) {
            v182 = (void *)v179->f0x0_64;
            if (v182 != NULL) {
                v183 = v182 + v180 * v179->f0x8_32;
                v184 = v183 + 156;
                v185 = *(uint32_u *)v184;
                if (v171 != 0) {
                    v186 = sub_144eb35f0(v185);
                    v3 = (struct s_1451b2c50_34 *)(((uint64_t)(uint32_t)v186 & 0xffffffffffffff00) | ((uint8_t)v186 ^ 1));
                } else {
                    v3 = (struct s_1451b2c50_34 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                }
                if ((uint8_t)sub_144eb36c0(v185, 0) == 0) {
                    v187 = (uint8_t)(uint64_t)v3 & (uint8_t)sub_144e24590(v185);
                    v3 = (struct s_1451b2c50_34 *)(((uint64_t)v3 & 0xffffffffffffff00) | v187);
                    if (v187 != 1) goto L_b37;
                }
                if ((uint8_t)sub_1402ede60(v183, v178, f32_fma(v88, -0.5f, *(float_u *)(*(uint64_u *)&local_168[32] + 164)), 0.35f) == 0) {
                    v112 = *(uint32_u *)v184;
                    v87->f0x54_32 = v112;
                    return 0;
                }
            }
        }
    }
L_b37:
    v140 = (struct s_1451b2c50_34 *)sub_144e24670(*(uint32_u *)(v87->f0x8_64 + 156));
    if ((int32_t)v140->f0xa48_32 < 1) {
        return 1;
    }
    v188 = 0;
    for (;;) {
        v189 = *(uint32_u *)((void *)v140 + (v188 << 2) + 2536);
        v190 = (uint64_t)v189 & 0x1ffff;
        if (v190 == 0x1ffff) goto continue_b47;
        v191 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v189 >> 17) & 0x1f) << 3));
        if (v191 == NULL) goto continue_b47;
        v192 = *(uint32_u *)(v191->f0x28_64 + (v190 << 2));
        if (((v192 >> 17) & 0x3ff) != v189 >> 22 || (v193 = v191->f0x30_32, (v192 & v193) != v193)) goto continue_b47;
        v194 = (void *)v191->f0x0_64;
        if (v194 == NULL) goto continue_b47;
        v195 = v194 + (uint32_t)v190 * v191->f0x8_32;
        v196 = v195 + 156;
        v197 = *(uint32_u *)v196;
        if (v171 != 0) {
            v198 = sub_144eb35f0(v197);
            v3 = (struct s_1451b2c50_34 *)(((uint64_t)(uint32_t)v198 & 0xffffffffffffff00) | ((uint8_t)v198 ^ 1));
        } else {
            v3 = (struct s_1451b2c50_34 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
        }
        if ((uint8_t)sub_144eb36c0(v197, 0) == 0) {
            v199 = (uint8_t)(uint64_t)v3 & (uint8_t)sub_144e24590(v197);
            v3 = (struct s_1451b2c50_34 *)(((uint64_t)v3 & 0xffffffffffffff00) | v199);
            if (v199 != 1) goto continue_b47;
        }
        v200 = local_188 + 8;
        v201 = *(ptr_u *)v200;
        VCALL(v201, 142)(v201, local_168, 0);
        v202 = *(ptr_u *)v200;
        VCALL(v202, 143)(v202, local_128, 0);
        v203 = *(ptr_u *)v200;
        VCALL(v203, 138)(v203, &local_138, 0);
        VCALL(v195, 138)(v195, &local_108, 0);
        v204 = v_fsub32x4(local_138, local_108);
        v205 = v_shuffle32x4(v_fmul32x4(v204, *(uint128_u *)local_168), 0, 0, 1, 2, 7);
        v206 = v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7));
        v207 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v206, v206, 0, 2, 4, 6), v_shuffle32x4(v206, v206, 1, 3, 5, 7)));
        if (0.0f > v207) goto continue_b47;
        v208 = v_shuffle32x4(v_fmul32x4(v204, *(uint128_u *)local_128), 0, 0, 1, 2, 7);
        v209 = v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7));
        v210 = v_fadd32x4(v_shuffle32x4(v209, v209, 0, 2, 4, 6), v_shuffle32x4(v209, v209, 1, 3, 5, 7));
        if (f32_max_x86(as_f32((uint32_t)(v210 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v210)) >= 12.0f) goto continue_b47;
        sub_144eb3690(&local_d8, *(uint32_u *)v196);
        v211 = v_shuffle32x4(v_fmul32x4(local_d8, *(uint128_u *)local_168), 0, 0, 1, 2, 7);
        v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
        v213 = v_fadd32x4(v_shuffle32x4(v212, v212, 0, 2, 4, 6), v_shuffle32x4(v212, v212, 1, 3, 5, 7));
        if (5.0f >= as_f32((uint32_t)v213)) goto continue_b47;
        if (as_f32((uint32_t)sub_1451b1200(v195, v178, v213, 0.35f, 0)) > f32_fma(v88, -0.5f, v207)) {
            v81 = *(uint32_u *)v196;
            *(uint32_u *)(local_188 + 84) = v81;
            return 0;
        }
    continue_b47:
        v214 = (struct s_1451b2c50_34 *)(uint64_t)(int32_t)v140->f0xa48_32;
        v188 = v188 + 1;
        if (v188 >= (int64_t)v214) {
            v140 = v214;
            return 1;
        }
    }
}
