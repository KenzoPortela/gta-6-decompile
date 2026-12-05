#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fd6060.h"
#include "unsorted/140001000.h"
#include "unsorted/140013a90.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1404c2bb0.h"
#include "unsorted/1407ba8d0.h"
#include "unsorted/1408087c0.h"
#include "unsorted/140b5bec0.h"
#include "unsorted/140b8d6d0.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/141774140.h"
#include "unsorted/142d46840.h"
#include "unsorted/142d542d0.h"
#include "unsorted/142d5c920.h"
#include "unsorted/142d5ca90.h"
#include "unsorted/142d5cc80.h"
#include "unsorted/142d5d2d0.h"
#include "unsorted/142d5d440.h"
#include "unsorted/142d5dfc0.h"
#include "unsorted/1439a0340.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144ebbed0.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144f136d0.h"
#include "unsorted/144f20050.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/144f47310.h"
#include "unsorted/14502b780.h"
#include "unsorted/14502f040.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/145226dc0.h"
#include "unsorted/1452cbb00.h"
#include "unsorted/1452e9040.h"
#include "unsorted/1452e9060.h"
#include "unsorted/145311f50.h"
#include "unsorted/145454950.h"

uint64_t sub_141fd6060(void)
{
    void *r14;
    uint32_t v1, v4, v6, v7, v14, v20, v24, v25, v27, v32, v35, v40, v43, v44, v53, v56, v57, v60, v61,
        v63, v66, v83, v88, v90, v91;
    struct s_141fd6060_33 *v2;
    struct s_141fd6060_32 *v3;
    struct s_141fd6060_34 *v5;
    void *v8, *v9, *v10, *v38, *v45, *v62, *v92, *v93;
    v256_t v11, v12, v13;
    struct s_141fd6060_35 *v15;
    uint8_t v16, v65, v69, v73, v85, v86;
    uint64_t v17, v19, v29, v30, v31, v33, v41, v54, v58, v68, v70, v71, v74, v78, v79, v82, v87;
    struct s_141fd6060_41 *v18;
    struct s_141fd6060_38 *v21;
    int16_t v22;
    int32_t v23;
    struct s_141fd6060_39 *v26;
    struct s_140082c90_0 *v28;
    struct s_141fd6060_44 *v34;
    struct s_145454950_0 *v36;
    uint128_t v37, v39, v48, v49, v50, v51, v52, v77, v80, v81;
    struct s_141fd6060_45 *v42;
    struct s_141fd6060_46 *v46;
    bool v47;
    struct s_141fd6060_47 *v55;
    struct s_141fd6060_48 *v59;
    struct s_141fd6060_36 *v64;
    float v67, v76;
    struct s_140b8eed0_0 *v72;
    struct s_141fd6060_42 *v75;
    struct s_142d49600_3 *v84;
    struct s_141fd6060_37 *v89;
    uint8_t local_218[80];
    uint8_t local_1c8[12];
    uint32_t local_1bc;
    uint128_t local_1b8;
    uint8_t local_1a8[124];
    uint128_t local_128;
    uint8_t local_118[85];

    v1 = *(uint32_u *)&g_147c32064;
    *(uint8_t *)&g_147c31f52 = 0;
    v2 = (struct s_141fd6060_33 *)sub_1452e9040(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141fd6060_33 *)sub_1452e9060(82);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_141fd6060_33 *)sub_145226dc0(v3->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v4 = v2->f0x660_32;
    if (v4 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v5 = *(ptr_u *)&g_14abb6918;
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return v6;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return v6;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return v6;
    }
    v9 = v8 + v6 * v5->f0x8_32;
    v10 = v9 + 156;
    v2 = (struct s_141fd6060_33 *)sub_1407ba8d0(*(uint32_u *)v10);
    *(ptr_u *)&local_218[72] = v2;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v11 = *(v256_u *)&g_14a94b680;
    v12 = *(v256_u *)&g_14a94b6a0;
    *(uint128_u *)&local_1a8[8] = *(uint128_u *)&g_14a94b670;
    *(ptr_u *)local_1a8 = (void *)&g_1463a6958;
    *(v256_u *)&local_1a8[24] = v11;
    v13 = *(v256_u *)&g_14a94b6c0;
    v14 = *(uint32_u *)&g_14a94b6e0;
    *(v256_u *)&local_1a8[56] = v12;
    *(uint32_u *)&local_1a8[120] = v14;
    *(v256_u *)&local_1a8[88] = v13;
    v2 = (struct s_141fd6060_33 *)sub_142d5ca90(local_1a8);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    *(uint8_t *)&g_147c31f52 = 1;
    *(uint64_u *)local_1c8 = 0;
    v15 = (struct s_141fd6060_35 *)sub_144dd7540(v3->f0x9c_32);
    *(uint64_u *)&local_218[48] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    if (v15 == NULL) {
        *(uint64_u *)&local_218[56] = 0;
    } else {
        v16 = v15->f0x10_8 & 0x20;
        v17 = v15->f0x898_64;
        *(uint64_u *)&local_218[56] = v17;
        if (((v17 == 0) | (v16 == 0)) == 0) {
            if ((uint8_t)sub_14502f040(*(uint64_u *)&local_218[56], 0) == 0) {
                v18 = (struct s_141fd6060_41 *)sub_14502b780(*(uint32_u *)(*(uint64_u *)&local_218[56] + 156));
                if (v18 != NULL) {
                    if (v18->f0x24c_f32 >= *(float_u *)&local_1a8[92]) {
                        *(uint64_u *)&local_218[48] = 0;
                        v19 = 0x83f8a755;
                        goto L_b42;
                    }
                }
                *(uint64_u *)&local_218[48] = 0;
                goto L_b14;
            }
            *(uint64_u *)&local_218[48] = 0;
            v19 = 0xc79719ef;
        L_b42:
            v2 = (struct s_141fd6060_33 *)sub_142d49600(v9, v3, v19, 0);
            if ((uint8_t)(uint64_t)v2 != 0) {
                return (uint64_t)v2;
            }
        } else {
            *(uint64_u *)&local_218[56] = 0;
        }
    }
L_b14:
    v2 = (struct s_141fd6060_33 *)sub_142d54470();
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    v20 = *(uint32_u *)v10;
    if ((uint8_t)sub_144f47310(v20, 1) == 0) {
        v21 = (struct s_141fd6060_38 *)sub_145311f50(v20);
        if (v21 != NULL) {
            v22 = v21->f0x2d8_16;
            *(uint32_u *)&local_218[68] = *(uint8_t *)&local_1a8[24];
            *(uint32_u *)&local_218[44] = v22;
            if (v22 < 1) {
                r14 = NULL;
            } else {
                v23 = *(uint32_u *)&local_218[68] - *(uint32_u *)&local_218[44];
                v24 = *(uint32_u *)&local_1a8[40];
                *(uint32_u *)&local_1c8[8] = *(uint32_u *)&local_1a8[44];
                r14 = NULL;
                v25 = 0;
                for (;;) {
                    if (v23 > (int16_t)(uint64_t)r14) break;
                    v26 = (struct s_141fd6060_39 *)sub_1452cd160(v21, v25);
                    v27 = v26->f0x98_32;
                    if (v27 == 0 || *(uint32_u *)&g_14abbef40 >= v27 + v24) goto continue_b54;
                    v28 = (struct s_140082c90_0 *)sub_140b5c2a0(v26->f0x18_32);
                    if (v28 == NULL) goto continue_b54;
                    v29 = sub_140082c90(v28, 4, v3);
                    if ((uint32_t)sub_144dc06c0((uint32_t)v29) < v24) {
                        r14 = NULL;
                        break;
                    }
                    v30 = sub_1439a7b80(*(uint64_u *)&local_218[72], v28);
                    if ((uint32_t)v30 != 0) {
                        v31 = sub_144dc06c0((uint32_t)v30);
                        r14 = (void *)(((uint64_t)r14 & 0xffffffffffff0000) | (uint16_t)((uint16_t)(uint64_t)r14 + 1 - (*(uint32_u *)&local_1c8[8] < (uint32_t)v31)));
                    }
                continue_b54:
                    v32 = v25 + 1;
                    if (*(uint32_u *)&local_218[44] == v32) break;
                    v25 = v32;
                }
            }
            if (*(int32_u *)&local_218[68] <= (int16_t)(uint64_t)r14) {
                v2 = (struct s_141fd6060_33 *)sub_142d49600(v9, v3, 0xb9da6af4, 0);
                if ((uint8_t)(uint64_t)v2 != 0) {
                    return (uint64_t)v2;
                }
            }
            if ((uint8_t)sub_1452e9060(91) != 0) {
                v33 = sub_1452e9040(*(uint32_u *)&g_147c3206c);
                if (*(uint16_u *)&local_218[44] == 1 && (uint8_t)v33 != 0) {
                    v34 = (struct s_141fd6060_44 *)sub_1404c2c70(v21);
                    if (v34 != NULL) {
                        if ((uint8_t)sub_144ebbed0(v34) != 0) {
                            if ((uint8_t)sub_144ef6160(v34) != 0) {
                                v35 = *(uint32_u *)v10;
                                if (sub_144dd7510(v35) == 0) {
                                    if (sub_144dd7510(v34->f0x9c_32) == 0) {
                                        v36 = (struct s_145454950_0 *)sub_144f20050(v35);
                                        if (v36 != NULL) {
                                            v37 = *(uint128_t *)(v9 + 112);
                                            sub_145454950(v36, local_118);
                                            v38 = *(ptr_u *)&local_118[8];
                                            r14 = *(ptr_u *)&local_118[16];
                                            v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            while (v38 != r14) {
                                                v40 = *(uint32_u *)v38;
                                                v41 = (uint64_t)v40 & 0x1ffff;
                                                if (v41 == 0x1ffff) goto continue_b86;
                                                v42 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v40 >> 17) & 0x1f) << 3));
                                                if (v42 == NULL) goto continue_b86;
                                                v43 = *(uint32_u *)(v42->f0x28_64 + (v41 << 2));
                                                if (((v43 >> 17) & 0x3ff) != v40 >> 22 || (v44 = v42->f0x30_32, (v43 & v44) != v44)) goto continue_b86;
                                                v45 = (void *)v42->f0x0_64;
                                                if (v45 == NULL) goto continue_b86;
                                                *(ptr_u *)local_118 = v38;
                                                v46 = v45 + (uint32_t)v41 * v42->f0x8_32;
                                                for (;;) {
                                                    v47 = v46->f0x30_8 != 3;
                                                    if (!v47 && (v47 ? 0 : (uint64_t)v46) != (uint64_t)v34) {
                                                        if ((uint8_t)sub_144ef6160(v46) != 0) {
                                                            if ((uint8_t)sub_140e21510(v46->f0x9c_32) == 0) {
                                                                if ((uint8_t)sub_1408087c0(*(uint32_u *)(v9 + 160), *(uint32_u *)(v9 + 164), v46->f0xa0_32, v46->f0xa4_32, 0) != 0) {
                                                                    v48 = *(uint128_t *)((void *)v46 + 112);
                                                                    v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                                                    v50 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v48), v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v37));
                                                                    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                                                                    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                                                                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) > 5625.0f)) goto L_b16;
                                                                }
                                                            }
                                                        }
                                                    }
                                                    v38 = v38 + 4;
                                                    for (;;) {
                                                        if (v38 == r14) goto L_b111;
                                                        v53 = *(uint32_u *)v38;
                                                        v54 = (uint64_t)v53 & 0x1ffff;
                                                        if (v54 != 0x1ffff) {
                                                            v55 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3));
                                                            if (v55 != NULL) {
                                                                v56 = *(uint32_u *)(v55->f0x28_64 + (v54 << 2));
                                                                if (((v56 >> 17) & 0x3ff) == v53 >> 22) {
                                                                    v57 = v55->f0x30_32;
                                                                    if ((v56 & v57) != v57) {
                                                                        v58 = 0;
                                                                        goto continue_b101;
                                                                    }
                                                                    v58 = v55->f0x8_32 * (uint32_t)v54 + v55->f0x0_64;
                                                                    goto continue_b101;
                                                                }
                                                            }
                                                        }
                                                        v58 = 0;
                                                    continue_b101:
                                                        if (v58 != 0) {
                                                            if ((uint32_t)v54 == 0x1ffff) goto L_b111;
                                                            v59 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3));
                                                            if (v59 == NULL) goto L_b111;
                                                            v60 = *(uint32_u *)(v59->f0x28_64 + (v54 << 2));
                                                            if (((v60 >> 17) & 0x3ff) != v53 >> 22 || (v61 = v59->f0x30_32, (v60 & v61) != v61)) goto L_b111;
                                                            break;
                                                        }
                                                        v38 = v38 + 4;
                                                    }
                                                    v62 = (void *)v59->f0x0_64;
                                                    if (v62 == NULL) goto L_b111;
                                                    v46 = v62 + v59->f0x8_32 * (uint32_t)v54;
                                                }
                                            continue_b86:
                                                v38 = v38 + 4;
                                            }
                                        }
                                    L_b111:
                                        if ((uint8_t)sub_142d49600(v9, v3, 0x1b18593f, v34) != 0) {
                                            v2 = (struct s_141fd6060_33 *)sub_141774140(&g_147c3206c, *(uint32_u *)&g_14a94b280, *(uint32_u *)&g_14a94afa0);
                                            return (uint64_t)v2;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b16:
    v63 = v3->f0x9c_32;
    v64 = (struct s_141fd6060_36 *)sub_144d9f7c0(v63);
    if (v64 == NULL) {
        v65 = 0;
        v66 = 0;
    } else {
        v67 = f32_max_x86(v64->f0x1634_f32, v64->f0x1638_f32);
        v65 = (uint8_t)sub_144f14c70(v64->f0x14_32, 1);
        v66 = f32_to_i64_trunc(v67 * 1000.0f);
    }
    v68 = sub_144f3aef0(v63);
    v69 = 1;
    if (v68 != 0) {
        v70 = sub_1450e52e0(v68 + 16, 204);
        if ((uint32_t)v70 != 0) {
            v71 = sub_144dc06c0((uint32_t)v70);
            v69 = (uint32_t)v71 > *(uint32_u *)&local_1a8[48];
        }
    }
    v72 = (struct s_140b8eed0_0 *)sub_144d9f7c0(*(uint32_u *)v10);
    if (v72 == NULL) {
        v73 = 1;
    } else {
        v74 = sub_140b8eed0(v72, 0);
        v73 = (uint8_t)v74 ^ 1;
    }
    if (((v73 | v65 | v69 | ((*(uint32_u *)&local_1a8[72] < v66) | (*(uint32_u *)&local_1a8[68] >= v66))) & 1) == 0) {
        v2 = (struct s_141fd6060_33 *)sub_142d49600(v3, v9, 0x17c176b3, 0);
        if ((uint8_t)(uint64_t)v2 != 0) {
            return (uint64_t)v2;
        }
    }
    if (*(uint8_t *)&local_218[48] == 0) {
        v75 = (struct s_141fd6060_42 *)sub_144dd7540(*(uint32_u *)v10);
        if (v75 == NULL || (v75->f0x10_8 & 0x20) == 0 || v75->f0x898_64 == 0) {
            sub_144e40a00(sub_1450bb780(*(uint32_u *)(*(uint64_u *)&local_218[56] + 156)), local_118);
            v76 = *(float_u *)&local_1a8[96];
            v77 = *(uint128_t *)local_118;
            v78 = sub_144f3aef0(v3->f0x9c_32);
            if (v78 != 0) {
                v79 = sub_1450e52e0(v78 + 16, 125);
                if ((uint32_t)v79 != 0) {
                    v80 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                    v82 = sub_144dc06c0((uint32_t)v79);
                    if (v76 * v76 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7))) && (uint32_t)v82 > *(uint32_u *)&local_1a8[76]) {
                        v2 = (struct s_141fd6060_33 *)sub_142d49600(v3, v9, 0x872bfa9, 0);
                        if ((uint8_t)(uint64_t)v2 != 0) {
                            return (uint64_t)v2;
                        }
                    }
                }
            }
        }
    }
    v2 = (struct s_141fd6060_33 *)sub_142d5cc80(v9, v3);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    sub_142d5d2d0(&local_1b8, v3);
    if ((uint8_t)sub_142d5d440(v3, &local_1b8) != 0) {
        local_128 = local_1b8;
        sub_1439a0380(local_118, &local_128, v9);
        sub_142d5d510(&local_1bc, v9, v3, local_1c8, local_118);
        v83 = local_1bc;
        if (v83 != 0) {
            v84 = *(ptr_u *)local_1c8;
            if ((uint8_t)sub_142d49600(v9, v3, v83, v84) != 0) {
                sub_142d5dfc0(*(uint64_u *)&local_218[72], local_118);
                v85 = *(uint8_t *)&local_118[84];
                v2 = (struct s_141fd6060_33 *)sub_1439a0780(local_118, v85);
                v86 = *(uint8_t *)(local_218 + v85 + 336);
                if ((uint8_t)(uint64_t)v2 >= v86) {
                    return (uint64_t)v2;
                }
                v87 = (uint8_t)(uint64_t)v2;
                do {
                    v88 = *(uint32_u *)(local_218 + (v87 << 2) + 264);
                    if (v88 == 0x1ffff) goto continue_b38;
                    v89 = *(ptr_u *)&g_14abb6918;
                    v90 = v88 & 0x1ffff;
                    v91 = *(uint32_u *)(v89->f0x28_64 + ((uint64_t)v90 << 2));
                    if ((~v91 & v89->f0x30_32) != 0 || (v91 & 0x7fe0000) != (v88 & 0xfffe0000)) {
                        v2 = (struct s_141fd6060_33 *)(uint64_t)v90;
                        goto continue_b38;
                    }
                    v92 = (void *)v89->f0x0_64;
                    if (v92 == NULL) {
                        v2 = (struct s_141fd6060_33 *)(uint64_t)v90;
                        goto continue_b38;
                    }
                    v2 = (struct s_141fd6060_33 *)(uint64_t)(v90 * v89->f0x8_32);
                    v93 = v92 + (uint64_t)v2;
                    if (v93 != v84) {
                        v2 = (struct s_141fd6060_33 *)sub_1439a7c50(*(uint64_u *)&local_218[72], v93);
                    }
                continue_b38:
                    v87 = v87 + 1;
                } while (v86 != v87);
                return (uint64_t)v2;
            }
        }
    }
    v2 = (struct s_141fd6060_33 *)sub_142d5c920(v3, v9);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v2 = (struct s_141fd6060_33 *)sub_142d49600(v9, v3, 0xe25e2205, *(uint64_u *)local_1c8);
    }
    return (uint64_t)v2;
}
