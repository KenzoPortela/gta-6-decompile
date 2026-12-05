#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442d2020.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400044d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000a040.h"
#include "unsorted/14000a690.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006e840.h"
#include "unsorted/140095710.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f1480.h"
#include "unsorted/1401774e0.h"
#include "unsorted/1401a7520.h"
#include "unsorted/140315ab0.h"
#include "unsorted/14044d9e0.h"
#include "unsorted/1406bd310.h"
#include "unsorted/140a173f0.h"
#include "unsorted/14143b0f0.h"
#include "unsorted/1414a32c0.h"
#include "unsorted/1417b13a0.h"
#include "unsorted/141b40fc0.h"
#include "unsorted/142462d30.h"
#include "unsorted/14300af80.h"
#include "unsorted/1440a9ca0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fab520.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1451ae770.h"
#include "unsorted/1451d3090.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1453159b0.h"
#include "unsorted/14531ddb0.h"
#include "unsorted/14546b690.h"
#include "unsorted/14547cdc0.h"

void sub_1442d2020(struct s_1442d2060_0 *a1)
{
    sub_1442d2030(a1); return;
}

void sub_1442d2030(struct s_1442d2060_0 *a1)
{
    sub_1442d2060(a1, 0, 0xb14f571a);
    sub_1442d2060(a1, 1, 0x4666f78); return;
}

void sub_1442d2060(struct s_1442d2060_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v7, v13, v14, v17, v42, v48, v61, v62, v63, v76, v92, v95, v99;
    struct s_1442d2060_32 *v2;
    uint32_t v3, v6, v8, v10, v11, v24, v32, v41, v47, v50, v51, v69, v93, v98, v101, v102, v110, v111,
        v116, v117;
    struct s_140315fb0_0 *v4;
    struct s_1442d2060_33 *v5, *v46, *v97;
    struct s_1442d2060_34 *v9;
    uint128_t v12, v25, v29, v40, v52, v53, v54, v55, v56, v57, v58, v59, v64, v65, v67, v68, v70, v71,
        v72, v73, v74, v75, v79, v80, v81, v82, v85, v86, v88, v89, v90, v91, v103, v104, v105, v109,
        v115, v118;
    void *v15, *v26, *v27, *v60, *v66, *v77;
    uint8_t v16, v19, v20, v21, v22, v23, v28, v31, v94;
    struct s_14547cdc0_0 *v18;
    struct s_1442d2060_35 *v30;
    v256_t v33, v34, v35, v36, v37, v38;
    bool v39;
    struct s_1442d3060_2 *v43;
    struct s_1442d2060_38 *v44;
    float v45, v83, v84, v87, v96;
    struct s_1442d2060_39 *v49;
    struct s_1442d2060_41 *v78;
    struct s_1442d2060_42 *v100;
    struct s_1442d2060_43 *v106, *v112;
    struct s_1442d2060_44 *v107, *v113;
    struct s_1442d2060_45 *v108, *v114;
    uint32_t local_f3c;
    uint128_t local_f38;
    uint128_t local_f28;
    uint8_t local_f18[48];
    uint8_t local_ed8[32];
    uint128_t local_eb8;
    uint128_t local_ea8;
    uint8_t local_e98[16];
    uint128_t local_e88;
    uint128_t local_e78;
    uint8_t local_e68[16];
    uint128_t local_e58;
    uint8_t local_e48[40];
    uint8_t local_e20[1256];
    uint8_t local_938[40];
    uint8_t local_910[1133];
    uint8_t local_498[400];
    uint8_t local_308[572];

    v1 = a2;
    v2 = (struct s_1442d2060_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    v3 = v2->f0x9c_32;
    v4 = (struct s_140315fb0_0 *)sub_14531ddb0(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_1442d2060_33 *)a1->f0x50_64;
    v6 = v5->f0x328_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (v7 == 0x1ffff) {
        *(uint128_t *)local_e48 = *(uint128_t *)(((char *)((void *)v5)) + 48);
        v8 = v3;
    } else {
        v9 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v9 == NULL) {
            *(uint128_t *)local_e48 = *(uint128_t *)(((char *)((void *)v5)) + 48);
            v8 = v3;
        } else {
            v10 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
            if (((v10 >> 17) & 0x3ff) != v6 >> 22) {
                *(uint128_t *)local_e48 = *(uint128_t *)(((char *)((void *)v5)) + 48);
                v8 = v3;
            } else {
                v11 = v9->f0x30_32;
                if ((v10 & v11) != v11) {
                    *(uint128_t *)local_e48 = *(uint128_t *)(((char *)((void *)v5)) + 48);
                    v8 = v3;
                } else if (v9->f0x0_64 == 0) {
                    *(uint128_t *)local_e48 = *(uint128_t *)(((char *)((void *)v5)) + 48);
                    v8 = v3;
                } else {
                    *(uint128_t *)local_938 = *(uint128_t *)(((char *)((void *)v5)) + 96);
                    sub_1417b1710(v6, v5->f0x330_64, ((struct s_140005a50_0 *)(local_e48)), local_938);
                    v8 = v2->f0x9c_32;
                }
            }
        }
    }
    v12 = *(uint32_u *)&local_e48[8];
    v13 = sub_144d9fa40(v8);
    v14 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
    v15 = (void *)(v13 + v14);
    v16 = *(uint8_t *)(((char *)(v15)) + 24);
    if (v16 != 30) {
        v17 = (__clobbered_rdx & 0xffffffffffffff00) | v16;
        v18 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v13 + ((uint64_t)(uint8_t)v17 << 3) + 160)));
    } else {
        v19 = *(uint8_t *)(((char *)(v15)) + 25);
        if (v19 != 30) {
            v17 = (v14 & 0xffffffffffffff00) | v19;
            v18 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v13 + ((uint64_t)(uint8_t)v17 << 3) + 160)));
        } else {
            v20 = *(uint8_t *)(((char *)(v15)) + 26);
            if (v20 != 30) {
                v17 = (v14 & 0xffffffffffffff00) | v20;
                v18 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v13 + ((uint64_t)(uint8_t)v17 << 3) + 160)));
            } else {
                v21 = *(uint8_t *)(((char *)(v15)) + 27);
                if (v21 != 30) {
                    v17 = (v14 & 0xffffffffffffff00) | v21;
                    v18 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v13 + ((uint64_t)(uint8_t)v17 << 3) + 160)));
                } else {
                    v22 = *(uint8_t *)(((char *)(v15)) + 28);
                    if (v22 != 30) {
                        v17 = (v14 & 0xffffffffffffff00) | v22;
                        v18 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v13 + ((uint64_t)(uint8_t)v17 << 3) + 160)));
                    } else {
                        v23 = *(uint8_t *)(((char *)(v15)) + 29);
                        v17 = (v14 & 0xffffffffffffff00) | v23;
                        if (v23 != 30) {
                            v18 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v13 + ((uint64_t)(uint8_t)v17 << 3) + 160)));
                        } else {
                            v18 = NULL;
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)VCALL(v2, 81)(v2, v17)   == 0) {
        v24 = 0xffffffff;
    } else {
        sub_14006e840(((struct class_146699e40 *)(VCALL(v2, 21)(v2))), ((struct s_14002cac0_1 *)(local_938)), a3);
        if (*(uint8_t *)local_938 == 0) {
            v24 = 0xffffffff;
        } else {
            v24 = *(uint32_u *)&local_938[4];
        }
    }
    sub_14547cdc0(v18, ((struct s_1400095e0_35 *)(local_938)));
    sub_1440a9ca0(((struct s_1440a9ca0_0 *)(local_938)), v24, local_e48);
    v25 = *(uint128_t *)&local_e48[16];
    sub_144e2aa90(local_938);
    v26 = ((char *)((void *)a1)) + (v1 << 6);
    v27 = ((char *)(v26)) + 176;
    v28 = *(uint8_t *)v27;
    if ((v28 & 4) != 0) {
        return;
    }
    v29 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v30 = (struct s_1442d2060_35 *)a1->f0x8_64;
    if ((v28 & 2) == 0) {
        v31 = v28;
    } else {
        *(v256_u *)&local_f18[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_f18 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_f18[32] = 0xffffffff00000000;
        *(uint16_u *)&local_f18[40] = 0xffff;
        *(uint32_u *)&local_498[368] = 0;
        *(uint128_u *)&local_498[376] = 0;
        *(ptr_u *)&local_498[392] = local_308;
        *(uint32_u *)&local_498[384] = 6;
        *(uint64_u *)&local_308[48] = 128;
        *(uint32_u *)&local_308[568] = 0;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_e48)));
        if (*(uint8_t *)(*(uint64_u *)local_e48 + 30) != 3) {
            memcpy(local_938, local_e48, 1296);
        } else {
            v32 = *(uint32_u *)&local_e48[36];
            *(v256_u *)local_938 = *(v256_u *)local_e48;
            *(uint64_u *)&local_938[32] = 256;
            if (v32 != 0) {
                local_f3c = a2;
                if (v32 >= 257) {
                    *(uint32_u *)&local_938[32] = v32;
                }
                memcpy(local_910, local_e20, (uint64_t)v32 << 2);
                *(uint32_u *)&local_938[36] = v32;
                v1 = local_f3c;
            }
            v33 = *(v256_u *)&local_e20[1056];
            v34 = *(v256_u *)&local_e20[1088];
            v35 = *(v256_u *)&local_e20[1024];
            *(v256_u *)&local_910[1101] = *(v256_u *)&local_e20[1101];
            *(v256_u *)&local_910[1088] = v34;
            *(v256_u *)&local_910[1056] = v33;
            v36 = *(v256_u *)&local_e20[1144];
            v37 = *(v256_u *)&local_e20[1176];
            *(v256_u *)&local_910[1024] = v35;
            *(v256_u *)local_498 = v36;
            *(v256_u *)&local_498[32] = v37;
            v38 = *(v256_u *)&local_e20[1224];
            *(v256_u *)&local_498[64] = *(v256_u *)&local_e20[1208];
            *(v256_u *)&local_498[80] = v38;
        }
        *(ptr_u *)local_e48 = local_f18;
        *(ptr_u *)local_938 = local_498;
        *(uint128_u *)&local_e48[8] = 0;
        local_e58 = v25;
        *(uint64_u *)&local_e48[24] = 0x1ffffffff;
        *(uint32_u *)&local_e48[32] = 0;
        *(uint8_t *)&local_e48[36] = 0;
        v39 = (uint8_t)sub_1442d2cd0(a1, &local_e58, v12, ((struct s_140095710_0 *)(local_938)), ((uint64_t)(local_e48))) == 0;
        if (!v39) {
            if (!(v30->f0x3c_f32 > *(float_u *)&local_f18[24])) {
                v40 = *(uint128_t *)local_f18;
                goto L_b33;
            }
        }
        if ((*(uint8_t *)v27 & 1) == 0) {
            v40 = *(uint128_t *)local_f18;
        } else {
            sub_1442d2f90(a1, local_ed8, (uint32_t)v1);
            v40 = v_shuffle32x4(v25, (uint128_t)*(uint32_u *)&local_ed8[8], 0, 1, 4, 3);
            sub_1442d2f90(a1, local_e68, (uint32_t)v1);
        }
    L_b33:
        if (!v39) {
            v41 = *(uint32_u *)&local_f18[32];
            v42 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v41 << 4);
            if (*(uint16_u *)(v42 + 8) != (uint16_t)(v41 >> 16)) {
                v43 = NULL;
            } else {
                v44 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v42));
                if (v44 == NULL || (v44->f0x154_8 & 1) == 0) {
                    v43 = NULL;
                } else {
                    v43 = (struct s_1442d3060_2 *)v44->f0x48_64;
                }
            }
            v45 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - *(uint32_u *)((*(uint8_t *)v27 & 1) != 0 ? (uint64_t)v26 + 160 : (uint64_t)&g_14abbef40)) / (v30->f0x40_f32 * 1000.0f);
            if (1.0f > v45) {
                v46 = (struct s_1442d2060_33 *)a1->f0x50_64;
                v47 = v46->f0x328_32;
                v48 = (uint64_t)v47 & 0x1ffff;
                if (v48 == 0x1ffff) {
                    local_f38 = *(uint128_t *)(((char *)((void *)v46)) + 64);
                } else {
                    v49 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v47 >> 17) & 0x1f) << 3))));
                    if (v49 == NULL) {
                        local_f38 = *(uint128_t *)(((char *)((void *)v46)) + 64);
                    } else {
                        v50 = *(uint32_u *)(v49->f0x28_64 + (v48 << 2));
                        if (((v50 >> 17) & 0x3ff) != v47 >> 22) {
                            local_f38 = *(uint128_t *)(((char *)((void *)v46)) + 64);
                        } else {
                            v51 = v49->f0x30_32;
                            if ((v50 & v51) != v51) {
                                local_f38 = *(uint128_t *)(((char *)((void *)v46)) + 64);
                            } else if (v49->f0x0_64 == 0) {
                                local_f38 = *(uint128_t *)(((char *)((void *)v46)) + 64);
                            } else {
                                *(uint128_t *)local_ed8 = *(uint128_t *)(((char *)((void *)v46)) + 112);
                                sub_141b40fc0(v47, v46->f0x330_64, ((struct s_140005a50_0 *)(&local_f38)), local_ed8);
                            }
                        }
                    }
                }
                v52 = v30->f0x44_32;
                v53 = v30->f0x48_32;
                v54 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), u128(0x3f800000, 0x0), v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), local_f38, v40));
                v55 = v_fsub32x4(v40, v54);
                v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = rsqrtps(v58);
                sub_144e71130(*(uint32_u *)&local_e48[24]);
                *(uint16_u *)&local_e48[30] = 0;
                *(uint32_u *)&local_e48[32] = 0;
                v60 = *(ptr_u *)local_e48;
                if (v60 != NULL) {
                    memset(v60, 0, (uint32_t)*(uint16_u *)&local_e48[28] << 6);
                    if (*(uint16_u *)&local_e48[28] != 0) {
                        v61 = 0;
                        v62 = 42;
                        do {
                            v61 = v61 + 1;
                            v63 = *(uint64_u *)local_e48 + v62;
                            *(uint64_u *)(v63 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v63 = 0;
                            *(uint16_u *)(v63 - 2) = 0xffff;
                            v62 = v62 + 64;
                        } while (v61 < *(uint16_u *)&local_e48[28]);
                    }
                }
                v64 = v30->f0x64_32;
                v65 = v_shuffle32x4(v64, v64, 0, 0, 0, 0);
                v66 = (void *)sub_144febb80(local_938);
                *(uint128_t *)local_ed8 = v54;
                local_f38 = v65;
                *(uint128_t *)&local_ed8[16] = v_fmuladd32x4(v65, v_fcmp_olt32x4(0, v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v55), v40);
                sub_1453159b0(v66, local_ed8, &local_f38);
                if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_938)), 0) != 0) {
                    v67 = *(uint128_t *)local_f18;
                    local_eb8 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    sub_144dc3790(&local_eb8, &local_e78);
                    v68 = *(uint128_t *)(((char *)((void *)v2)) + 80);
                    v69 = *(uint32_u *)&local_f18[32];
                    v70 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    v73 = rsqrtps(v72);
                    v74 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v_fmul32x4(v_fsub32x4(v67, local_e78), v68)), 0, 0, 1, 2, 7);
                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    v76 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v69 << 4);
                    if (*(uint16_u *)(v76 + 8) != (uint16_t)(v69 >> 16)) {
                        v77 = NULL;
                    } else {
                        v78 = ((struct s_14044d9e0_33 *)(*(ptr_u *)v76));
                        if (v78 == NULL || (v78->f0x154_8 & 1) == 0) {
                            v77 = NULL;
                        } else {
                            v77 = (void *)v78->f0x48_64;
                        }
                    }
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) > -0.1f && v43 == v77) {
                        v79 = v_shuffle64x2(v40, v40, 1, 2);
                        v40 = v_shuffle32x4(v_fmuladd32x4(v_fsub32x4(v40, v67), v_shuffle32x4((uint128_t)as_u32(v45), (uint128_t)as_u32(v45), 0, 0, 0, 0), v67), insert128(v79, as_u32(f32_max_x86(as_f32((uint32_t)v79), as_f32((uint32_t)v_shuffle64x2(v67, v67, 1, 2)))), 0, 32), 0, 1, 4, 3);
                    }
                }
            }
            v80 = v_fsub32x4(v40, v25);
            v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
            v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
            v83 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7)));
            v84 = as_f32(rsqrtss(as_u32(v83)));
            v85 = v30->f0x54_32;
            v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v83), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v84 * v84 * v83, -0.5f, 0.5f), v84, v84) * v83), 0, 32))) > as_f32((uint32_t)v86)) {
                v40 = v_fmuladd32x4(v86, v80, v25);
            }
            if ((*(uint8_t *)v27 & 1) != 0) {
                sub_1442d2f90(a1, local_ed8, (uint32_t)v1);
                v87 = *(float_u *)&g_14abbef4c * v30->f0x14_f32 / (v30->f0x10_f32 + 1.0f);
                v88 = *(uint128_t *)local_ed8;
                v89 = v_fsub32x4(v40, v88);
                v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
                v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7))) > v87 * v87) {
                    v40 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v87), (uint128_t)as_u32(v87), 0, 0, 0, 0), v89, v88);
                }
            }
            local_e88 = v40;
            sub_1442d3060(a1, (uint32_t)v1, v43, &local_e88);
        }
        sub_144e510e0(((struct class_1463708a0 *)(local_e48)));
        *(uint64_u *)&local_308[48] = 128;
        *(uint32_u *)&local_498[388] = 0;
        v92 = *(uint64_u *)&local_498[392];
        if ((uint64_t)local_308 != v92 && v92 != 0) {
            sub_144d9c130(v92);
        }
        *(uint32_u *)&local_498[384] = 6;
        *(uint64_u *)&local_498[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_938)));
        v31 = *(uint8_t *)v27;
    }
    if ((v31 & 1) == 0) {
        return;
    }
    v93 = *(uint32_u *)(((char *)(v26)) + 156);
    v94 = v30->f0x50_8;
    v95 = *(uint64_u *)(((char *)(v26)) + 144);
    v96 = a1->f0x74_f32 + *(float_u *)(((char *)(v26)) + 152);
    sub_1442d2f90(a1, local_e48, (uint32_t)v1);
    v97 = (struct s_1442d2060_33 *)a1->f0x50_64;
    v98 = v97->f0x328_32;
    v99 = (uint64_t)v98 & 0x1ffff;
    if (v99 == 0x1ffff) {
        local_f28 = *(uint128_t *)(((char *)((void *)v97)) + 48);
    } else {
        v100 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v98 >> 17) & 0x1f) << 3))));
        if (v100 == NULL) {
            local_f28 = *(uint128_t *)(((char *)((void *)v97)) + 48);
        } else {
            v101 = *(uint32_u *)(v100->f0x28_64 + (v99 << 2));
            if (((v101 >> 17) & 0x3ff) != v98 >> 22) {
                local_f28 = *(uint128_t *)(((char *)((void *)v97)) + 48);
            } else {
                v102 = v100->f0x30_32;
                if ((v101 & v102) != v102) {
                    local_f28 = *(uint128_t *)(((char *)((void *)v97)) + 48);
                } else if (v100->f0x0_64 == 0) {
                    local_f28 = *(uint128_t *)(((char *)((void *)v97)) + 48);
                } else {
                    *(uint128_t *)local_938 = *(uint128_t *)(((char *)((void *)v97)) + 96);
                    sub_1417b1710(v98, v97->f0x330_64, ((struct s_140005a50_0 *)(&local_f28)), local_938);
                }
            }
        }
    }
    v103 = v_fsub32x4(*(uint128_t *)local_e48, local_f28);
    v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
    if (!(10000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))))) {
        sub_1442d3180(a1);
    } else {
        v106 = (struct s_1442d2060_43 *)a1->f0x48_64;
        v107 = (struct s_1442d2060_44 *)v106->f0x28_64;
        v108 = (struct s_1442d2060_45 *)v106->f0x30_64;
        if (v108 == NULL) {
            v109 = *(uint32_u *)(((char *)((void *)v30)) + ((uint64_t)(v107->f0x40_32 == 0) << 2) + 28);
        } else {
            v108->f0x8_32 = v108->f0x8_32 + 1;
            v109 = *(uint32_u *)(((char *)((void *)v30)) + ((uint64_t)(v107->f0x40_32 == 0) << 2) + 28);
            v110 = v108->f0x8_32;
            v108->f0x8_32 = v110 - 1;
            if (v110 == 1) {
                VCALL(v108, 1)(v108, 10000.0f);
                v111 = v108->f0xc_32;
                v108->f0xc_32 = v111 - 1;
                if (v111 == 1) {
                    VCALL(v108, 2)(v108);
                }
            }
        }
        v112 = (struct s_1442d2060_43 *)a1->f0x48_64;
        v113 = (struct s_1442d2060_44 *)v112->f0x28_64;
        v114 = (struct s_1442d2060_45 *)v112->f0x30_64;
        if (v114 == NULL) {
            v115 = *(uint32_u *)(((char *)((void *)v30)) + ((uint64_t)(v113->f0x40_32 != 0) << 2) + 36);
        } else {
            v114->f0x8_32 = v114->f0x8_32 + 1;
            v115 = *(uint32_u *)(((char *)((void *)v30)) + ((uint64_t)(v113->f0x40_32 != 0) << 2) + 36);
            v116 = v114->f0x8_32;
            v114->f0x8_32 = v116 - 1;
            if (v116 == 1) {
                VCALL(v114, 1)(v114);
                v117 = v114->f0xc_32;
                v114->f0xc_32 = v117 - 1;
                if (v117 == 1) {
                    VCALL(v114, 2)(v114);
                }
            }
        }
        v118 = v_shuffle32x4(v109, v115, 0, 4, 2, 3);
        sub_140a19030(((struct s_140a19030_0 *)(local_938)));
        *(uint64_u *)local_e98 = v95;
        *(float_u *)&local_e98[8] = v96;
        *(uint8_t *)&local_910[166] = (uint32_t)v1 != 0;
        *(uint32_u *)&local_e98[12] = v93;
        sub_1406becb0(local_938, local_e98);
        *(uint32_u *)&local_910[156] = ((uint32_t)v94 << 4) | 4;
        *(uint16_u *)&local_910[164] = 0;
        *(uint128_u *)&local_910[116] = insert128(0, (uint64_t)v_select32x4(v_fcmp_oeq32x4(v118, 0), u128(0x42c8000042c80000, 0x42c8000042c80000), v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v118)), 64, 64);
        if (v30->f0x51_8 == 1) {
            local_ea8 = v29;
            sub_1424649b0(local_938, &local_ea8);
        }
        *(uint64_u *)&local_910[104] = *(uint64_u *)(((char *)(v26)) + 168);
        sub_1451d3090(v4, ((struct s_140315ed0_1 *)(local_938)));
    }
    return;
}

int32_t sub_1442d2cd0(struct s_1442d2cd0_0 *a1, void *a2, float a3, struct s_1442d2cd0_3 *a4, uint64_t a5)
{
    struct s_1442d2cd0_32 *v1;
    struct class_1462f7170 *v2;
    struct s_1442d2cd0_33 *v3, *v5;
    struct s_1442d2cd0_34 *v4, *v6;
    uint128_t v7, v8, v19;
    struct s_1442d2cd0_35 *v9;
    struct s_1442d2cd0_37 *v10, *v17, *v18;
    uint64_t v11, v12, v13, v14, v16;
    uint16_t v15;
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;

    v1 = (struct s_1442d2cd0_32 *)a5;
    v2 = (struct class_1462f7170 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    local_a8 = *(uint128_t *)a2;
    v3 = (struct s_1442d2cd0_33 *)a1->f0x8_64;
    v4 = (struct s_1442d2cd0_34 *)a1->f0x48_64;
    sub_1442d3280(v3->f0x58_32, v3->f0x5c_32, ((struct s_1400df830_33 *)(v4->f0x28_64)), ((struct s_140003fc0_36 *)(v4->f0x30_64)), ((uint64_t)(&local_98)), ((uint64_t)(&local_a8)), a3, 1);
    local_b8 = *(uint128_t *)a2;
    v5 = (struct s_1442d2cd0_33 *)a1->f0x8_64;
    v6 = (struct s_1442d2cd0_34 *)a1->f0x48_64;
    sub_1442d3280(v5->f0x58_32, v5->f0x5c_32, ((struct s_1400df830_33 *)(v6->f0x28_64)), ((struct s_140003fc0_36 *)(v6->f0x30_64)), ((uint64_t)(local_78)), ((uint64_t)(&local_b8)), a3, 0);
    local_c0 = (uint64_t)v2;
    v7 = local_98;
    v8 = *(uint32_u *)(a1->f0x8_64 + 96);
    v9 = (struct s_1442d2cd0_35 *)sub_144febb80(a4);
    local_88 = v7;
    local_68 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    sub_1453159b0(v9, &local_88, &local_68);
    a4->f0x618_64 = (uint64_t)v1;
    if (v1->f0x20_32 == 3) {
        sub_144e71130(v1->f0x18_32);
        v1->f0x1e_16 = 0;
        v1->f0x20_32 = 0;
        v10 = (struct s_1442d2cd0_37 *)v1->f0x0_64;
        if (v10 == NULL) goto L_b8;
        memset(v10, 0, (uint32_t)v1->f0x1c_16 << 6);
        if (v1->f0x1c_16 != 0) {
            v11 = 0;
            v12 = 42;
            do {
                v11 = v11 + 1;
                v13 = v1->f0x0_64 + v12;
                *(uint64_u *)(v13 - 10) = 0xffffffff00000000;
                *(uint8_t *)v13 = 0;
                *(uint16_u *)(v13 - 2) = 0xffff;
                v12 = v12 + 64;
            } while (v11 < v1->f0x1c_16);
        }
    }
    v14 = v1->f0x0_64;
    if (v14 == 0) {
    L_b8:
        sub_144ec6720();
        v15 = v1->f0x1c_16;
        v16 = (uint32_t)v15 << 6;
        v17 = (struct s_1442d2cd0_37 *)sub_144f97130(v16);
        if (v15 != 0 && v17 != NULL) {
            v18 = v17;
            do {
                *(v256_u *)(((char *)((void *)v18)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v18 = v256(0, 0, 0, 0);
                v18->f0x20_64 = 0xffffffff00000000;
                v18->f0x28_16 = 0xffff;
                v18 = ((struct s_1400d2070_32 *)(((char *)((void *)v18)) + 64));
            } while ((uint64_t)v18 != (uint64_t)v17 + v16);
        }
        v1->f0x0_64 = (uint64_t)v17;
        sub_144ec6670();
        v1->f0x24_8 = 1;
        v14 = v1->f0x0_64;
    }
    sub_144f65500(((struct class_146208640 *)(a4->f0x0_64)), ((void *)(v14)), v1->f0x1c_16, 0);
    *(ptr_u *)(a4->f0x0_64 + 16) = v1;
    v9->f0x60_8 = 1;
    a4->f0x470_64 = 0x4002084;
    sub_1451ae770(a4, &local_c0, 1, 224);
    a4->f0x478_64 = 0x800000;
    a4->f0x480_64 = 0x80000;
    ((void (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)(v2))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v19);
    a4->f0x488_32 = v19;
    return sub_1400d0610(a4, 0);
}

void sub_1442d2f90(void *a1, void *a2, uint32_t a3)
{
    void *v1, *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = ((char *)(a1)) + ((uint64_t)a3 << 6);
    v2 = *(ptr_u *)(((char *)(v1)) + 168);
    if (v2 == NULL) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(v1)) + 144);
        return;
    }
    v3 = *(uint32_u *)(((char *)(v1)) + 144);
    v4 = *(uint128_t *)(((char *)(v2)) + 112);
    v5 = *(uint32_u *)(((char *)(v1)) + 148);
    v6 = *(uint32_u *)(((char *)(v1)) + 152);
    v7 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 80), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(v2)) + 64), v4)));
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_shuffle32x4(v7, v4, 0, 1, 2, 7);
    v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v9));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v4), 0, 1, 2, 7);
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
    return;
}

int8_t sub_1442d3060(void *a1, uint64_t a2, struct s_1442d3060_2 *a3, void *a4)
{
    uint64_t v1;
    void *v2, *v3, *v4;
    struct s_1452dfd90_0 *v5;
    uint8_t v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (uint32_t)a2;
    v2 = ((char *)(a1)) + (v1 << 6);
    v3 = ((char *)(v2)) + 176;
    if ((*(uint8_t *)v3 & 1) == 0) {
        if (a3 == NULL || !(((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1)) {
            v4 = ((char *)(v2)) + 168;
            if (*(uint64_u *)v4 != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v5 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
                if (v5 != NULL) {
                    sub_1452dfd90(v5, v4);
                }
                *(uint64_u *)v4 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            } else {
                v1 = a2;
            }
        } else {
            sub_14546b690(((char *)(v2)) + 168, a3);
        }
        local_48 = *(uint128_t *)a4;
        sub_1442d3200(a1, v1, &local_48);
        *(uint128_t *)(((char *)(v2)) + 128) = *(uint128_t *)(((char *)(v2)) + 144);
        *(uint8_t *)v3 = *(uint8_t *)v3 | 1;
        *(uint32_u *)(((char *)(v2)) + 160) = *(uint32_u *)&g_14abbef40;
    } else {
        local_38 = *(uint128_t *)a4;
        sub_1442d3200(a1, (uint32_t)a2, &local_38);
    }
    v6 = ~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(v2)) + 144) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
    if ((v6 & 7) != 0) {
        *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfe;
    }
    return v6;
}

void sub_1442d3180(struct s_1442d3180_0 *a1)
{
    struct s_144db7a60_0 *v1;
    uint32_t v2, v3;
    struct s_14143b0f0_0 *v4;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
    if (*(int8_t *)(sub_144fa1860(v2) + 3652) < 0) {
        return;
    }
    if ((a1->f0xb0_8 & 1) == 0 && (a1->f0xf0_8 & 1) == 0) {
        v3 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
        v4 = (struct s_14143b0f0_0 *)sub_14531ddb0(v3);
        if (v4 != NULL) {
            sub_14143b0f0(v4, 1, 1, 0); return;
        }
    }
    return;
}

void *sub_1442d3200(void *a1, uint32_t a2, void *a3)
{
    void *v1, *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = ((char *)(a1)) + ((uint64_t)a2 << 6);
    v2 = ((char *)(v1)) + 128;
    v3 = *(ptr_u *)(((char *)(v1)) + 168);
    if (v3 == NULL) {
        *(uint128_t *)(((char *)(v1)) + 144) = *(uint128_t *)a3;
        return v2;
    }
    v4 = *(uint128_t *)(((char *)(v3)) + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v5, v5, 1, 3)), 0x4200000042000000, v_fneg32x4(v4)), *(uint128_u *)a3);
    v7 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)(((char *)(v3)) + 64)), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)(((char *)(v3)) + 80)), 0, 0, 1, 2, 7);
    v9 = v_shuffle32x4(v_fmul32x4(v6, *(uint128_u *)(((char *)(v3)) + 96)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v8, 0, 2, 4, 6), v_shuffle32x4(v9, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v7, v8, 0, 2, 4, 6), v_shuffle32x4(v7, v8, 1, 3, 5, 7));
    *(uint128_t *)(((char *)(v1)) + 144) = v_fadd32x4(v_shuffle32x4(v11, v10, 0, 2, 4, 6), v_shuffle32x4(v11, v10, 1, 3, 5, 7));
    return v2;
}

float sub_1442d3280(uint128_t a1, uint128_t a2, struct s_1442d3280_2 *a3, struct s_1442d3280_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    float v1;
    uint8_t v2;
    struct s_1442d3280_32 *v3;
    uint32_t v4, v5, v6, v7;

    v1 = as_f32(a7);
    v2 = a8;
    v3 = (struct s_1442d3280_32 *)a5;
    *(uint128_t *)v3 = *(uint128_t *)a6;
    if (v2 == 0) {
        a1 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (a4 == NULL) {
        v4 = a3->f0x40_32;
    } else {
        a4->f0x8_32 = a4->f0x8_32 + 1;
        v4 = a3->f0x40_32;
        v5 = a4->f0x8_32;
        a4->f0x8_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(a4, 1)(a4);
            v6 = a4->f0xc_32;
            a4->f0xc_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(a4, 2)(a4);
            }
        }
    }
    if (v4 == 0) {
        v7 = as_u32(as_f32((uint32_t)a1) + v3->f0x8_f32);
    } else {
        v7 = as_u32(as_f32((uint32_t)a1) + v1);
    }
    v3->f0x8_32 = v7;
    return as_f32(v7);
}
