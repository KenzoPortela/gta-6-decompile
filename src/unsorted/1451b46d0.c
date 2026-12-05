#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451b46d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007340.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140049600.h"
#include "unsorted/14006a390.h"
#include "unsorted/1400fe9c0.h"
#include "unsorted/14028caa0.h"
#include "unsorted/1402af490.h"
#include "unsorted/1402ecc90.h"
#include "unsorted/1402eccc0.h"
#include "unsorted/1402ed0e0.h"
#include "unsorted/1402edd50.h"
#include "unsorted/1402ef3f0.h"
#include "unsorted/1402ef680.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1404ed900.h"
#include "unsorted/14076f0a0.h"
#include "unsorted/14082bfe0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/141269f80.h"
#include "unsorted/14295f060.h"
#include "unsorted/144a687a0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eb6c10.h"
#include "unsorted/14509a740.h"
#include "unsorted/145149940.h"
#include "unsorted/14515d830.h"
#include "unsorted/14515d960.h"
#include "unsorted/1451b7a00.h"
#include "unsorted/1451b7bf0.h"
#include "unsorted/1451c1310.h"
#include "unsorted/1451c15c0.h"
#include "unsorted/1451c19a0.h"
#include "unsorted/1452e73e0.h"
#include "unsorted/1453bc000.h"
#include "unsorted/145419390.h"
#include "unsorted/1455db8cc.h"

uint128_t sub_1451b46d0(struct s_1451b46d0_0 *a1, struct s_144eb6c10_0 *a2, int32_t a3, void *a4, uint32_t a5)
{
    uint128_t xmm1;
    uint128_t xmm0;
    uint32_t v1, v3, v8, v18, v22, v29, v34, v38, v43, v45, v50, v53, v57, v78, v82, v85, v90, v93, v97;
    uint64_t v2, v5, v7, v13, v19, v39, v46, v54, v62, v79, v86, v92, v94;
    uint8_t v4, v10, v11, v23, v27, v28, v30, v44, v51, v58, v59, v61, v83, v91, v98, v99;
    struct s_1451b46d0_32 *v6;
    void *v9, *v14, *v17, *v24, *v25, *v26, *v36, *v60, *v74, *v75, *v84;
    int32_t v12, v33;
    int64_t v15, v37, v73;
    struct s_1451b46d0_33 *v16;
    struct s_1451b46d0_34 *v20;
    uint16_t v21, v42, v49, v56, v81, v89, v96;
    int8_t v31;
    float v32, v64, v65, v68, v69, v71, v72;
    struct s_1451b46d0_35 *v35;
    struct s_144eb5460_1 *v40;
    struct s_1451b46d0_36 *v41;
    struct s_1451b46d0_38 *v47;
    struct s_1451b46d0_37 *v48;
    struct s_14006a390_3 *v52;
    struct s_1451b46d0_39 *v55;
    uint128_t v63, v66, v67;
    bool v70, v76;
    struct s_1451b4f30_2 *v77;
    struct s_1451b46d0_40 *v80;
    struct s_1451b4f30_2 *v87;
    struct s_1451b46d0_41 *v88;
    struct s_1451b46d0_42 *v95;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint128_t local_a8;

    v1 = a5;
    v2 = sub_144eb6c10(a2);
    if ((uint32_t)v2 == 0) {
        return sub_144a687a0(a1);
    }
    if ((int32_t)a1->f0x940_32 <= a3) {
        a1->f0x940_32 = 0;
        v3 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1451b6cf0)(a1, (uint32_t)a3,   &xmm0);
        v3 = a1->f0x940_32;
        xmm1 = __clobbered_xmm1;
    }
    if ((int32_t)v3 >= (int32_t)v2) {
        a1->f0x940_32 = v2;
        v3 = v2;
    }
    if ((int32_t)v3 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = v3;
        v6 = (void *)a1 + 32;
        v7 = 0;
        v4 = 1;
        do {
            v8 = v6->f0x0_32;
            v9 = (void *)a2 + (v7 << 3);
            if (v8 == *(uint32_u *)v9) {
                if ((uint16_t)v8 == 0xffff) {
                    v10 = 0;
                } else {
                    v10 = *(uint8_t *)(v9 + 6);
                }
                if (v6->f0x18_8 == v10 && v6->f0x4_32 == (uint32_t)*(int16_u *)(v9 + 4)) goto continue_1451b479f;
            }
            v3 = v7;
            break;
        continue_1451b479f:
            v7 = v7 + 1;
            v4 = v7 < v5;
            v6 = (void *)v6 + 64;
        } while (v5 != v7);
    }
    local_b4 = v1;
    local_b0 = (uint64_t)a4;
    v11 = (v3 != 0) & v4;
    v12 = v3 - v11;
    a1->f0x940_32 = v12;
    local_b8 = v12;
    if (v12 >= (int32_t)v2) {
        v13 = (uint32_t)v12;
    } else {
        v14 = *(ptr_u *)&g_14a9e88c0;
        v15 = (int32_t)v3 - (uint64_t)v11;
        v16 = (void *)a1 + (v15 << 6);
        for (;;) {
            xmm0 = sub_1451b4f00(v16);
            v17 = (void *)a2 + (v15 << 3);
            v18 = *(uint32_u *)v17;
            v19 = (uint64_t)v18 & 0xffff;
            if (v19 == 0xffff || (uint32_t)v19 > 4799) break;
            v20 = *(ptr_u *)(v14 + (v19 << 3) + 3120);
            if (v20 == NULL) break;
            v21 = v20->f0x8_16;
            v22 = v18 >> 16;
            v23 = v20->f0x48_16 != 0;
            if (v22 >= v21 || ((v21 != 0) | v23) == 0) break;
            v24 = (void *)v20->f0x0_64;
            if (v24 == NULL) break;
            v16->f0x2c_32 = 0x42c80000;
            v25 = v24 + (uint64_t)v22 * 52;
            *(uint128_t *)v16 = *(uint128_u *)v25;
            v26 = v25 + 12;
            v27 = (v16->f0x3a_8 & 0xfe) | ((*(uint8_t *)v26 >> 4) & 1);
            v16->f0x3a_8 = v27;
            v28 = (v27 & 0xfd) | (((*(uint32_u *)v26 & 0x80000010) == 16) << 1);
            v16->f0x3a_8 = v28;
            v16->f0x20_32 = *(uint32_u *)(v25 + 20);
            v29 = *(int16_u *)(v17 + 4);
            v16->f0x24_32 = v29;
            if (*(uint16_u *)v17 == 0xffff) {
                v30 = 0;
            } else {
                v30 = *(uint8_t *)(v17 + 6);
            }
            v16->f0x38_8 = v30;
            if (*(uint16_u *)v17 == 0xffff) {
                v31 = 0;
            } else {
                v31 = *(uint8_t *)(v17 + 6);
            }
            v32 = (float)(int32_t)v31;
            v16->f0x34_f32 = v32;
            v16->f0x39_8 = *(uint8_t *)(v25 + 45);
            v15 = v15 + 1;
            v16->f0x3a_8 = (v28 & 0xfb) | ((*(uint8_t *)(v25 + 43) < 2) << 2);
            a1->f0x940_32 = a1->f0x940_32 + 1;
            if (v15 >= (int32_t)v2) {
                xmm0 = insert128(xmm1, as_u32(v32), 0, 32);
                break;
            }
            v16 = (void *)v16 + 64;
        }
        v13 = a1->f0x940_32;
    }
    if ((int32_t)v13 < 2) {
        return sub_144a687a0(a1);
    }
    v33 = local_b8;
    if ((uint32_t)v13 == (uint32_t)v33) {
        return xmm0;
    }
    v34 = v33 > 1 ? v33 : 1;
    if (v34 < (uint32_t)v13) {
        v35 = (void *)a1 + ((uint64_t)v34 << 6);
        v36 = *(ptr_u *)&g_14a9e88c0;
        v37 = v34;
        do {
            v38 = *(uint32_u *)((void *)v35 - 32);
            v39 = (uint64_t)v38 & 0xffff;
            if (v39 == 0xffff) {
                v40 = NULL;
            } else if ((uint32_t)v39 > 4799) {
                v40 = NULL;
            } else {
                v41 = *(ptr_u *)(v36 + (v39 << 3) + 3120);
                if (v41 == NULL) {
                    v40 = NULL;
                } else {
                    v42 = v41->f0x8_16;
                    v43 = v38 >> 16;
                    v44 = v41->f0x48_16 != 0;
                    if (v43 >= v42) {
                        v40 = NULL;
                    } else if (((v42 != 0) | v44) == 0) {
                        v40 = NULL;
                    } else {
                        v40 = (struct s_144eb5460_1 *)((uint64_t)v43 * 52 + v41->f0x0_64);
                    }
                }
            }
            v45 = v35->f0x20_32;
            v46 = (uint64_t)v45 & 0xffff;
            if (v46 == 0xffff) {
                v47 = NULL;
            } else if ((uint32_t)v46 > 4799) {
                v47 = NULL;
            } else {
                v48 = *(ptr_u *)(v36 + (v46 << 3) + 3120);
                if (v48 == NULL) {
                    v47 = NULL;
                } else {
                    v49 = v48->f0x8_16;
                    v50 = v45 >> 16;
                    v51 = v48->f0x48_16 != 0;
                    if (v50 >= v49) {
                        v47 = NULL;
                    } else if (((v49 != 0) | v51) == 0) {
                        v47 = NULL;
                    } else {
                        v47 = (struct s_1451b46d0_38 *)((uint64_t)v50 * 52 + v48->f0x0_64);
                    }
                }
            }
            if (v37 >= (int32_t)(v13 - 1)) {
                v52 = NULL;
            } else {
                v53 = v35->f0x60_32;
                v54 = (uint64_t)v53 & 0xffff;
                if (v54 == 0xffff) {
                    v52 = NULL;
                } else if ((uint32_t)v54 > 4799) {
                    v52 = NULL;
                } else {
                    v55 = *(ptr_u *)(v36 + (v54 << 3) + 3120);
                    if (v55 == NULL) {
                        v52 = NULL;
                    } else {
                        v56 = v55->f0x8_16;
                        v57 = v53 >> 16;
                        v58 = v55->f0x48_16 != 0;
                        if (v57 >= v56) {
                            v52 = NULL;
                        } else if (((v56 != 0) | v58) == 0) {
                            v52 = NULL;
                        } else {
                            v52 = (struct s_14006a390_3 *)((uint64_t)v57 * 52 + v55->f0x0_64);
                        }
                    }
                }
            }
            if (v40 == NULL || v47 == NULL) goto continue_b59;
            if ((v47->f0xc_8 & 4) != 0) {
                v59 = 1;
            } else {
                v59 = v47->f0x2c_8 > 2;
            }
            v60 = (void *)v35 - 12;
            v61 = f32_to_i32_trunc(f32_round_floor(*(float_u *)v60));
            v62 = sub_144eb5460(v36, v40, v47, v52, v61, v59);
            v63 = v_fsub32x4(*(uint128_t *)((void *)v35 - 64), *(uint128_u *)v35);
            v64 = (float)(int32_t)(int8_t)((uint8_t)v62 - v61) + *(float_u *)v60;
            v65 = v35->f0x34_f32;
            v66 = v_fmul32x4(v63, v63);
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = as_f32(rsqrtss((uint32_t)v67));
            v69 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v67)), 0, 32) & insert128(v67, as_u32(f32_fma(f32_fma(-0.5f, v68 * v68 * as_f32((uint32_t)v67), 0.5f), v68, v68) * as_f32((uint32_t)v67)), 0, 32)));
            v70 = v64 > v65;
            if (v70) {
                v71 = f32_fma(-0.02f, v69, -0.0f);
            } else {
                v71 = 0.02f * v69;
            }
            v72 = v71 + v64;
            if ((uint8_t)(v70 ? (uint32_t)(v72 > v65) : (uint32_t)(v65 > v72)) == 0) {
                v72 = v65;
            }
            v35->f0x3a_8 = (v35->f0x3a_8 & 0xf7) | (v70 << 3);
            v35->f0x34_f32 = v72;
            v13 = a1->f0x940_32;
            v36 = *(ptr_u *)&g_14a9e88c0;
        continue_b59:
            v37 = v37 + 1;
            v35 = (void *)v35 + 64;
        } while (v37 < (int32_t)v13);
    }
    if ((int32_t)v34 <= (int32_t)v13) {
        v73 = (uint64_t)v34 - 1;
        v74 = (void *)a1 + ((uint64_t)v34 << 6) - 96;
        v75 = *(ptr_u *)&g_14a9e88c0;
        do {
            v76 = v73 == 0;
            if (v76) {
                v77 = NULL;
            } else {
                v78 = *(uint32_u *)v74;
                v79 = (uint64_t)v78 & 0xffff;
                if (v79 == 0xffff) {
                    v77 = NULL;
                } else if ((uint32_t)v79 > 4799) {
                    v77 = NULL;
                } else {
                    v80 = *(ptr_u *)(v75 + (v79 << 3) + 3120);
                    if (v80 == NULL) {
                        v77 = NULL;
                    } else {
                        v81 = v80->f0x8_16;
                        v82 = v78 >> 16;
                        v83 = v80->f0x48_16 != 0;
                        if (v82 >= v81) {
                            v77 = NULL;
                        } else if (((v81 != 0) | v83) == 0) {
                            v77 = NULL;
                        } else {
                            v77 = (struct s_1451b4f30_2 *)((uint64_t)v82 * 52 + v80->f0x0_64);
                        }
                    }
                }
            }
            v84 = v74 + 64;
            v85 = *(uint32_u *)v84;
            v86 = (uint64_t)v85 & 0xffff;
            if (v86 == 0xffff) {
                v87 = NULL;
            } else if ((uint32_t)v86 > 4799) {
                v87 = NULL;
            } else {
                v88 = *(ptr_u *)(v75 + (v86 << 3) + 3120);
                if (v88 == NULL) {
                    v87 = NULL;
                } else {
                    v89 = v88->f0x8_16;
                    v90 = v85 >> 16;
                    v91 = v88->f0x48_16 != 0;
                    if (v90 >= v89) {
                        v87 = NULL;
                    } else if (((v89 != 0) | v91) == 0) {
                        v87 = NULL;
                    } else {
                        v87 = (struct s_1451b4f30_2 *)((uint64_t)v90 * 52 + v88->f0x0_64);
                    }
                }
            }
            if (v73 >= (int32_t)(v13 - 1)) {
                v92 = 0;
            } else {
                v93 = *(uint32_u *)(v74 + 128);
                v94 = (uint64_t)v93 & 0xffff;
                if (v94 == 0xffff) {
                    v92 = 0;
                } else if ((uint32_t)v94 > 4799) {
                    v92 = 0;
                } else {
                    v95 = *(ptr_u *)(v75 + (v94 << 3) + 3120);
                    if (v95 == NULL) {
                        v92 = 0;
                    } else {
                        v96 = v95->f0x8_16;
                        v97 = v93 >> 16;
                        v98 = v95->f0x48_16 != 0;
                        if (v97 >= v96) {
                            v92 = 0;
                        } else if (((v96 != 0) | v98) == 0) {
                            v92 = 0;
                        } else {
                            v92 = (uint64_t)v97 * 52 + v95->f0x0_64;
                        }
                    }
                }
            }
            if (v87 == NULL) goto continue_b88;
            if (v76) {
                v99 = 0;
            } else {
                v99 = f32_to_i32_trunc(*(float_u *)(v74 + 20));
            }
            sub_1451b4f30(v75, &local_a8, v77, v87, v92, v99, *(uint32_u *)(v74 + 84), 0x3f000000);
            *(uint128_t *)(v74 + 32) = local_a8;
            v13 = a1->f0x940_32;
            v75 = *(ptr_u *)&g_14a9e88c0;
        continue_b88:
            v73 = v73 + 1;
            v74 = v84;
        } while (v73 < (int32_t)v13);
    }
    sub_1451b70e0(a1);
    sub_1451b6fb0(a1);
    return ((uint64_t (*)(FD_ANYARGS))sub_1451b7220)(a1, local_b0, local_b4);
}

uint128_t sub_1451b4f00(struct s_1451b4f00_0 *a1)
{
    *(uint128_t *)a1 = 0;
    a1->f0x20_64 = 0xffffffffffffffff;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x38_16 = 0;
    a1->f0x3a_8 = a1->f0x3a_8 & 0xf0;
    return 0;
}

void sub_1451b4f30(void *a1, struct s_1451b4f30_1 *a2, struct s_1451b4f30_2 *a3, struct s_1451b4f30_2 *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint32_t a8)
{
    uint128_t v1, v16, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v48, v67, v68, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v85, v91, v93;
    struct s_1451b4f30_2 *v2;
    float v3, v9, v18, v28, v31, v32, v35, v49, v62, v65, v66, v69, v81;
    bool v4, v7, v47;
    struct s_1451b4f30_32 *v5, *v8;
    uint8_t v6, v10, v11, v15, v17, v19, v21, v23, v24, v52, v54, v82, v83, v88, v89;
    struct s_1451b4f30_33 *v12, *v80;
    struct s_1451b4f30_34 *v13;
    uint32_t v14, v55, v57;
    uint64_t v20, v22, v25, v46, v51, v53, v56, v60, v87;
    v256_t v26, v27, v29, v30, v58, v59, v63, v64;
    int32_t v50, v84, v86, v90, v92;
    int8_t v61;
    uint64_t local_358;
    uint8_t local_338[4];
    uint8_t local_331;
    uint64_t local_330;
    uint8_t local_328[8];
    uint8_t local_31c[4];
    uint128_t local_318;
    uint8_t local_308[80];
    uint8_t local_2b8[96];
    uint8_t local_258[17];
    uint8_t local_238[80];
    uint8_t local_1e8[32];
    uint8_t local_1c8[48];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[80];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = *(uint128_u *)a4;
    v2 = (struct s_1451b4f30_2 *)a5;
    v3 = as_f32(a7);
    v4 = a3 == NULL;
    *(uint128_t *)a2 = v1;
    if ((v4 | (v2 != NULL)) == 0) {
        v2 = (struct s_1451b4f30_2 *)sub_1451b69f0(*(uint64_u *)&g_14a9e88c0, a3->f0x14_32, a4->f0x14_32);
        v5 = (struct s_1451b4f30_32 *)sub_144eb5520(a1, a3, a4);
        if (v2 == NULL) goto L_b38;
        v6 = 1;
        local_330 = (uint64_t)v5;
    } else {
        v7 = v2 == NULL;
        if ((v7 | (a3 != NULL)) == 0) {
            a3 = (struct s_1451b4f30_2 *)sub_1451b68d0(*(uint64_u *)&g_14a9e88c0, a4->f0x14_32, v2->f0x14_32);
            if (a3 != NULL) {
                v8 = (struct s_1451b4f30_32 *)sub_144eb5520(a1, a3, a4);
                v6 = 1;
                local_330 = (uint64_t)v8;
                goto L_b6;
            }
        } else {
            if (((uint64_t)v2 | (uint64_t)a3) == 0) {
                return;
            }
            if (!v4) {
                v5 = (struct s_1451b4f30_32 *)sub_144eb5520(a1, a3, a4);
                if (v7) goto L_b38;
                v6 = 1;
                local_330 = (uint64_t)v5;
                goto L_b6;
            }
            if (v7) {
                return;
            }
        }
        local_330 = 0;
        v6 = 0;
        a3 = NULL;
    }
L_b6:
    v9 = as_f32(a8);
    v10 = a6;
    v11 = (uint32_t)(v1 >> 96);
    v12 = (struct s_1451b4f30_33 *)sub_144eb5520(a1, a4, v2);
    if (v12 == NULL) {
        v13 = (struct s_1451b4f30_34 *)local_330;
        if (v13 == NULL) {
            return;
        }
        v14 = v13->f0x8_32;
        v15 = 1;
        if (v6 == 0) {
            v16 = (uint128_t)as_u32(v3);
            v17 = 0;
        } else {
            if (((uint8_t)(v1 >> 96) & 0x16) != 0) {
                if (0.5f > v9) {
                    v18 = (float)(int32_t)(int8_t)((uint8_t)sub_144eb5460(a1, a3, a4, v2, v10, 1) - v10);
                    v16 = insert128(__clobbered_xmm2, as_u32(f32_fma(v18, v9 * -2.0f, v18 + v3)), 0, 32);
                    v11 = a4->f0xc_32;
                } else {
                    v16 = (uint128_t)as_u32(v3);
                }
                *(uint32_u *)local_328 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v16)));
                *(uint32_u *)local_338 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)v16)));
                if ((v11 & 2) != 0) {
                    v19 = *(uint32_u *)local_328;
                    v20 = sub_144eb5460(a1, a4, v2, 0, v19, 1);
                    v21 = *(uint32_u *)local_338;
                    v22 = sub_144eb5460(a1, a4, v2, 0, v21, 1);
                    v23 = (v21 ^ (uint8_t)v22) | ((uint8_t)v20 ^ v19);
                    if (v23 != 0) {
                        v16 = insert128(v16, as_u32(as_f32((uint32_t)v16) + (float)((int8_t)v20 - (int32_t)*(int8_t *)local_328)), 0, 32);
                    }
                    *(uint32_u *)local_338 = v22;
                    *(uint32_u *)local_328 = v23 != 0 ? (uint32_t)(uint8_t)v20 : (uint32_t)v19;
                }
                v24 = *(uint32_u *)local_328;
                v25 = sub_14509a740(a1, a3, a4, v2, v24, 1);
                *(uint8_t *)local_31c = (uint8_t)sub_14509a740(a1, a3, a4, v2, (uint8_t)*(uint32_u *)local_338, 1);
                sub_144e2cc80(local_2b8);
                sub_144e2cc80(local_238);
                *(uint32_u *)&local_258[4] = a3->f0x14_32;
                *(uint8_t *)&local_258[8] = v25;
                *(uint32_u *)local_258 = a4->f0x14_32;
                *(uint32_u *)&local_258[12] = v2->f0x14_32;
                *(uint8_t *)&local_258[16] = v24;
                if ((uint8_t)sub_1453bc000(local_258) != 0) {
                    sub_145419390(local_1e8, local_238);
                    v26 = *(v256_u *)local_1e8;
                    v27 = *(v256_u *)&local_1c8[16];
                    *(v256_u *)&local_2b8[32] = *(v256_u *)local_1c8;
                    *(v256_u *)local_2b8 = v26;
                    *(v256_u *)&local_2b8[48] = v27;
                }
                if ((uint8_t)sub_1451c15c0(local_2b8) == 0) {
                    sub_14076f0a0(*(uint32_u *)&local_258[4], *(uint32_u *)local_258, *(uint32_u *)&local_258[12], (uint32_t)*(int8_t *)&local_258[8], (int32_t)*(int8_t *)&local_258[16], local_2b8, 0);
                }
                v28 = (float)(int32_t)*(int8_t *)local_338;
                if (f32_lessgreater(as_f32((uint32_t)v16), v28) || f32_unordered(as_f32((uint32_t)v16), v28)) {
                    sub_144e2cc80(local_308);
                    sub_144e2cc80(local_1c8);
                    *(uint32_u *)&local_1e8[4] = a3->f0x14_32;
                    *(uint8_t *)&local_1e8[8] = *(uint8_t *)local_31c;
                    *(uint32_u *)local_1e8 = a4->f0x14_32;
                    *(uint32_u *)&local_1e8[12] = v2->f0x14_32;
                    *(uint8_t *)&local_1e8[16] = *(uint32_u *)local_338;
                    if ((uint8_t)sub_1453bc000(local_1e8) != 0) {
                        sub_145419390(local_138, local_1c8);
                        v29 = *(v256_u *)local_138;
                        v30 = *(v256_u *)&local_138[48];
                        *(v256_u *)&local_308[32] = *(v256_u *)&local_138[32];
                        *(v256_u *)local_308 = v29;
                        *(v256_u *)&local_308[48] = v30;
                    }
                    if ((uint8_t)sub_1451c15c0(local_308) == 0) {
                        sub_14076f0a0(*(uint32_u *)&local_1e8[4], *(uint32_u *)local_1e8, *(uint32_u *)&local_1e8[12], (uint32_t)*(int8_t *)&local_1e8[8], (int32_t)*(int8_t *)&local_1e8[16], local_308, 0);
                    }
                    v31 = (float)(int32_t)*(int8_t *)local_328;
                    v32 = v28 - v31;
                    v33 = insert128(__clobbered_xmm3, as_u32(v32), 0, 32);
                    v34 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v35 = (as_f32((uint32_t)v16) - v31) / as_f32((uint32_t)v_select32x4(insert128(v34, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v34), v32) <= 1e-6f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v33));
                    sub_145149940(local_308, local_138, 0);
                    sub_145149940(local_2b8, &local_318, 0);
                    v36 = local_318;
                    v37 = (uint32_t)~(int32_t)-(int32_t)(v35 < 0.0f) & as_u32(f32_min_x86(1.0f, v35));
                    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
                    v39 = v_fmuladd32x4(v38, v_fsub32x4(*(uint128_t *)local_138, v36), v36);
                    sub_145149940(local_308, local_138, 1);
                    sub_145149940(local_2b8, &local_318, 1);
                    v40 = local_318;
                    v41 = v_fmuladd32x4(v38, v_fsub32x4(*(uint128_t *)local_138, v40), v40);
                    sub_145149940(local_308, local_138, 2);
                    sub_145149940(local_2b8, &local_318, 2);
                    v42 = local_318;
                    v43 = v_fmuladd32x4(v38, v_fsub32x4(*(uint128_t *)local_138, v42), v42);
                    sub_145149940(local_308, local_138, 3);
                    sub_145149940(local_2b8, &local_318, 3);
                    v44 = local_318;
                    v45 = *(uint128_t *)local_138;
                    local_148 = v39;
                    sub_1452e73e0(local_2b8, 0, &local_148, 0);
                    local_158 = v41;
                    sub_1452e73e0(local_2b8, 1, &local_158, 0);
                    local_168 = v43;
                    sub_1452e73e0(local_2b8, 2, &local_168, 0);
                    local_178 = v_fmuladd32x4(v38, v_fsub32x4(v45, v44), v44);
                    sub_1452e73e0(local_2b8, 3, &local_178, 1);
                }
                v46 = sub_1451c15c0(local_2b8);
                if ((uint8_t)v46 == 0) {
                } else {
                    local_e8 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
                    v46 = sub_1451c19a0(local_2b8, &local_e8, local_1e8, local_308);
                    if ((uint8_t)v46 != 0) {
                        *(uint128_t *)a2 = *(uint128_t *)local_1e8;
                        a2->f0xc_32 = v14;
                        return;
                    }
                }
                v15 = 1;
            } else {
                v16 = (uint128_t)as_u32(v3);
            }
            v17 = 1;
        }
        v5 = (struct s_1451b4f30_32 *)local_330;
        goto L_b40;
    }
    v14 = v12->f0x8_32;
    v47 = v6 == 0;
    if (v47 || ((uint8_t)(v1 >> 96) & 0x16) == 0) {
        v48 = (uint128_t)as_u32(v3);
    } else {
        *(ptr_u *)&local_2b8[88] = v12;
        if (0.5f > v9) {
            v49 = (float)(int32_t)(int8_t)((uint8_t)sub_144eb5460(a1, a3, a4, v2, v10, 1) - v10);
            v48 = insert128(__clobbered_xmm2, as_u32(f32_fma(v49, v9 * -2.0f, v49 + v3)), 0, 32);
            v11 = a4->f0xc_32;
        } else {
            v48 = (uint128_t)as_u32(v3);
        }
        *(ptr_u *)local_328 = a2;
        v50 = f32_to_i32_trunc(f32_round_floor(as_f32((uint32_t)v48)));
        *(uint32_u *)local_338 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)v48)));
        if ((v11 & 2) != 0) {
            v51 = sub_144eb5460(a1, a4, v2, 0, (uint8_t)v50, 1);
            v52 = *(uint32_u *)local_338;
            v53 = sub_144eb5460(a1, a4, v2, 0, v52, 1);
            v54 = (v52 ^ (uint8_t)v53) | ((uint8_t)v51 ^ (uint8_t)v50);
            if (v54 != 0) {
                v48 = insert128(v48, as_u32(as_f32((uint32_t)v48) + (float)((int8_t)v51 - (int32_t)(int8_t)v50)), 0, 32);
            }
            *(uint32_u *)local_338 = v53;
            v55 = v54 != 0 ? (uint32_t)(uint8_t)v51 : (uint32_t)(uint8_t)v50;
        } else {
            v55 = v50;
        }
        v56 = sub_14509a740(a1, a3, a4, v2, (uint8_t)v55, 1);
        local_331 = (uint8_t)sub_14509a740(a1, a3, a4, v2, (uint8_t)*(uint32_u *)local_338, 1);
        sub_144e2cc80(local_2b8);
        sub_144e2cc80(local_238);
        v57 = a3->f0x14_32;
        *(uint32_u *)local_31c = v55;
        *(uint32_u *)&local_258[4] = v57;
        *(uint8_t *)&local_258[8] = v56;
        *(uint32_u *)local_258 = a4->f0x14_32;
        *(uint32_u *)&local_258[12] = v2->f0x14_32;
        *(uint8_t *)&local_258[16] = v55;
        if ((uint8_t)sub_1453bc000(local_258) != 0) {
            sub_145419390(local_1e8, local_238);
            v58 = *(v256_u *)local_1e8;
            v59 = *(v256_u *)&local_1c8[16];
            *(v256_u *)&local_2b8[32] = *(v256_u *)local_1c8;
            *(v256_u *)local_2b8 = v58;
            *(v256_u *)&local_2b8[48] = v59;
        }
        v60 = sub_1451c15c0(local_2b8);
        a2 = *(ptr_u *)local_328;
        if ((uint8_t)v60 == 0) {
            sub_14076f0a0(*(uint32_u *)&local_258[4], *(uint32_u *)local_258, *(uint32_u *)&local_258[12], (uint32_t)*(int8_t *)&local_258[8], (int32_t)*(int8_t *)&local_258[16], local_2b8, 0);
        }
        v61 = *(uint32_u *)local_338;
        v62 = (float)(int32_t)v61;
        if (f32_lessgreater(as_f32((uint32_t)v48), v62) || f32_unordered(as_f32((uint32_t)v48), v62)) {
            sub_144e2cc80(local_308);
            sub_144e2cc80(local_1c8);
            *(uint32_u *)&local_1e8[4] = a3->f0x14_32;
            *(uint8_t *)&local_1e8[8] = local_331;
            *(uint32_u *)local_1e8 = a4->f0x14_32;
            *(uint32_u *)&local_1e8[12] = v2->f0x14_32;
            *(uint8_t *)&local_1e8[16] = v61;
            if ((uint8_t)sub_1453bc000(local_1e8) != 0) {
                sub_145419390(local_138, local_1c8);
                v63 = *(v256_u *)local_138;
                v64 = *(v256_u *)&local_138[48];
                *(v256_u *)&local_308[32] = *(v256_u *)&local_138[32];
                *(v256_u *)local_308 = v63;
                *(v256_u *)&local_308[48] = v64;
            }
            if ((uint8_t)sub_1451c15c0(local_308) == 0) {
                sub_14076f0a0(*(uint32_u *)&local_1e8[4], *(uint32_u *)local_1e8, *(uint32_u *)&local_1e8[12], (uint32_t)*(int8_t *)&local_1e8[8], (int32_t)*(int8_t *)&local_1e8[16], local_308, 0);
            }
            v65 = (float)(int32_t)*(int8_t *)local_31c;
            v66 = v62 - v65;
            v67 = insert128(__clobbered_xmm3, as_u32(v66), 0, 32);
            v68 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
            v69 = (as_f32((uint32_t)v48) - v65) / as_f32((uint32_t)v_select32x4(insert128(v68, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v68), v66) <= 1e-6f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), v67));
            sub_145149940(local_308, local_138, 0);
            sub_145149940(local_2b8, &local_318, 0);
            v70 = local_318;
            v71 = (uint32_t)~(int32_t)-(int32_t)(v69 < 0.0f) & as_u32(f32_min_x86(1.0f, v69));
            v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
            v73 = v_fmuladd32x4(v72, v_fsub32x4(*(uint128_t *)local_138, v70), v70);
            sub_145149940(local_308, local_138, 1);
            sub_145149940(local_2b8, &local_318, 1);
            v74 = local_318;
            v75 = v_fmuladd32x4(v72, v_fsub32x4(*(uint128_t *)local_138, v74), v74);
            sub_145149940(local_308, local_138, 2);
            sub_145149940(local_2b8, &local_318, 2);
            v76 = local_318;
            v77 = v_fmuladd32x4(v72, v_fsub32x4(*(uint128_t *)local_138, v76), v76);
            sub_145149940(local_308, local_138, 3);
            sub_145149940(local_2b8, &local_318, 3);
            v78 = local_318;
            v79 = *(uint128_t *)local_138;
            local_148 = v73;
            sub_1452e73e0(local_2b8, 0, &local_148, 0);
            local_158 = v75;
            sub_1452e73e0(local_2b8, 1, &local_158, 0);
            local_168 = v77;
            sub_1452e73e0(local_2b8, 2, &local_168, 0);
            local_178 = v_fmuladd32x4(v72, v_fsub32x4(v79, v78), v78);
            sub_1452e73e0(local_2b8, 3, &local_178, 1);
        }
        if ((uint8_t)sub_1451c15c0(local_2b8) != 0) {
            local_d8 = v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0);
            if ((uint8_t)sub_1451c19a0(local_2b8, &local_d8, local_1e8, local_308) != 0) {
                *(uint128_t *)a2 = *(uint128_t *)local_1e8;
                a2->f0xc_32 = v14;
                return;
            }
        }
        v12 = *(ptr_u *)&local_2b8[88];
    }
    v80 = (struct s_1451b4f30_33 *)local_330;
    if (v80 != NULL && a4->f0x2c_8 > 2) {
        v12 = v80->f0x1a_8 != 0 ? v80 : v12;
    }
    if ((v12->f0x14_8 & 0x20) != 0) {
        v81 = as_f32((uint32_t)v48) * v12->f0x8_f32;
    } else {
        v82 = v12->f0x1a_8;
        v83 = v12->f0x1b_8;
        if (v83 == 0) {
            v84 = v82;
            v81 = f32_fma((float)v84, -0.5f, as_f32((uint32_t)v48) + 0.5f) * v12->f0x8_f32;
        } else if (v82 != 0) {
            v85 = v_fmul32x4((uint128_t)v12->f0x8_64, v_shuffle32x4(insert128(v48, as_u32(as_f32((uint32_t)v48) + 0.5f), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
            v81 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)));
        } else {
            v86 = v83;
            v81 = f32_fma((float)v86, -0.5f, as_f32((uint32_t)v48) + 0.5f) * v12->f0x8_f32;
        }
    }
    if (v47) {
        local_358 = 0;
        v87 = (uint64_t)local_258;
        a3 = a4;
        goto L_b19;
    L_b38:
        if (v5 == NULL) {
            return;
        }
        v16 = (uint128_t)as_u32(v3);
        v15 = 0;
        v17 = 1;
        v2 = NULL;
        v14 = v5->f0x8_32;
    L_b40:
        if ((v5->f0x14_8 & 0x20) != 0) {
            v81 = as_f32((uint32_t)v16) * v5->f0x8_f32;
        } else {
            v88 = v5->f0x1a_8;
            v89 = v5->f0x1b_8;
            if (v89 == 0) {
                v90 = v88;
                v81 = f32_fma((float)v90, -0.5f, as_f32((uint32_t)v16) + 0.5f) * v5->f0x8_f32;
            } else if (v88 != 0) {
                v91 = v_fmul32x4((uint128_t)v5->f0x8_64, v_shuffle32x4(insert128(v16, as_u32(as_f32((uint32_t)v16) + 0.5f), 0, 32), 0x3f00000000000000, 0, 5, 6, 7));
                v81 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)));
            } else {
                v92 = v89;
                v81 = f32_fma((float)v92, -0.5f, as_f32((uint32_t)v16) + 0.5f) * v5->f0x8_f32;
            }
        }
        if (v15 == 0) {
            local_358 = 0;
            v87 = (uint64_t)local_258;
            v2 = a4;
            goto L_b19;
        }
        if (v17 == 0) {
            local_358 = 0;
            v87 = (uint64_t)local_258;
            a3 = a4;
            goto L_b19;
        }
    }
    if ((v2->f0xc_32 & 0x80000010) == 16) {
        local_358 = 0;
        v87 = (uint64_t)local_258;
        v2 = a4;
    } else {
        local_358 = 0;
        v87 = (uint64_t)local_258;
        a3 = a4;
    }
L_b19:
    sub_1451b5e10(a1, v87, a3, v2, local_358);
    v93 = *(uint32_u *)&local_258[4];
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v93, (uint128_t)*(uint32_u *)local_258 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), (uint128_t)*(uint32_u *)&local_258[8], 0, 1, 4, 3), v93, 0, 1, 2, 4), v_shuffle32x4((uint128_t)as_u32(v81), (uint128_t)as_u32(v81), 0, 0, 0, 0), *(uint128_u *)a4);
    a2->f0xc_32 = v14;
    return;
}

void *sub_1451b5e10(void *a1, void *a2, struct s_1451b5e10_2 *a3, struct s_1451b5e10_3 *a4, uint64_t a5)
{
    void *v1, *v20, *v23, *v35, *v45, *v52, *v79, *v85, *v98, *v103, *v119;
    struct s_1451b5e10_32 *v2;
    float v3, v4, v8, v9, v11, v21, v46, v47, v48, v49, v50, v65, v82, v101, v123;
    uint8_t v5, v6, v13, v37, v44, v62, v63, v68, v75, v76, v84, v86, v88, v93, v94, v118, v120, v121;
    int32_t v7, v10, v66, v67, v81, v83, v100, v102;
    uint32_t v12, v22, v36, v51, v74, v90, v97, v109, v110, v113, v115, v117;
    uint64_t v14, v16, v18, v19, v38, v40, v42, v43, v70, v71, v72, v73, v87, v89, v91, v92, v111, v122;
    uint16_t v15, v39, v116;
    struct s_144eb5520_1 *v17;
    uint128_t v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v69, v104, v105, v106, v107, v108, v124, v125;
    struct s_144eb5520_2 *v41;
    bool v64, v77, v78, v95, v96;
    struct s_144eb5520_1 *v80;
    struct s_144eb5520_2 *v99;
    struct s_1451b5e10_33 *v112;
    struct s_1451b5e10_34 *v114;
    uint8_t local_a9[1];
    uint8_t local_a8[32];
    uint128_t local_88;

    v1 = (void *)a5;
    *(ptr_u *)&local_a8[24] = a2;
    v2 = (struct s_1451b5e10_32 *)sub_144eb5520(a1, a3, a4);
    if (v1 != NULL) {
        if (v2 == NULL) {
            v3 = 0.0f;
            *(float_u *)v1 = v3;
        } else if ((v2->f0x14_8 & 0x20) != 0) {
            v4 = 0.0f * v2->f0x8_f32;
            *(float_u *)v1 = v4;
        } else {
            v5 = v2->f0x1a_8;
            v6 = v2->f0x1b_8;
            if (v6 == 0) {
                v7 = v5;
                v8 = f32_fma(-(float)v7, 0.5f, 0.5f) * v2->f0x8_f32;
                *(float_u *)v1 = v8;
            } else if (v5 != 0) {
                v9 = (v2->f0xc_f32 + v2->f0x8_f32) * 0.5f;
                *(float_u *)v1 = v9;
            } else {
                v10 = v6;
                v11 = f32_fma(-(float)v10, 0.5f, 0.5f) * v2->f0x8_f32;
                *(float_u *)v1 = v11;
            }
        }
    }
    v12 = a3->f0xc_32;
    if (((uint8_t)v12 & 4) != 0) {
        v13 = a3->f0x2c_8;
        if (v13 != 0) {
            v14 = (int16_t)a3->f0x26_16;
            v15 = a3->f0x14_16;
            v16 = 0;
            v17 = NULL;
            for (;;) {
                v18 = (uint64_t)(uint32_t)(v16 + v14) << 5;
                v19 = *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)v15 << 3) + 3120) + 16) + v18;
                if (*(uint32_u *)(v19 + 4) != a4->f0x14_32 && *(uint8_t *)(v19 + 27) == 0) {
                    v20 = (void *)a5;
                    if (v20 != NULL) {
                        if ((*(uint8_t *)(v19 + 20) & 0x20) != 0) {
                            v21 = 0.0f;
                        } else {
                            v21 = f32_fma(-0.5f, (float)(int32_t)(uint32_t)*(uint8_t *)(v19 + 26), 0.5f);
                        }
                        *(float_u *)v20 = v21 * *(float_u *)(v19 + 8);
                        v15 = a3->f0x14_16;
                    }
                    v22 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)v15 << 3) + 3120) + 16) + v18 + 4);
                    v23 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v22 << 3) + 3120);
                    if (v23 == NULL) {
                        v16 = v16 + 1;
                        if (v16 == v13) break;
                        v17 = NULL;
                        continue;
                    }
                    v17 = (struct s_144eb5520_1 *)((uint64_t)(v22 >> 16) * 52 + *(uint64_u *)v23);
                }
                v16 = v16 + 1;
                if (v16 != v13) continue;
                if (v17 == NULL || (v24 = *(uint128_u *)a3, v25 = v_fsub32x4(v24, *(uint128_u *)v17), v26 = v_fsub32x4(*(uint128_u *)a4, v24), v27 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7), v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7), v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)), v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v31 = v_fmul32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))), v_fmul32x4(v25, v26)), rsqrtps(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)))), v32 = (uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), (v_fcmp_ugt32x4(u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4), v_shuffle32x4(v32, v32, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) break;
                sub_1451b6b10(a1, &local_88, v17, a3);
                v33 = local_88;
                v34 = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000)));
                v35 = *(ptr_u *)&local_a8[24];
                *(uint128_t *)v35 = v34;
                return v35;
            }
        }
    } else {
        v36 = a4->f0xc_32;
        if (((uint8_t)v36 & 2) != 0) {
            v37 = a4->f0x2c_8;
            if (v37 != 0) {
                v38 = (int16_t)a4->f0x26_16;
                v39 = a4->f0x14_16;
                v40 = 0;
                v41 = NULL;
                for (;;) {
                    v42 = (uint64_t)(uint32_t)(v40 + v38) << 5;
                    v43 = *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)v39 << 3) + 3120) + 16) + v42;
                    if (*(uint32_u *)(v43 + 4) != a3->f0x14_32) {
                        v44 = *(uint8_t *)(v43 + 27);
                        if (v44 != 0) {
                            v45 = (void *)a5;
                            if (v45 != NULL) {
                                if ((*(uint8_t *)(v43 + 20) & 0x20) != 0) {
                                    v46 = 0.0f;
                                    v47 = v46 * *(float_u *)(v43 + 8);
                                    *(float_u *)v45 = v47;
                                    v39 = a4->f0x14_16;
                                } else if (*(uint8_t *)(v43 + 26) != 0) {
                                    v48 = (*(float_u *)(v43 + 12) + *(float_u *)(v43 + 8)) * 0.5f;
                                    *(float_u *)v45 = v48;
                                    v39 = a4->f0x14_16;
                                } else {
                                    v49 = f32_fma(-0.5f, (float)(int32_t)(uint32_t)v44, 0.5f);
                                    v50 = v49 * *(float_u *)(v43 + 8);
                                    *(float_u *)v45 = v50;
                                    v39 = a4->f0x14_16;
                                }
                            }
                            v51 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)v39 << 3) + 3120) + 16) + v42 + 4);
                            v52 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v51 << 3) + 3120);
                            if (v52 == NULL) {
                                v40 = v40 + 1;
                                if (v40 == v37) break;
                                v41 = NULL;
                                continue;
                            }
                            v41 = (struct s_144eb5520_2 *)((uint64_t)(v51 >> 16) * 52 + *(uint64_u *)v52);
                        }
                    }
                    v40 = v40 + 1;
                    if (v40 != v37) continue;
                    if (v41 == NULL || (v53 = *(uint128_u *)a4, v54 = v_fsub32x4(*(uint128_u *)v41, v53), v55 = v_fsub32x4(v53, *(uint128_u *)a3), v56 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7), v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)), v58 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7), v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)), v60 = v_fmul32x4(v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))), v_fmul32x4(v54, v55)), rsqrtps(v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)))), v61 = (uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)), (v_fcmp_ugt32x4(u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4), v_shuffle32x4(v61, v61, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) break;
                    sub_1451b6b10(a1, &local_88, a4, v41);
                    v33 = local_88;
                    v34 = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000)));
                    v35 = *(ptr_u *)&local_a8[24];
                    *(uint128_t *)v35 = v34;
                    return v35;
                }
            }
        } else if (v2 != NULL) {
            v62 = v2->f0x1a_8;
            v63 = v2->f0x1b_8;
            v64 = v62 != 0;
            if (((v63 != 0) & v64) == 0) {
                sub_1451b6b10(a1, &local_88, a3, a4);
                if ((v2->f0x14_8 & 0x20) != 0) {
                    v65 = 0.0f * v2->f0x8_f32;
                } else if (v63 == 0) {
                    v66 = v62;
                    v65 = f32_fma(-(float)v66, 0.5f, 0.5f) * v2->f0x8_f32;
                } else if (v64) {
                    v65 = (v2->f0xc_f32 + v2->f0x8_f32) * 0.5f;
                } else {
                    v67 = v63;
                    v65 = f32_fma(-(float)v67, 0.5f, 0.5f) * v2->f0x8_f32;
                }
                v68 = a3->f0x2c_8;
                v69 = local_88;
                if (((uint8_t)((v12 & 0x10) >> 4) | (v68 < 3)) == 0) {
                    v70 = (int16_t)a3->f0x26_16;
                    v71 = 0;
                    v72 = v68;
                    v33 = v69;
                    do {
                        v73 = *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)a3->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)(uint32_t)v70 << 5);
                        v74 = *(uint32_u *)(v73 + 4);
                        if (v74 == a4->f0x14_32) goto continue_b69;
                        v75 = *(uint8_t *)(v73 + 26);
                        v76 = *(uint8_t *)(v73 + 27);
                        v77 = v75 == 0;
                        v78 = v76 == 0;
                        if ((v78 | v77) != 0 || (*(uint8_t *)(v73 + 20) & 0x20) != 0) goto continue_b69;
                        *(uint64_u *)&local_a8[16] = v71;
                        v79 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v74 << 3) + 3120);
                        if (v79 == NULL) {
                            v80 = NULL;
                        } else {
                            v80 = (struct s_144eb5520_1 *)((uint64_t)(v74 >> 16) * 52 + *(uint64_u *)v79);
                        }
                        sub_1451b6b10(a1, local_a8, v80, a3);
                        v33 = *(uint128_t *)local_a8;
                        if (a5 != 0) {
                            if (v78) {
                                v81 = v75;
                                v82 = f32_fma(-(float)v81, 0.5f, 0.5f) * *(float_u *)(v73 + 8);
                            } else if (v77) {
                                v83 = v76;
                                v82 = f32_fma(-(float)v83, 0.5f, 0.5f) * *(float_u *)(v73 + 8);
                            } else {
                                v82 = (*(float_u *)(v73 + 12) + *(float_u *)(v73 + 8)) * 0.5f;
                            }
                            v84 = *(uint8_t *)&local_a8[16] & 1;
                            v85 = (void *)a5;
                            *(float_u *)v85 = v82;
                            if (v84 != 0) {
                                *(float_u *)v85 = v65;
                                v33 = v69;
                                v34 = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000)));
                                v35 = *(ptr_u *)&local_a8[24];
                                *(uint128_t *)v35 = v34;
                                return v35;
                            }
                            v71 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                        } else {
                            if ((*(uint8_t *)&local_a8[16] & 1) != 0) {
                                v33 = v69;
                                v34 = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000)));
                                v35 = *(ptr_u *)&local_a8[24];
                                *(uint128_t *)v35 = v34;
                                return v35;
                            }
                            v71 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                        }
                    continue_b69:
                        v70 = v70 + 1;
                        v72 = v72 - 1;
                    } while (v72 != 0);
                    v34 = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000)));
                    v35 = *(ptr_u *)&local_a8[24];
                    *(uint128_t *)v35 = v34;
                    return v35;
                }
                v86 = a4->f0x2c_8;
                if (((uint8_t)((v36 & 0x10) >> 4) | (v86 < 3)) == 0) {
                    v87 = (int16_t)a4->f0x26_16;
                    v88 = 0;
                    v89 = v86;
                    v33 = v69;
                    do {
                        v90 = a4->f0x14_32;
                        v91 = (uint64_t)(uint32_t)v87 << 5;
                        v92 = *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)a4->f0x14_16 << 3) + 3120) + 16) + v91;
                        if (*(uint32_u *)(v92 + 4) == v90) goto continue_b47;
                        v93 = *(uint8_t *)(v92 + 26);
                        v94 = *(uint8_t *)(v92 + 27);
                        v95 = v93 == 0;
                        v96 = v94 == 0;
                        if ((v96 | v95) != 0 || (*(uint8_t *)(v92 + 20) & 0x20) != 0) goto continue_b47;
                        v97 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)(v90 & 0xffff) << 3) + 3120) + 16) + v91 + 4);
                        v98 = *(ptr_u *)(a1 + ((uint64_t)(v97 & 0xffff) << 3) + 3120);
                        if (v98 == NULL) {
                            v99 = NULL;
                        } else {
                            v99 = (struct s_144eb5520_2 *)((uint64_t)(v97 >> 16) * 52 + *(uint64_u *)v98);
                        }
                        sub_1451b6b10(a1, local_a8, a4, v99);
                        v33 = *(uint128_t *)local_a8;
                        if (a5 != 0) {
                            if (v96) {
                                v100 = v93;
                                v101 = f32_fma(-0.5f, (float)v100, 0.5f) * *(float_u *)(v92 + 8);
                            } else if (v95) {
                                v102 = v94;
                                v101 = f32_fma(-0.5f, (float)v102, 0.5f) * *(float_u *)(v92 + 8);
                            } else {
                                v101 = 0.5f * (*(float_u *)(v92 + 12) + *(float_u *)(v92 + 8));
                            }
                            v103 = (void *)a5;
                            *(float_u *)v103 = v101;
                            if ((v88 & 1) == 0) {
                                v88 = 1;
                                goto continue_b47;
                            }
                            *(float_u *)v103 = v65;
                            v33 = v69;
                            v34 = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000)));
                            v35 = *(ptr_u *)&local_a8[24];
                            *(uint128_t *)v35 = v34;
                            return v35;
                        }
                        if ((v88 & 1) != 0) {
                            v33 = v69;
                            v34 = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000)));
                            v35 = *(ptr_u *)&local_a8[24];
                            *(uint128_t *)v35 = v34;
                            return v35;
                        }
                        v88 = 1;
                    continue_b47:
                        v87 = v87 + 1;
                        v89 = v89 - 1;
                    } while (v89 != 0);
                    v34 = v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), u128(0x8000000080000000, 0x80000000bf800000)));
                    v35 = *(ptr_u *)&local_a8[24];
                    *(uint128_t *)v35 = v34;
                    return v35;
                }
            }
        }
    }
    if (((uint8_t)v12 & 0x16) != 0 || (a4->f0xc_8 & 0x16) != 0) {
        v104 = v_fsub32x4(*(uint128_u *)a4, *(uint128_u *)a3);
        v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = rsqrtps(v107);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v104);
        v35 = *(ptr_u *)&local_a8[24];
        *(uint128_t *)v35 = v34;
        return v35;
    }
    v109 = a4->f0x14_32;
    v110 = a3->f0x14_32;
    v111 = sub_1451b6850(a1, v110, v109);
    v112 = (struct s_1451b5e10_33 *)sub_1451b67d0(a1, v110, v109);
    if (v111 == 0) {
        v104 = v_fsub32x4(*(uint128_u *)a4, *(uint128_u *)a3);
        v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = rsqrtps(v107);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v104);
        v35 = *(ptr_u *)&local_a8[24];
        *(uint128_t *)v35 = v34;
        return v35;
    }
    v113 = *(uint32_u *)v111;
    if ((uint16_t)v113 == 0xffff || (uint16_t)v113 > 4799) {
        v104 = v_fsub32x4(*(uint128_u *)a4, *(uint128_u *)a3);
        v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = rsqrtps(v107);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v104);
        v35 = *(ptr_u *)&local_a8[24];
        *(uint128_t *)v35 = v34;
        return v35;
    }
    v114 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v113 << 3) + 3120);
    if (v114 == NULL) {
        v104 = v_fsub32x4(*(uint128_u *)a4, *(uint128_u *)a3);
        v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = rsqrtps(v107);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v104);
        v35 = *(ptr_u *)&local_a8[24];
        *(uint128_t *)v35 = v34;
        return v35;
    }
    v115 = v113 >> 16;
    v116 = v114->f0x8_16;
    v117 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v114->f0x48_16 != 0);
    if (v116 == 0) {
        v118 = v117;
    } else {
        v118 = 1;
    }
    if (v115 >= v116 || v118 == 0 || v2 == NULL || v112 == NULL) {
        v104 = v_fsub32x4(*(uint128_u *)a4, *(uint128_u *)a3);
        v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = rsqrtps(v107);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v104);
        v35 = *(ptr_u *)&local_a8[24];
        *(uint128_t *)v35 = v34;
        return v35;
    }
    v119 = (void *)v114->f0x0_64;
    if (v119 == NULL) {
        v104 = v_fsub32x4(*(uint128_u *)a4, *(uint128_u *)a3);
        v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = rsqrtps(v107);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v104);
        v35 = *(ptr_u *)&local_a8[24];
        *(uint128_t *)v35 = v34;
        return v35;
    }
    v120 = v112->f0x1b_8;
    v121 = v2->f0x1b_8;
    if (v120 == v121) {
        v104 = v_fsub32x4(*(uint128_u *)a4, *(uint128_u *)a3);
        v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
        v108 = rsqrtps(v107);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v104);
        v35 = *(ptr_u *)&local_a8[24];
        *(uint128_t *)v35 = v34;
        return v35;
    }
    *(uint8_t *)local_a8 = 0;
    if (v120 <= v121) {
        v122 = sub_1402ef3f0(a1, v2, v112, local_a9, local_a8);
    } else {
        v122 = sub_1451b6d50(a1, v2, v112, local_a9, local_a8);
    }
    *(uint8_t *)&local_a8[16] = v122;
    if (*(uint8_t *)local_a8 != 0) {
        v123 = 0.0f;
    } else {
        v123 = *(float_u *)(g_1461633a0 + ((uint64_t)(((uint32_t)(uint8_t)(clz32((uint32_t)v2->f0x1a_8) - 24) >> 3) | (clz32((uint32_t)v121) >> 5)) << 2));
    }
    if (v120 <= v121) {
        v123 = as_f32(as_u32(v123) ^ 0x80000000);
    }
    sub_1451b6b10(a1, &local_88, v119 + (uint64_t)v115 * 52, a3);
    v124 = local_88;
    if (*(uint8_t *)&local_a8[16] != 0) {
        v123 = as_f32(as_u32(v123) ^ 0x80000000);
    }
    v125 = (uint128_t)as_u32(v123 * v2->f0x8_f32);
    v104 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v124), v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)a3)), *(uint128_u *)a4);
    v105 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
    v108 = rsqrtps(v107);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v104);
    v35 = *(ptr_u *)&local_a8[24];
    *(uint128_t *)v35 = v34;
    return v35;
}

uint64_t sub_1451b67d0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_144eb5520_2 *v1;
    struct s_1451b67d0_32 *v2;
    uint16_t v3;
    uint32_t v4, v6;
    uint8_t v5;
    struct s_144eb5520_1 *v7;

    v1 = (struct s_144eb5520_2 *)sub_1451b69f0(a1, a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint16_t)a3 > 4799) {
        return sub_144eb5520(a1, 0, v1);
    }
    v2 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)a3 << 3) + 3120);
    if (v2 == NULL) {
        return sub_144eb5520(a1, 0, v1);
    }
    v3 = v2->f0x8_16;
    v4 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v2->f0x48_16 != 0);
    if (v3 == 0) {
        v5 = v4;
    } else {
        v5 = 1;
    }
    if (v5 == 0) {
        return sub_144eb5520(a1, 0, v1);
    }
    v6 = a3 >> 16;
    if (v6 >= v3) {
        return sub_144eb5520(a1, 0, v1);
    }
    v7 = (struct s_144eb5520_1 *)((uint64_t)v6 * 52 + v2->f0x0_64);
    return sub_144eb5520(a1, v7, v1);
}

uint64_t sub_1451b6850(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_144eb5520_1 *v1;
    struct s_1451b6850_32 *v2;
    uint16_t v3;
    uint32_t v4, v6;
    uint8_t v5;
    struct s_144eb5520_2 *v7;

    v1 = (struct s_144eb5520_1 *)sub_1451b68d0(a1, a2, a3);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint16_t)a2 > 4799) {
        return sub_144eb5520(a1, v1, 0);
    }
    v2 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)a2 << 3) + 3120);
    if (v2 == NULL) {
        return sub_144eb5520(a1, v1, 0);
    }
    v3 = v2->f0x8_16;
    v4 = (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v2->f0x48_16 != 0);
    if (v3 == 0) {
        v5 = v4;
    } else {
        v5 = 1;
    }
    if (v5 == 0) {
        return sub_144eb5520(a1, v1, 0);
    }
    v6 = a2 >> 16;
    if (v6 >= v3) {
        return sub_144eb5520(a1, v1, 0);
    }
    v7 = (struct s_144eb5520_2 *)((uint64_t)v6 * 52 + v2->f0x0_64);
    return sub_144eb5520(a1, v1, v7);
}

void *sub_1451b68d0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v14;
    struct s_1451b68d0_32 *v2;
    uint32_t v3, v8, v10, v11, v13, v15;
    uint16_t v4, v16;
    uint8_t v5, v17;
    void *v6, *v7, *v9;
    struct s_1451b68d0_34 *v12;

    v1 = (uint16_t)a2;
    if ((uint16_t)a2 > 4799) {
        return NULL;
    }
    v2 = *(ptr_u *)(a1 + (v1 << 3) + 3120);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = a2 >> 16;
    v4 = v2->f0x8_16;
    v5 = v2->f0x48_16 != 0;
    if (v4 != 0) {
        v5 = 1;
    }
    if (v3 >= v4) {
        return NULL;
    }
    if (v5 == 0) {
        return NULL;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return NULL;
    }
    v7 = v6 + (uint64_t)v3 * 52;
    if (*(uint8_t *)(v7 + 44) != 2) {
        return NULL;
    }
    v8 = *(int16_u *)(v7 + 38);
    v9 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint16_u *)(v7 + 20) << 3) + 3120) + 16);
    v10 = *(uint32_u *)(v9 + ((uint64_t)v8 << 5) + 4);
    if (v10 == a3) {
        v11 = *(uint32_u *)(v9 + ((uint64_t)(v8 + 1) << 5) + 4);
        v12 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v11 << 3) + 3120);
        if (v12 == NULL) {
            return NULL;
        }
        v13 = v11 >> 16;
    } else {
        v14 = (uint16_t)v10;
        if ((uint16_t)v10 == 0xffff || (uint16_t)v10 > 4799) {
            return NULL;
        }
        v12 = *(ptr_u *)(a1 + (v14 << 3) + 3120);
        if (v12 == NULL) {
            return NULL;
        }
        v15 = v10 >> 16;
        v16 = v12->f0x8_16;
        v17 = v12->f0x48_16 != 0;
        if (v16 != 0) {
            v17 = 1;
        }
        if (v15 >= v16) {
            return NULL;
        }
        if (v17 == 0) {
            return NULL;
        }
        v13 = v15;
    }
    return (void *)((uint64_t)v13 * 52 + v12->f0x0_64);
}

void *sub_1451b69f0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v11;
    struct s_1451b69f0_32 *v2;
    uint32_t v3, v8, v10, v14, v16, v17;
    uint16_t v4, v13;
    uint8_t v5;
    void *v6, *v7, *v9;
    struct s_1451b69f0_34 *v12;
    bool v15;

    v1 = (uint16_t)a3;
    if ((uint16_t)a3 > 4799) {
        return NULL;
    }
    v2 = *(ptr_u *)(a1 + (v1 << 3) + 3120);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = a3 >> 16;
    v4 = v2->f0x8_16;
    v5 = v2->f0x48_16 != 0;
    if (v4 != 0) {
        v5 = 1;
    }
    if (v3 >= v4) {
        return NULL;
    }
    if (v5 == 0) {
        return NULL;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return NULL;
    }
    v7 = v6 + (uint64_t)v3 * 52;
    if (*(uint8_t *)(v7 + 44) != 2) {
        return NULL;
    }
    v8 = *(int16_u *)(v7 + 38);
    v9 = *(ptr_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint16_u *)(v7 + 20) << 3) + 3120) + 16);
    v10 = *(uint32_u *)(v9 + ((uint64_t)v8 << 5) + 4);
    if (v10 != a2) {
        v11 = (uint64_t)v10 & 0xffff;
        if (v11 == 0xffff || (uint32_t)v11 > 4799) {
            return NULL;
        }
        v12 = *(ptr_u *)(a1 + (v11 << 3) + 3120);
        if (v12 == NULL) {
            return NULL;
        }
        v13 = v12->f0x8_16;
        v14 = v10 >> 16;
        v15 = v12->f0x48_16 != 0;
        if (v14 >= v13) {
            return NULL;
        }
        if (((v13 != 0) | v15) == 0) {
            return NULL;
        }
        v16 = v14;
    } else {
        v17 = *(uint32_u *)(v9 + ((uint64_t)(v8 + 1) << 5) + 4);
        v12 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v17 << 3) + 3120);
        if (v12 == NULL) {
            return NULL;
        }
        v16 = v17 >> 16;
    }
    return (void *)((uint64_t)v16 * 52 + v12->f0x0_64);
}

void sub_1451b6b10(void *a1, void *a2, struct s_144eb5520_1 *a3, struct s_144eb5520_2 *a4)
{
    struct s_1451b6b10_32 *v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v25;
    uint32_t v3;
    float v16, v17, v18, v19, v20, v21, v22, v23, v24;

    *(uint128_t *)a2 = 0;
    if (a3 != NULL && a4 != NULL) {
        v1 = (struct s_1451b6b10_32 *)sub_144eb5520(a1, a3, a4);
        if (v1 != NULL) {
            v2 = v_fsub32x4(*(uint128_u *)a4, *(uint128_u *)a3);
            v3 = *(uint32_u *)(g_146472460 + ((uint64_t)v1->f0x18_8 << 2));
            v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = rsqrtps(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            v7 = v_fmul32x4(v6, v2);
            v8 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
            v9 = v_shuffle64x2(v7, v7, 1, 2);
            v10 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v6), v2, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), v7, 0, 1, -1, 5);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fmul32x4(v10, rsqrtps(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))));
            v14 = cosf(v3);
            v15 = sinf(v3);
            v16 = 1.0f - as_f32((uint32_t)v14);
            v17 = as_f32((uint32_t)v7) * v16;
            v18 = as_f32((uint32_t)v15 ^ 0x80000000);
            v19 = as_f32((uint32_t)v9) * v18;
            v20 = as_f32((uint32_t)v8) * v17;
            v21 = as_f32((uint32_t)v9) * v17;
            v22 = as_f32((uint32_t)v9) * (as_f32((uint32_t)v8) * v16);
            v23 = as_f32((uint32_t)v8) * v18;
            v24 = as_f32((uint32_t)v7) * v18;
            v25 = (uint32_t)v13;
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v9, as_u32(v21 + v23), 0, 32), insert128(v9, as_u32(v22 - v24), 0, 32), 0, 4, -1, -1), insert128(v9, as_u32(f32_fma(v16, as_f32((uint32_t)v9) * as_f32((uint32_t)v9), as_f32((uint32_t)v14))), 0, 32), 0, 1, 4, -1), v_shuffle32x4(v13, v13, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v8, as_u32(v20 - v19), 0, 32), insert128(v8, as_u32(f32_fma(v16, as_f32((uint32_t)v8) * as_f32((uint32_t)v8), as_f32((uint32_t)v14))), 0, 32), 0, 4, -1, -1), insert128(v9, as_u32(v22 + v24), 0, 32), 0, 1, 4, -1), v_shuffle32x4(v13, v13, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(insert128(v7, as_u32(f32_fma(v16, as_f32((uint32_t)v7) * as_f32((uint32_t)v7), as_f32((uint32_t)v14))), 0, 32), insert128(v8, as_u32(v20 + v19), 0, 32), 0, 4, -1, -1), insert128(v9, as_u32(v21 - v23), 0, 32), 0, 1, 4, -1), v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
        }
    }
    return;
}

void sub_1451b6cf0(void *a1, int32_t a2)
{
    int32_t v1;
    void *v2, *v4, *v6, *v7;
    uint64_t v3;
    v256_t v5;

    if (a2 <= 34) {
        v1 = 35 - a2;
        v2 = a1;
        v3 = (uint32_t)(v1 > 1 ? v1 : 1);
        do {
            v4 = v2 + ((int64_t)a2 << 6);
            v5 = *(v256_u *)v4;
            *(v256_u *)(v2 + 32) = *(v256_u *)(v4 + 32);
            *(v256_u *)v2 = v5;
            v2 = v2 + 64;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v6 = a1 + 2368;
    *(uint32_u *)v6 = *(uint32_u *)v6 - a2;
    v7 = a1 + 2292;
    *(uint32_u *)v7 = *(uint32_u *)v7 - a2;
    return;
}

int8_t sub_1451b6d50(void *a1, struct s_1451b6d50_1 *a2, struct s_1451b6d50_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v3, v9;
    uint32_t v2, v6, v8, v12, v14, v17;
    struct s_1451b6d50_32 *v4;
    uint16_t v5, v11, v16;
    uint8_t v7, v36, v37;
    struct s_1451b6d50_33 *v10;
    bool v13, v18;
    struct s_1451b6d50_34 *v15;
    void *v19;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;

    v1 = a5;
    if (a2->f0x1b_8 >= a3->f0x1b_8) {
        return 0;
    }
    v2 = a2->f0x4_32;
    if ((uint16_t)v2 > 4799) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v2 << 3) + 3120);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x8_16;
            v6 = v2 >> 16;
            v7 = v4->f0x48_16 != 0;
            if (v6 >= v5 || ((v5 != 0) | v7) == 0) {
                v3 = 0;
            } else {
                v3 = (uint64_t)v6 * 52 + v4->f0x0_64;
            }
        }
    }
    v8 = a3->f0x4_32;
    if ((uint16_t)v8 > 4799) {
        v9 = 0;
    } else {
        v10 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v8 << 3) + 3120);
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v11 = v10->f0x8_16;
            v12 = v8 >> 16;
            v13 = v10->f0x48_16 != 0;
            if (v12 >= v11 || ((v11 != 0) | v13) == 0) {
                v9 = 0;
            } else {
                v9 = (uint64_t)v12 * 52 + v10->f0x0_64;
            }
        }
    }
    v14 = a2->f0x0_32;
    if ((uint16_t)v14 > 4799) {
        return 0;
    }
    v15 = *(ptr_u *)(a1 + ((uint64_t)(uint16_t)v14 << 3) + 3120);
    if (v15 == NULL) {
        return 0;
    }
    v16 = v15->f0x8_16;
    v17 = v14 >> 16;
    v18 = v15->f0x48_16 != 0;
    if (v17 >= v16) {
        return 0;
    }
    if (((v16 != 0) | v18) == 0 || v3 == 0 || v9 == 0) {
        return 0;
    }
    v19 = (void *)v15->f0x0_64;
    if (v19 == NULL) {
        return 0;
    }
    v20 = *(uint128_u *)v3;
    v21 = v_fsub32x4(v20, *(uint128_u *)(v19 + (uint64_t)v17 * 52));
    v22 = v_fsub32x4(*(uint128_u *)v9, v20);
    v23 = v_shuffle32x4(v_shuffle32x4(v21, v21, 1, 1, 3, 3), v21 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, -1, -1);
    v24 = v_shuffle32x4(v23, v21, 0, 1, -1, 5);
    v25 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v31 = rsqrtps(v29);
    v32 = rsqrtps(v30);
    v33 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v23, v22), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32));
    v34 = (uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = movemask32x4(v_fcmp_uge32x4(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3d0f5c293d0f5c29, 0x3d0f5c293d0f5c29)));
    if (v1 != 0) {
        *(uint8_t *)v1 = v36 == 0;
    }
    if (a4 != NULL) {
        v37 = v36 == 0;
        *(uint8_t *)a4 = (a3->f0x1b_8 * (uint32_t)a3->f0x1a_8 == 0) & v37;
        v1 = (v1 & 0xffffffffffffff00) | v37;
    }
    if (v36 != 0) {
        return (v_fcmp_uge32x4(0, v35) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return 0;
}

void sub_1451b6fb0(struct s_1451b6fb0_0 *a1)
{
    int32_t v1;
    uint128_t v2, v4, v6, v7;
    void *v3;
    uint64_t v5;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_68;

    v1 = a1->f0x940_32;
    if (v1 >= 3) {
        a1->f0x28_32 = 0x7f7fffff;
        *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 6) + 40) = 0x7f7fffff;
        v2 = *(uint128_t *)((void *)a1 + 64);
        v3 = (void *)a1 + 128;
        v4 = *(uint128_t *)a1;
        v5 = (int64_t)v1 - 2;
        for (;;) {
            v6 = *(uint128_t *)v3;
            local_98 = v4;
            local_88 = v2;
            local_78 = v6;
            sub_1451c1310(&local_68, &local_98, &local_88, &local_78);
            *(uint32_u *)(v3 - 24) = local_68;
            if (v5 == 1) {
                return;
            }
            v3 = v3 + 64;
            v4 = v2;
            v5 = v5 - 1;
            v2 = v6;
        }
    }
    if (v1 >= 1) {
        v7 = (uint64_t)((int64_t)v1 - 1);
        a1->f0x28_32 = 0x7f7fffff;
        if (((uint8_t)(~v_slt64x2(v_shuffle64x2(v7, v7, 0, 0) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000000001, 0x8000000000000001)) >> 64) & 1) != 0) {
            a1->f0x68_32 = 0x7f7fffff;
        }
    }
    return;
}

void sub_1451b70e0(struct s_1451b70e0_0 *a1)
{
    int32_t v1, v2;
    uint64_t v3;
    uint128_t v4, v6, v7, v8, v9, v10, v13, v14, v15, v16;
    void *v5;
    float v11, v12;

    v1 = a1->f0x940_32;
    v2 = v1 - 1;
    if (v1 >= 2) {
        v3 = 0;
        v4 = *(uint128_t *)a1;
        do {
            v5 = (void *)a1 + v3;
            v6 = *(uint128_t *)(v5 + 64);
            v7 = v_fsub32x4(v4, v6);
            v8 = v_fsub32x4(v6, v4);
            v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v12 = as_f32(rsqrtss(as_u32(v11)));
            *(uint32_u *)(v5 + 48) = as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11) & (uint32_t)-(int32_t)(1.1754944e-38f <= v11);
            v13 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            *(uint128_t *)(v5 + 16) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v8);
            v3 = v3 + 64;
            v4 = v6;
        } while ((uint64_t)(uint32_t)v2 << 6 != v3);
    }
    *(uint128_t *)((void *)a1 + ((int64_t)v2 << 6) + 16) = *(uint128_t *)((void *)a1 + ((int64_t)v1 << 6) - 112);
    return;
}

void sub_1451b7220(struct s_1451b7220_0 *a1, uint64_t a2, uint64_t a3)
{
    uint128_t xmm0;
    uint64_t r9;
    uint64_t r10;
    uint32_t v1, v2, v9, v15, v21, v26, v28, v33, v34, v46, v49, v54, v64, v65;
    uint64_t v3, v6, v7, v12, v13, v16, v17;
    struct s_1451b7220_41 *v4;
    float v5, v14, v29, v30, v37, v41, v55, v56, v57, v58, v60, v61, v68, v70, v71;
    struct s_1451b7220_42 *v8;
    struct s_1451b7220_34 *v10;
    uint8_t v11, v31, v62;
    struct s_1451b7220_36 *v18;
    struct s_1451b7220_35 *v19;
    uint16_t v20, v48;
    bool v22;
    void *v23, *v24, *v25, *v35, *v40, *v44, *v50, *v51, *v66;
    uint128_t v27, v36, v38, v45, v52, v59, v67, v69;
    struct s_1451b7220_40 *v32;
    int32_t v39, v43;
    int64_t v42, v53;
    struct s_1451b7220_37 *v47;
    struct s_1451b7220_38 *v63;
    uint8_t local_e4[28];
    uint8_t local_c4[12];

    v1 = a1->f0x940_32;
    *(uint64_u *)&local_e4[12] = a2;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14abbef40;
    if (v2 - a1->f0x944_32 > 0x4e20) {
        v3 = *(uint64_u *)&local_e4[12];
        *(uint32_u *)local_e4 = 0x3f4ccccd;
        *(uint32_u *)local_c4 = 0x3f99999a;
        if (v3 != 0) {
            v4 = *(ptr_u *)&local_e4[12];
            sub_14082bfe0(sub_144eb3750(v4->f0x9c_32), v4, local_e4, local_c4);
            v5 = *(float_u *)local_c4;
            xmm0 = *(uint32_u *)local_e4;
            a3 = (uint32_t)a3;
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
        } else {
            v5 = 1.2f;
            xmm0 = 0x3f4ccccd;
        }
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        a1->f0x948_f32 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), (v5 - as_f32((uint32_t)xmm0)) * 3.051851e-5f, as_f32((uint32_t)xmm0));
        a1->f0x944_32 = v2;
    }
    if (*(int32_u *)&g_14a04ec04 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a04ec04);
        a3 = (uint32_t)a3;
        if (*(uint32_u *)&g_14a04ec04 != -1) {
            xmm0 = __clobbered_xmm0;
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
        } else {
            v8 = (struct s_1451b7220_42 *)sub_1408a3de0(0);
            if (v8 == NULL) {
                v9 = 0x3f19999a;
            } else {
                v9 = v8->f0x8_32;
            }
            *(uint32_u *)&g_14a04ec00 = v9;
            ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_14a04ec04,   &xmm0);
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
        }
    }
    if (*(uint64_u *)&local_e4[12] != 0) {
        v10 = *(ptr_u *)(*(uint64_u *)&local_e4[12] + 32);
    } else {
        if ((~(uint32_t)a3 & 0x3fffff) == 0) {
            *(uint64_u *)&local_e4[20] = 0;
            v11 = 0;
            goto L_b10;
        }
        v10 = (struct s_1451b7220_34 *)sub_144e929d0((uint32_t)a3);
        r9 = __clobbered_r9;
    }
    if (v10 == NULL) {
        *(uint64_u *)&local_e4[20] = 0;
    } else {
        v12 = v10->f0x60_64;
        v13 = ((uint64_t (*)(FD_ANYARGS))sub_1402ecc90)(v12, v10->f0x68_32,   &xmm0);
        *(uint64_u *)&local_e4[20] = v13;
        if (v13 == 0) {
            *(uint64_u *)&local_e4[20] = sub_1402ed0e0(v12);
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
        } else {
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
        }
    }
    if (*(uint64_u *)&local_e4[12] != 0) {
        v11 = (uint8_t)sub_14515d960(*(uint64_u *)&local_e4[12]);
    } else {
        v11 = 0;
    }
L_b10:
    if ((int32_t)a1->f0x940_32 < 1) {
        return;
    }
    v14 = a1->f0x2c_f32;
    v15 = a1->f0x20_32;
    v16 = (uint64_t)v15 & 0xffff;
    if (v16 == 0xffff) {
        v17 = 0xffffffff;
        *(uint64_u *)&local_e4[4] = 0;
        v18 = NULL;
    } else if ((uint32_t)v16 > 4799) {
        v17 = 0xffffffff;
        *(uint64_u *)&local_e4[4] = 0;
        v18 = NULL;
    } else {
        v19 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v16 << 3) + 3120);
        if (v19 == NULL) {
            v17 = 0xffffffff;
            *(uint64_u *)&local_e4[4] = 0;
            v18 = NULL;
        } else {
            v20 = v19->f0x8_16;
            v21 = v15 >> 16;
            *(uint64_u *)&local_e4[4] = 0;
            v22 = v19->f0x48_16 != 0;
            if (v21 >= v20) {
                r9 = v20;
                v17 = 0xffffffff;
                v18 = NULL;
            } else if (((v20 != 0) | v22) == 0) {
                r9 = v20;
                v17 = 0xffffffff;
                v18 = NULL;
            } else {
                v23 = (void *)v19->f0x0_64;
                if (v23 == NULL) {
                    r9 = v20;
                    v17 = 0xffffffff;
                    *(uint64_u *)&local_e4[4] = 0;
                    v18 = NULL;
                } else {
                    v24 = v23 + (uint64_t)v21 * 52;
                    v25 = v24 + 12;
                    v26 = *(uint32_u *)v25;
                    v17 = (uint32_t)-(int32_t)((v26 & 0x16) == 0);
                    if (*(uint64_u *)&local_e4[12] != 0) {
                        sub_1451b7bf0(*(uint64_u *)&local_e4[12], insert128(xmm0, *(uint16_u *)(v24 + 36), 0, 16), *(uint8_t *)(v24 + 43),   &v27);
                        v28 = *(uint32_u *)v25;
                        r9 = __clobbered_r9;
                        r10 = __clobbered_r10;
                    } else {
                        __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v24 + 36),   &v27);
                        v28 = v26;
                        r9 = v20;
                    }
                    if ((v28 >> 17) & 1) {
                        v27 = 0x41fa57a8;
                    }
                    v14 = as_f32((uint32_t)v27) * a1->f0x948_f32;
                    if (*(uint64_u *)&local_e4[20] == 0) {
                        v29 = a1->f0x28_f32;
                        if (!(800.0f >= v29)) {
                            *(uint64_u *)&local_e4[4] = 0;
                            v18 = NULL;
                        } else {
                            v30 = v29 * 0.0033333334f;
                            v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 < 0.0f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3f4ccccc, as_u32(f32_fma(f32_min_x86(1.0f, v30), 0.79999995f, 0.1f)), 0, 32))) * v14;
                            *(uint64_u *)&local_e4[4] = 0;
                            v18 = NULL;
                        }
                    } else {
                        v31 = *(uint8_t *)(v24 + 42);
                        sub_1402ef680(local_e4, v31);
                        if (*(uint32_u *)local_e4 != 0) {
                            sub_1402ef680(local_e4, v31);
                            v32 = *(ptr_u *)&local_e4[20];
                            v33 = *(uint32_u *)local_e4;
                            v34 = v32->f0x0_32;
                            v35 = (void *)v32->f0x8_64;
                            *(uint64_u *)&local_e4[4] = v33;
                            v18 = (struct s_1451b7220_36 *)sub_1402eccc0(v34, v35, v33);
                            if (v18 == NULL) {
                                r9 = __clobbered_r9;
                                r10 = __clobbered_r10;
                                v18 = NULL;
                            } else {
                                v36 = sub_14515d830(v18->f0x1c_32, v18->f0x20_32, v11);
                                v37 = a1->f0x28_f32;
                                if (as_f32((uint32_t)v36) > v37) {
                                    v38 = sub_1451b7a00(v18, v37, v11);
                                    v14 = f32_min_x86(v14, as_f32((uint32_t)v38) * *(float_u *)&g_14a04ec00);
                                }
                                v14 = f32_min_x86(v14, as_f32((uint32_t)sub_14515d830(v18->f0xc_32, v18->f0x10_32, v11)) + 5.0f);
                                r9 = __clobbered_r9;
                                r10 = __clobbered_r10;
                            }
                        } else {
                            *(uint64_u *)&local_e4[4] = 0;
                            v18 = NULL;
                        }
                    }
                }
            }
        }
    }
    a1->f0x2c_f32 = v14;
    v39 = a1->f0x940_32;
    if (v39 < 2) {
        return;
    }
    *(uint64_u *)&local_c4[4] = *(uint64_u *)&g_14a9e88c0;
    v40 = (void *)a1 + 120;
    v41 = 0.0f;
    v42 = 1;
    v43 = v39;
    do {
        v44 = v40 - 12;
        v45 = *(uint32_u *)v44;
        v46 = *(uint32_u *)(v40 - 24);
        if ((uint16_t)v46 != 0xffff && (uint16_t)v46 <= 4799) {
            v47 = *(ptr_u *)(*(uint64_u *)&local_c4[4] + ((uint64_t)(uint16_t)v46 << 3) + 3120);
            if (v47 != NULL) {
                v48 = v47->f0x8_16;
                r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v47->f0x48_16 != 0);
                if (v48 == 0) {
                    r9 = (uint32_t)r10;
                } else {
                    r9 = (r9 & 0xffffffffffffff00) | 1;
                }
                v49 = v46 >> 16;
                if (v49 < v48) {
                    if ((uint8_t)r9 != 0) {
                        v50 = (void *)v47->f0x0_64;
                        if (v50 != NULL) {
                            v51 = v50 + (uint64_t)v49 * 52;
                            if ((uint32_t)v17 == -1) {
                                if ((*(uint8_t *)(v51 + 12) & 0x16) != 0) {
                                    v17 = (uint32_t)v42;
                                    v41 = 0.0f;
                                } else {
                                    v17 = 0xffffffff;
                                }
                            }
                            if (*(uint64_u *)&local_e4[12] != 0) {
                                sub_1451b7bf0(*(uint64_u *)&local_e4[12], insert128(v45, *(uint16_u *)(v51 + 36), 0, 16), *(uint8_t *)(v51 + 43),   &v52);
                                *(uint64_u *)&local_c4[4] = *(uint64_u *)&g_14a9e88c0;
                                r9 = __clobbered_r9;
                                r10 = __clobbered_r10;
                            } else {
                                __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v51 + 36),   &v52);
                            }
                            if ((*(uint8_t *)(v51 + 14) & 2) != 0) {
                                v52 = 0x41fa57a8;
                            }
                            if ((uint32_t)v17 != -1) {
                                v53 = (int32_t)v17;
                                if (v42 <= v53) {
                                    v54 = v17;
                                } else {
                                    v55 = *(float_u *)((void *)a1 + (v53 << 6) + 44);
                                    if (!(v55 > as_f32((uint32_t)v52))) {
                                        v54 = 0xffffffff;
                                    } else if (v42 <= (int32_t)(v17 + 1)) {
                                        v52 = (uint128_t)as_u32(v55);
                                        v54 = v17;
                                    } else {
                                        v56 = v41 + *(float_u *)(v40 - 72);
                                        v57 = f32_fma(v56, -0.25f, v55);
                                        if (!(v57 > as_f32((uint32_t)v52))) {
                                            v17 = 0xffffffff;
                                        }
                                        v52 = v_select32x4(insert128(v52, (uint32_t)-(int32_t)(as_f32((uint32_t)v52) < v57), 0, 32), (uint128_t)as_u32(v55), v52);
                                        v41 = v56;
                                        v54 = v17;
                                    }
                                }
                            } else {
                                v54 = 0xffffffff;
                            }
                            v58 = as_f32((uint32_t)v52) * a1->f0x948_f32;
                            v59 = insert128(v52, as_u32(v58), 0, 32);
                            if (*(uint64_u *)&local_e4[20] == 0) {
                                v60 = *(float_u *)(v40 - 16);
                                if (800.0f >= v60) {
                                    v61 = v60 * 0.0033333334f;
                                    v59 = insert128(v52, as_u32(v58 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v61 < 0.0f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x3f4ccccc, as_u32(f32_fma(f32_min_x86(1.0f, v61), 0.79999995f, 0.1f)), 0, 32)))), 0, 32);
                                }
                            } else {
                                v62 = *(uint8_t *)(v51 + 42);
                                sub_1402ef680(local_e4, v62);
                                if ((uint32_t)*(uint64_u *)&local_e4[4] != *(uint32_u *)local_e4) {
                                    sub_1402ef680(local_e4, v62);
                                    v63 = *(ptr_u *)&local_e4[20];
                                    v64 = *(uint32_u *)local_e4;
                                    v65 = v63->f0x0_32;
                                    v66 = (void *)v63->f0x8_64;
                                    *(uint64_u *)&local_e4[4] = v64;
                                    v18 = (struct s_1451b7220_36 *)sub_1402eccc0(v65, v66, v64);
                                    r9 = __clobbered_r9;
                                    r10 = __clobbered_r10;
                                }
                                if (v18 != NULL) {
                                    v67 = sub_14515d830(v18->f0x1c_32, v18->f0x20_32, v11);
                                    v68 = *(float_u *)(v40 - 16);
                                    if (as_f32((uint32_t)v67) > v68) {
                                        v69 = sub_1451b7a00(v18, v68, v11);
                                        v59 = insert128(v52, as_u32(f32_min_x86(v58, as_f32((uint32_t)v69) * *(float_u *)&g_14a04ec00)), 0, 32);
                                        r9 = __clobbered_r9;
                                        r10 = __clobbered_r10;
                                    }
                                    v59 = insert128(v59, as_u32(f32_min_x86(as_f32((uint32_t)v59), 5.0f + as_f32((uint32_t)sub_14515d830(v18->f0xc_32, v18->f0x10_32, v11)))), 0, 32);
                                }
                            }
                            v70 = *(float_u *)(v40 - 76);
                            v71 = 0.8f * v70;
                            v45 = v_select32x4(insert128(v59, (uint32_t)-(int32_t)(as_f32((uint32_t)v59) < v71), 0, 32), insert128(0x3f4ccccd, as_u32(v71), 0, 32), insert128(0x3f99999a, as_u32(f32_min_x86(1.2f * v70, as_f32((uint32_t)v59))), 0, 32));
                            v43 = a1->f0x940_32;
                            goto continue_b47;
                        }
                    }
                }
            }
        }
        v54 = v17;
    continue_b47:
        *(uint32_u *)v44 = v45;
        v42 = v42 + 1;
        v40 = v40 + 64;
        v17 = v54;
    } while (v42 < v43);
    return;
}
