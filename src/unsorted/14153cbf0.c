#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14153cbf0.h"
#include "unsorted/140003340.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14005b720.h"
#include "unsorted/140076c60.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1401184e0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401cd480.h"
#include "unsorted/14033c250.h"
#include "unsorted/140472c10.h"
#include "unsorted/1406c2730.h"
#include "unsorted/140735f40.h"
#include "unsorted/1409aec40.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140f6b330.h"
#include "unsorted/1410cabd0.h"
#include "unsorted/14153d8a0.h"
#include "unsorted/14153ded0.h"
#include "unsorted/14153df10.h"
#include "unsorted/143ae6a30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144ee9db0.h"
#include "unsorted/144f8c2c0.h"
#include "unsorted/144fbd980.h"
#include "unsorted/145033d30.h"
#include "unsorted/14507cd50.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1451f5410.h"
#include "unsorted/145310cd0.h"
#include "unsorted/145353ce0.h"
#include "unsorted/1453722e0.h"

void sub_14153cbf0(struct s_14153cbf0_0 *a1, uint128_t a2)
{
    uint64_t rbx;
    struct s_14153cbf0_32 *v1;
    uint8_t v2, v13, v73, v75, v77, v79, v80, v81, v89, v94, v95, v106;
    uint32_t v3, v20, v21, v36, v51, v66, v72;
    float v4, v8, v12;
    void *v5, *v9, *v10, *v11, *v14, *v25, *v26, *v40, *v41, *v55, *v56, *v70, *v71, *v74, *v96;
    uint64_t v6, v7, v15, v16, v19, v22, v32, v34, v37, v46, v47, v49, v52, v60, v63, v65, v67, v76, v88,
        v119;
    struct s_14153cbf0_33 *v17, *v120;
    struct s_14153cbf0_34 *v18;
    v256_t v23, v24, v38, v39, v53, v54, v68, v69;
    uint16_t v27, v31, v42, v45, v57, v58, v62, v99, v100, v112, v113;
    struct s_14153cbf0_35 *v28;
    int16_t v29, v43;
    struct s_14153cbf0_41 *v30;
    struct s_1450bb7f0_0 *v33;
    struct s_14153cbf0_42 *v35;
    struct s_14153cbf0_43 *v44;
    struct s_1450bb7f0_0 *v48;
    struct s_14153cbf0_44 *v50;
    struct s_14153cbf0_45 *v59;
    struct s_14153cbf0_46 *v61;
    struct s_1450bb7f0_0 *v64;
    struct s_14153cbf0_39 *v78;
    struct s_144ee9db0_0 *v82;
    uint128_t v83, v85, v86, v90, v91, v92, v93, v101, v102, v103, v104, v105, v114, v115, v116, v117,
        v118;
    struct s_14153cbf0_36 *v84, *v98, *v111;
    struct s_144fbdf20_1 *v87;
    struct s_14153cbf0_40 *v97;
    struct s_14153cbf0_37 *v107;
    struct s_14153cbf0_38 *v108;
    struct s_14153cbf0_47 *v109;
    struct s_14153cbf0_48 *v110;
    uint8_t local_ebc[4];
    uint8_t local_eb8[8];
    uint64_t local_eb0;
    uint8_t local_ea8[16];
    uint8_t local_e98[64];
    uint8_t local_e58[24];
    uint8_t local_e38[480];
    uint8_t local_c58[48];
    uint8_t local_5c8[1312];

    v1 = (struct s_14153cbf0_32 *)sub_145310cd0(a1->f0x8_64);
    v2 = a1->f0x80_8;
    if (v2 == 1) {
        v3 = *(uint32_u *)(a1->f0x40_64 + 52);
        if ((((v3 & 0x280000) == 0x80000) | (((uint8_t)v3 & 1) == 0)) == 0) {
            v4 = f32_max_x86(as_f32((uint32_t)a2), as_f32((uint32_t)a2) + a1->f0x84_f32);
        } else {
            v4 = -1.0f;
        }
        a1->f0x84_f32 = v4;
        v5 = (void *)sub_144fbe030(a1->f0x7e_8);
        v6 = VCALL(v5, 7)(v5, v1, a1);
        v7 = ((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1);
    } else {
        a1->f0x84_32 = 0xbf800000;
        if (v2 == 2) {
            v8 = a1->f0x1c_f32;
            if (v8 > 0.0f) {
                a1->f0x1c_f32 = v8 - as_f32((uint32_t)a2);
                v9 = (void *)sub_144fbe030(a1->f0x7e_8);
                v10 = *(ptr_u *)v9;
                if ((uint8_t)VTCALL(v10, 16)(v9, v1, a1, v10)   == 0) {
                    if (!(0.0f > a1->f0x1c_f32)) goto L_b4;
                } else {
                    a1->f0x2c_32 = 0x40000000;
                    a1->f0x1c_32 = 0xbf800000;
                }
                v11 = (void *)sub_144fbe030(a1->f0x7e_8);
                VCALL(v11, 17)(v11, v1, a1);
            } else {
                a1->f0x3c_32 = 0;
                a1->f0x96_8 = a1->f0x96_8 & 0xfe;
            }
        L_b4:
            v12 = a1->f0x2c_f32;
            v7 = (rbx & 0xffffffffffffff00) | 2;
            v13 = 1;
            if (!(v12 > 0.0f)) goto L_b5;
            a1->f0x2c_f32 = v12 - as_f32((uint32_t)a2);
            goto L_b5;
        }
        if (v2 != 0) {
            v7 = v2;
        } else {
            v14 = (void *)sub_144fbe030(a1->f0x7e_8);
            v15 = VCALL(v14, 5)(v14, v1, a1);
            v7 = ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v15 << 1);
        }
    }
    if ((uint8_t)(v7 - 1) >= 2) {
        v16 = 0;
        goto L_b17;
    }
    v13 = (uint8_t)v7 != 1;
L_b5:
    v17 = (struct s_14153cbf0_33 *)v1->f0x38_64;
    if (v17 == NULL) {
        v16 = 0;
    } else if (v17->f0x10_32 == 0) {
        v16 = 0;
    } else if (v17->f0x156_8 != 1) {
        v16 = 0;
    } else {
        *(ptr_u *)&local_e58[16] = local_e38;
        *(uint64_u *)local_e58 = 10;
        sub_1453725b0(local_5c8, v17);
        sub_1451f54f0(local_c58, local_5c8, 0);
        *(ptr_u *)local_ea8 = local_c58;
        *(uint64_u *)&local_ea8[8] = 0;
        sub_14033c5e0(local_ea8);
        v18 = *(ptr_u *)local_ea8;
        if (v18 != NULL) {
            for (;;) {
                v19 = sub_144f8c2c0(sub_14507deb0(v18->f0x664_32));
                if (v19 != 0) {
                    *(uint64_u *)&local_e98[16] = v19;
                    sub_144e3ba40(v18->f0x650_64, &local_e98[24]);
                    sub_140f6b510((void *)v18 + 1360, &local_e98[32]);
                    v20 = v18->f0x674_32;
                    *(uint128_t *)local_e98 = *(uint128_t *)((void *)v18 + 1424);
                    sub_140aa8120(local_e98, v20, &local_e98[48]);
                    v21 = *(uint32_u *)&local_e58[4];
                    if (v21 == *(uint32_u *)local_e58) {
                        sub_143ae7640(local_e58, (v21 < 2 ? 1 : v21 >> 1) + v21);
                        v22 = *(uint32_u *)&local_e58[4];
                    } else {
                        v22 = v21;
                    }
                    v23 = *(v256_u *)&local_e98[16];
                    v24 = *(v256_u *)&local_e98[32];
                    v25 = *(ptr_u *)&local_e58[16];
                    *(uint32_u *)&local_e58[4] = v22 + 1;
                    v26 = v25 + (uint64_t)(uint32_t)v22 * 48;
                    *(v256_u *)(v26 + 16) = v24;
                    *(v256_u *)v26 = v23;
                }
                sub_14033c5e0(local_ea8);
                v18 = *(ptr_u *)local_ea8;
                if (v18 == NULL) break;
            }
        }
        sub_1451f5410(local_c58);
        v27 = v17->f0x132_16;
        v28 = *(ptr_u *)&g_14a95dee0;
        if (v27 != 0xffff) {
            v29 = v27;
            for (;;) {
                v30 = *(ptr_u *)(v28->f0x20bb0_64 + ((uint64_t)(uint32_t)v29 << 4));
                v31 = v30->f0x28_16;
                if (v30->f0x16_8 == 0 && (v30->f0x14_8 & 0x1f) == 5) {
                    *(ptr_u *)local_eb8 = v30;
                    v32 = v30->f0x18_64;
                    if (v17->f0x10_32 == (uint32_t)v32) {
                        v33 = (struct s_1450bb7f0_0 *)sub_140472c10(*(uint64_u *)(*(uint64_u *)local_eb8 + 32));
                    } else {
                        v33 = (struct s_1450bb7f0_0 *)sub_145353ce0(v32);
                    }
                    v34 = sub_144f8c2c0(v33);
                    v35 = *(ptr_u *)local_eb8;
                    if (v34 != 0) {
                        *(uint64_u *)local_c58 = v34;
                        *(uint64_u *)&local_c58[8] = v35->f0x20_64;
                        sub_14153ded0(v35, &local_c58[16]);
                        v36 = *(uint32_u *)&local_e58[4];
                        *(uint128_t *)&local_c58[32] = *(uint128_u *)(*(uint64_u *)local_eb8 + 176) ^ u128(0x8000000080000000, 0x8000000080000000);
                        if (v36 == *(uint32_u *)local_e58) {
                            sub_143ae7640(local_e58, (v36 > 1 ? v36 >> 1 : 1) + v36);
                            v37 = *(uint32_u *)&local_e58[4];
                        } else {
                            v37 = v36;
                        }
                        v38 = *(v256_u *)local_c58;
                        v39 = *(v256_u *)&local_c58[16];
                        v40 = *(ptr_u *)&local_e58[16];
                        *(uint32_u *)&local_e58[4] = v37 + 1;
                        v41 = v40 + (uint64_t)(uint32_t)v37 * 48;
                        *(v256_u *)(v41 + 16) = v39;
                        *(v256_u *)v41 = v38;
                    }
                }
                if (v31 == 0xffff) break;
                v29 = v31;
            }
        }
        v42 = v17->f0x134_16;
        if (v42 != 0xffff) {
            v43 = v42;
            for (;;) {
                v44 = *(ptr_u *)(v28->f0x20bb0_64 + ((uint64_t)(uint32_t)v43 << 4));
                v45 = v44->f0x2a_16;
                if (v44->f0x16_8 == 0) {
                    v46 = v44->f0x18_64;
                    v47 = v44->f0x20_64;
                    if ((uint32_t)v46 != (uint32_t)v47 && (v44->f0x14_8 & 0x1f) == 5) {
                        *(ptr_u *)local_eb8 = v44;
                        if (v17->f0x10_32 == (uint32_t)v46) {
                            v48 = (struct s_1450bb7f0_0 *)sub_140472c10(v47);
                        } else {
                            v48 = (struct s_1450bb7f0_0 *)sub_145353ce0(v46);
                        }
                        v49 = sub_144f8c2c0(v48);
                        v50 = *(ptr_u *)local_eb8;
                        if (v49 != 0) {
                            *(uint64_u *)local_c58 = v49;
                            *(uint64_u *)&local_c58[8] = v50->f0x20_64;
                            sub_14153ded0(v50, &local_c58[16]);
                            v51 = *(uint32_u *)&local_e58[4];
                            *(uint128_t *)&local_c58[32] = *(uint128_u *)(*(uint64_u *)local_eb8 + 176) ^ u128(0x8000000080000000, 0x8000000080000000);
                            if (v51 == *(uint32_u *)local_e58) {
                                sub_143ae7640(local_e58, (v51 > 1 ? v51 >> 1 : 1) + v51);
                                v52 = *(uint32_u *)&local_e58[4];
                            } else {
                                v52 = v51;
                            }
                            v53 = *(v256_u *)local_c58;
                            v54 = *(v256_u *)&local_c58[16];
                            v55 = *(ptr_u *)&local_e58[16];
                            *(uint32_u *)&local_e58[4] = v52 + 1;
                            v56 = v55 + (uint64_t)(uint32_t)v52 * 48;
                            *(v256_u *)(v56 + 16) = v54;
                            *(v256_u *)v56 = v53;
                        }
                    }
                }
                if (v45 == 0xffff) break;
                v43 = v45;
            }
        }
        v57 = v17->f0x136_16;
        if (v57 != 0xffff) {
            v58 = v57;
            for (;;) {
                v59 = (struct s_14153cbf0_45 *)sub_145033d30();
                v60 = v59->f0x8_64 + v58 * v59->f0x14_32;
                v61 = *(ptr_u *)(v60 + 48);
                v62 = *(uint16_u *)(v60 + 72);
                if (v61->f0x16_8 == 0 && (v61->f0x14_8 & 0x1f) == 5) {
                    v63 = v61->f0x18_64;
                    if (v17->f0x10_32 == (uint32_t)v63) {
                        v64 = (struct s_1450bb7f0_0 *)sub_140472c10(v61->f0x20_64);
                    } else {
                        v64 = (struct s_1450bb7f0_0 *)sub_145353ce0(v63);
                    }
                    v65 = sub_144f8c2c0(v64);
                    if (v65 != 0) {
                        *(uint64_u *)local_c58 = v65;
                        *(uint64_u *)&local_c58[8] = v61->f0x20_64;
                        sub_14153ded0(v61, &local_c58[16]);
                        v66 = *(uint32_u *)&local_e58[4];
                        *(uint128_t *)&local_c58[32] = *(uint128_u *)((void *)v61 + 176) ^ u128(0x8000000080000000, 0x8000000080000000);
                        if (v66 != *(uint32_u *)local_e58) {
                            v67 = v66;
                        } else {
                            sub_143ae7640(local_e58, (v66 < 2 ? 1 : v66 >> 1) + v66);
                            v67 = *(uint32_u *)&local_e58[4];
                        }
                        v68 = *(v256_u *)local_c58;
                        v69 = *(v256_u *)&local_c58[16];
                        v70 = *(ptr_u *)&local_e58[16];
                        *(uint32_u *)&local_e58[4] = v67 + 1;
                        v71 = v70 + (uint64_t)(uint32_t)v67 * 48;
                        *(v256_u *)(v71 + 16) = v69;
                        *(v256_u *)v71 = v68;
                    }
                }
                if (v62 == 0xffff) break;
                v58 = v62;
            }
        }
        v72 = *(uint32_u *)&local_e58[4];
        if (v72 != 0) {
            v73 = 1;
            v74 = *(ptr_u *)&local_e58[16];
            v75 = __clobbered_r10;
            v16 = 0;
            v76 = ((uint64_t)v72 << 4) + ((uint64_t)v72 << 5);
            v77 = v73;
            for (;;) {
                v78 = *(ptr_u *)v74;
                v79 = v78->f0x30_8;
                v80 = v78 != NULL;
                v81 = v80;
                if (v79 != 4) {
                    if (v79 == 3) {
                        a1->f0x96_8 = a1->f0x96_8 & 0xdf;
                        goto L_b45;
                    }
                } else {
                    if (v17->f0x156_8 != 1) goto L_b45;
                    v82 = (struct s_144ee9db0_0 *)v17->f0x20_64;
                    local_eb0 = (uint64_t)v74;
                    *(uint32_u *)local_ebc = v16;
                    *(uint8_t *)local_eb8 = v80;
                    ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v82,   &v83);
                    v81 = *(uint8_t *)local_eb8;
                    v16 = *(uint32_u *)local_ebc;
                    v74 = (void *)local_eb0;
                    v77 = 1;
                    if (!f32_lessgreater(as_f32((uint32_t)v83), 1.0f) && !f32_unordered(as_f32((uint32_t)v83), 1.0f)) goto L_b45;
                }
                if (v79 == 2 || v77 == 0) {
                L_b45:
                    v84 = (struct s_14153cbf0_36 *)a1->f0x40_64;
                    if (v84->f0x20_16 == 1) {
                        v85 = v84->f0xe4_16;
                        __unknown("unlifted vcvtph2ps",   v85,   &v86);
                        if (0.0f > as_f32((uint32_t)v86)) {
                            v86 = v86 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        if (as_f32((uint32_t)v86) > 0.75f) {
                            local_eb0 = v76;
                            v87 = (struct s_144fbdf20_1 *)a1->f0x50_64;
                            *(uint8_t *)local_eb8 = v81;
                            v16 = (uint32_t)v16;
                            v88 = sub_144fbdf20(v84, v87);
                            v89 = a1->f0x96_8 & 0x40;
                            *(uint8_t *)local_ebc = v88;
                            if (v89 != 0) {
                                sub_14153df10(a1, local_c58);
                                v90 = *(uint128_u *)local_c58 ^ u128(0x8000000080000000, 0x8000000080000000);
                            } else {
                                sub_14153df10(a1, local_c58);
                                v90 = *(uint128_t *)local_c58;
                            }
                            v76 = local_eb0;
                            v81 = *(uint8_t *)local_eb8;
                            if (*(uint8_t *)local_ebc == 0) {
                                v90 = v90 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            __unknown("unlifted vcvtph2ps",   v85,   &v91);
                            if (0.0f > as_f32((uint32_t)v91)) {
                                v90 = v90 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            v92 = v_shuffle32x4(v_fmul32x4(v90, *(uint128_u *)(v74 + 32)), 0, 0, 1, 2, 7);
                            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                            if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7))))) {
                                v77 = v73;
                            } else {
                                a1->f0x96_8 = a1->f0x96_8 | 0x20;
                                v77 = v73;
                            }
                        }
                    }
                    if (a1->f0x60_32 != 0) {
                        v75 = v81;
                    } else {
                        v94 = *(uint8_t *)(a1->f0x40_64 + 257);
                        if (((v94 == 0) | v13) != 0) {
                            v75 = v81;
                        } else {
                            v95 = a1->f0x7e_8;
                            *(uint8_t *)local_eb8 = v81;
                            local_eb0 = v76;
                            *(uint32_u *)local_ebc = v16;
                            v96 = (void *)sub_144fbe030(v95);
                            if ((uint8_t)VCALL(v96, 25)(v96, v1, a1, v74)   == 0) {
                                v16 = *(uint32_u *)local_ebc;
                                v75 = *(uint8_t *)local_eb8;
                                v76 = local_eb0;
                                v77 = v73;
                            } else {
                                v16 = *(uint32_u *)local_ebc;
                                v76 = local_eb0;
                                v75 = *(uint8_t *)local_eb8;
                                v97 = *(ptr_u *)(*(uint64_u *)v74 + 56);
                                if (v97 == NULL) {
                                    v77 = v73;
                                } else {
                                    a1->f0x60_32 = v97->f0x10_32;
                                    if (v94 == 1) {
                                        v98 = (struct s_14153cbf0_36 *)a1->f0x40_64;
                                        v99 = v98->f0xe4_16;
                                        v100 = v98->f0x20_16;
                                        v101 = v98->f0xe8_16;
                                        __unknown("unlifted vcvtph2ps",   v101);
                                        if (v100 <= 10 && ((uint32_t)1064 >> ((uint32_t)v100 & 0x1f)) & 1) {
                                            __unknown("unlifted vcvtph2ps",   v99,   &v102);
                                            __unknown("unlifted vcvtph2ps",   v101,   &v103);
                                        }
                                        __unknown("unlifted vcvtph2ps",   v99,   &v104);
                                        sub_143ae76c0(a1);
                                        __unknown("unlifted vcvtps2ph",   v104,   &v105);
                                        *(uint16_u *)(a1->f0x40_64 + 232) = v105;
                                        v7 = (v7 & 0xffffffffffffff00) | a1->f0x80_8;
                                        v16 = *(uint32_u *)local_ebc;
                                        v75 = *(uint8_t *)local_eb8;
                                        v76 = local_eb0;
                                        v77 = v73;
                                    } else {
                                        v77 = v73;
                                        v7 = 0;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    v75 = v81;
                }
                v16 = (v16 & 0xffffffffffffff00) | ((uint8_t)v16 | v75);
                if (v76 == 48) break;
                v74 = v74 + 48;
                v76 = v76 - 48;
            }
        } else {
            v16 = 0;
        }
        v106 = *(uint8_t *)(a1->f0x40_64 + 257);
        if ((v13 | (v106 == 0)) == 0) {
            sub_1450f0720(local_c58, v17);
            v107 = *(ptr_u *)&local_c58[16];
            if (v107 != NULL) {
                v108 = (struct s_14153cbf0_38 *)v107->f0x90_64;
                if (v108 != NULL) {
                    for (;;) {
                        v109 = (struct s_14153cbf0_47 *)v108->f0x80_64;
                        v110 = (struct s_14153cbf0_48 *)v109->f0x48_64;
                        if (((v110 == NULL) | ((v109->f0x154_8 & 1) == 0)) == 0 && v110->f0x30_8 == 3) {
                            a1->f0x60_32 = v109->f0x10_32;
                            if (v106 == 1) {
                                v111 = (struct s_14153cbf0_36 *)a1->f0x40_64;
                                v112 = v111->f0xe4_16;
                                v113 = v111->f0x20_16;
                                v114 = v111->f0xe8_16;
                                __unknown("unlifted vcvtph2ps",   v114);
                                if (v113 <= 10 && ((uint32_t)1064 >> ((uint32_t)v113 & 0x1f)) & 1) {
                                    __unknown("unlifted vcvtph2ps",   v112,   &v115);
                                    __unknown("unlifted vcvtph2ps",   v114,   &v116);
                                }
                                __unknown("unlifted vcvtph2ps",   v112,   &v117);
                                sub_143ae76c0(a1);
                                __unknown("unlifted vcvtps2ph",   v117,   &v118);
                                *(uint16_u *)(a1->f0x40_64 + 232) = v118;
                                v7 = (v7 & 0xffffffffffffff00) | a1->f0x80_8;
                            } else {
                                v7 = 0;
                            }
                        }
                        v108 = (struct s_14153cbf0_38 *)v108->f0x98_64;
                        if (v108 == NULL) break;
                    }
                }
            }
            sub_140735f40(local_c58);
            v16 = (uint32_t)v16;
        }
        *(uint32_u *)&local_e58[4] = 0;
        v119 = *(uint64_u *)&local_e58[16];
        if ((uint64_t)local_e38 != v119 && v119 != 0) {
            sub_144d9c130(v119);
            v16 = (uint32_t)v16;
        }
    }
L_b17:
    if (v2 != (uint8_t)v7) {
        sub_14153d8b0(a1, (uint8_t)v7, (uint8_t)v16 & 1);
    }
    v120 = (struct s_14153cbf0_33 *)v1->f0x38_64;
    if (v120 != NULL && (*(uint32_u *)(a1->f0x40_64 + 52) & 0x280000) != 0x80000 && v120->f0x10_32 != 0) {
        sub_1409aec40(a1, 0);
    }
    return;
}
