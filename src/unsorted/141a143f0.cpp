#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a143f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140052c00.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070440.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400c7b50.h"
#include "unsorted/14013b010.h"
#include "unsorted/1401936f0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/14026db50.h"
#include "unsorted/14095e9b0.h"
#include "unsorted/14156d030.h"
#include "unsorted/1415c30d0.h"
#include "unsorted/141728a50.h"
#include "unsorted/141c54ca0.h"
#include "unsorted/141c54d80.h"
#include "unsorted/141fffdd0.h"
#include "unsorted/14208b540.h"
#include "unsorted/142d75890.h"
#include "unsorted/143198ec0.h"
#include "unsorted/143c9ab60.h"
#include "unsorted/143cae340.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e634f0.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145d3ba80.h"

void class_1463d21c0::vf11(struct s_141a143f0_1 *a2)
{
    struct s_141a143f0_33 *v1;
    struct s_141a143f0_34 *v2;
    void *v3, *v9, *v11, *v13, *v15, *v50, *v51, *v52, *v53, *v54, *v55, *v56;
    uint32_t v4, v5, v21;
    struct s_141a143f0_35 *v6;
    uint8_t v7, v19, v27, v28, v29, v31, v58, v60;
    uint64_t v8, v20, v23, v25, v26, v30, v32, v39, v57;
    uint128_t v10, v12, v14, v16, v34, v36, v41, v43, v44, v45, v46, v47, v48, v49, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83;
    struct s_141a143f0_36 *v17;
    bool v18, v33, v40;
    struct s_141a143f0_40 *v22;
    struct s_141a143f0_39 *v24;
    struct s_141a143f0_41 *v35, *v38, *v42;
    struct s_141a143f0_43 *v37;
    struct s_141c54d80_0 *v59;
    uint8_t local_1c1;
    uint8_t local_1c0[24];
    uint8_t local_1a8[32];
    uint8_t local_188[144];
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_141a143f0_33 *)this->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141a143f0_34 *)a2->f0x30_64;
    sub_14095f180(((void *)(sub_144d9fa40(v2->f0x9c_32))), 1, 0);
    local_1c1 = a2->f0x2c_8 ^ 1;
    v3 = (void *)a2->f0x8_64;
    v4 = v1->f0x900_32;
    v5 = a2->f0x10_32;
    if (v4 != v5) {
        v6 = (struct s_141a143f0_35 *)sub_144e371c0(v2->f0x9c_32);
        if (v6 != NULL) {
            v6->f0x62_8 = 1;
        }
    } else if (a2->f0x28_8 == 0) {
        return;
    }
    v7 = *(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192);
    if (v7 == 255) {
        v8 = 0;
    } else {
        v8 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)v7 << 3) + 16);
    }
    v9 = ((char *)((void *)v2)) + 64;
    v10 = *(uint128_t *)v9;
    v11 = ((char *)((void *)v2)) + 80;
    v12 = *(uint128_t *)v11;
    v13 = ((char *)((void *)v2)) + 96;
    v14 = *(uint128_t *)v13;
    v15 = ((char *)((void *)v2)) + 112;
    v16 = *(uint128_t *)v15;
    v1->f0x900_32 = a2->f0x10_32;
    v1->f0x908_64 = a2->f0x20_64;
    v17 = (struct s_141a143f0_36 *)sub_144e63d10(v2->f0x9c_32);
    v18 = v17 == NULL;
    if (!v18) {
        sub_143cae4e0(((void *)(*(uint64_u *)(v17->f0x860_64 + 8))));
    }
    *(uint64_u *)local_1c0 = v8;
    *(ptr_u *)&local_1c0[8] = v3;
    *(ptr_u *)&local_1c0[16] = a2;
    if (v5 > 4) {
        v19 = 0;
    } else {
        switch ((uint64_t)v5) {
        case 0:
            *(ptr_u *)local_188 = (void *)&g_1462f9ce8;
            *(v256_u *)&local_188[16] = v256(0, 0, 0, 0);
            *(v256_u *)&local_188[48] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_188[80] = 0;
            v20 = a2->f0x20_64;
            *(ptr_u *)local_f8 = (void *)&g_14669fb40;
            *(uint32_u *)&local_f8[8] = 0;
            *(uint64_u *)&local_f8[16] = v20;
            *(ptr_u *)&local_f8[24] = local_188;
            sub_1431a17e0(((struct s_1431a17e0_0 *)(local_1c0)), ((uint64_t)(local_f8)));
            sub_141fffdd0(local_1a8, v2);
            v21 = *(uint32_u *)local_1a8;
            if (v21 == 0) {
                v22 = NULL;
            } else {
                v23 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v21 << 4);
                if (*(uint16_u *)(v23 + 8) != (uint16_t)(v21 >> 16)) {
                    v22 = NULL;
                } else {
                    v24 = ((struct s_141a143f0_39 *)(*(ptr_u *)v23));
                    if (v24 == NULL) {
                        v22 = NULL;
                    } else if ((v24->f0x154_8 & 1) == 0) {
                        v22 = NULL;
                    } else {
                        v22 = (struct s_141a143f0_40 *)v24->f0x48_64;
                        if (v22 != NULL) {
                            if (!(((uint32_t)28 >> (v22->f0x30_32 & 0x1f)) & 1)) {
                                v22 = NULL;
                            }
                        }
                    }
                }
            }
            v25 = v2->f0x38_64;
            v26 = ((uint64_t)(((struct class_1462f7170 *)((struct class_1462f7170 *)v2))->vf31()));
            v27 = (v25 != v26) | *(uint8_t *)&local_188[81];
            *(ptr_u *)&local_1a8[24] = v22;
            v28 = v22 != NULL;
            if (!v18 && v22 != NULL) {
                v28 = (v17->f0x23b_8 & 0x40) == 0;
            }
            v29 = v27 & 1;
            v30 = sub_1431a1a30(&local_1c1, v2, ((struct s_1431a1a30_2 *)(local_188)), a2->f0x14_32, a2->f0x18_32, 1, v29, v28);
            if (((~v27 | (uint8_t)v30) & 1) == 0) {
                v19 = *(uint8_t *)&local_188[80];
                v31 = (sub_14156d030(((struct s_1401f7500_46 *)(v17)), 1) & 0xffffffffffffff00) | 3;
            } else {
                v31 = 2 - v29;
                v19 = v29;
            }
            v1->f0x910_8 = v31;
            if (v28 != 0) {
                sub_145d3ba80(v2, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_1a8[24])), *(uint64_u *)local_1a8);
            }
            break;
        case 1:
            *(ptr_u *)local_188 = (void *)&g_1462f9ce8;
            *(v256_u *)&local_188[16] = v256(0, 0, 0, 0);
            *(v256_u *)&local_188[48] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_188[80] = 0;
            v32 = a2->f0x20_64;
            *(ptr_u *)local_f8 = (void *)&g_14669fb40;
            *(uint32_u *)&local_f8[8] = 1;
            *(uint64_u *)&local_f8[16] = v32;
            *(ptr_u *)&local_f8[24] = local_188;
            sub_1431a17e0(((struct s_1431a17e0_0 *)(local_1c0)), ((uint64_t)(local_f8)));
            v33 = v4 != 3;
            if (v33) {
                v34 = 0;
            } else {
                v35 = (struct s_141a143f0_41 *)v2->f0x38_64;
                if (v35 == NULL || v35->f0x156_8 != 1) {
                    v34 = 0;
                } else {
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v36);
                    sub_14026db50(local_1a8, v35, (uint32_t)(uint16_t)v36 | 0x10000);
                    v34 = *(uint128_t *)local_1a8;
                }
            }
            sub_1431a1a30(&local_1c1, v2, ((struct s_1431a1a30_2 *)(local_188)), a2->f0x14_32, a2->f0x18_32, 0, 0, 0);
            v37 = (struct s_141a143f0_43 *)sub_144d9f7c0(v2->f0x9c_32);
            if (v37 != NULL) {
                v37->f0x140c_32 = 0;
                v37->f0x141c_32 = 0;
                *(uint128_t *)(((char *)((void *)v37)) + 4640) = 0;
            }
            v1->f0x910_8 = 2;
            if (v18) {
                v19 = 1;
            } else {
                sub_141728a50(v17);
                v17->f0xb79_8 = v17->f0xb79_8 & 0xef;
                v17->f0x904_32 = 0;
                if (v33) {
                    v19 = 1;
                } else {
                    v38 = (struct s_141a143f0_41 *)v2->f0x38_64;
                    if (v38 == NULL) {
                        v19 = 1;
                    } else if ((v38->f0x1a_8 & 0x20) != 0) {
                        v19 = 1;
                    } else {
                        local_d8 = v34;
                        sub_1401e3b80(v17, &local_d8);
                        v19 = 1;
                    }
                }
            }
            break;
        case 2:
            *(v256_u *)&local_188[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_188[16] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_188[80] = 0;
            *(ptr_u *)local_188 = (void *)&g_1463d2318;
            *(uint128_t *)&local_188[96] = 0;
            *(uint128_u *)&local_188[105] = 0;
            v39 = a2->f0x20_64;
            *(ptr_u *)local_f8 = (void *)&g_14669fb40;
            *(uint32_u *)&local_f8[8] = 2;
            *(uint64_u *)&local_f8[16] = v39;
            *(ptr_u *)&local_f8[24] = local_188;
            sub_1431a17e0(((struct s_1431a17e0_0 *)(local_1c0)), ((uint64_t)(local_f8)));
            v40 = v4 != 3;
            if (v40) {
                v41 = 0;
            } else {
                v42 = (struct s_141a143f0_41 *)v2->f0x38_64;
                if (v42 == NULL || v42->f0x156_8 != 1) {
                    v41 = 0;
                } else {
                    __unknown("unlifted vcvtps2ph",   -1.0f,   &v43);
                    sub_14026db50(local_1a8, v42, (uint32_t)(uint16_t)v43 | 0x10000);
                    v41 = *(uint128_t *)local_1a8;
                }
            }
            sub_1431a1a30(&local_1c1, v2, ((struct s_1431a1a30_2 *)(local_188)), a2->f0x14_32, a2->f0x18_32, 0, 0, 0);
            if (!v18) {
                if (*(uint8_t *)&local_188[120] == 1) {
                    v44 = *(uint32_u *)&local_188[96];
                    v45 = *(uint32_u *)&local_188[100];
                    v46 = *(uint32_u *)&local_188[104];
                    v47 = *(uint32_u *)&local_188[108];
                    v48 = *(uint32_u *)&local_188[112];
                    v49 = *(uint32_u *)&local_188[116];
                    v50 = *(ptr_u *)(v17->f0x860_64 + 8);
                    v51 = ((char *)(v50)) + 112;
                    *(uint128_t *)v51 = v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), *(uint128_u *)v51, 0, 1, 2, 7);
                    v52 = ((char *)(v50)) + 128;
                    *(uint128_t *)v52 = v_shuffle32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)v52, 0, 1, 2, 7);
                    v53 = ((char *)(v50)) + 144;
                    *(uint128_t *)v53 = v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)v53, 0, 1, 2, 7);
                    v54 = ((char *)(v50)) + 160;
                    *(uint128_t *)v54 = v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)v54, 0, 1, 2, 7);
                    v55 = ((char *)(v50)) + 176;
                    *(uint128_t *)v55 = v_shuffle32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)v55, 0, 1, 2, 7);
                    v56 = ((char *)(v50)) + 192;
                    *(uint128_t *)v56 = v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), *(uint128_u *)v56, 0, 1, 2, 7);
                }
                if (v40) {
                    sub_141728a50(v17);
                } else {
                    local_c8 = v41;
                    sub_1401e3b80(v17, &local_c8);
                    sub_14208b540(v17, 1.0f, 1000.0f, 0.0);
                    sub_143ca5090(v17, __noarg, __noarg, __noarg);
                }
            }
            v1->f0x910_8 = 1;
            v19 = 1;
            break;
        case 3:
            if (v4 == 3) {
                if ((uint8_t)(v1->f0x910_8 == 3) != a2->f0x29_8) {
                    return;
                }
            }
            *(ptr_u *)local_f8 = (void *)&g_1461981b8;
            v57 = a2->f0x20_64;
            *(ptr_u *)local_188 = (void *)&g_14669fb40;
            *(uint32_u *)&local_188[8] = 3;
            *(uint64_u *)&local_188[16] = v57;
            *(ptr_u *)&local_188[24] = local_f8;
            sub_1431a17e0(((struct s_1431a17e0_0 *)(local_1c0)), ((uint64_t)(local_188)));
            if (a2->f0x2a_8 != 0) {
                v19 = 0;
            } else {
                v58 = a2->f0x29_8;
                v59 = (struct s_141c54d80_0 *)sub_1450f21c0(v2->f0x9c_32);
                if (v58 != 1) {
                    v60 = 3;
                    if (v59 != NULL) {
                        sub_141c54ca0(v59, a2->f0x14_32);
                    }
                } else {
                    v60 = 2;
                    if (v59 != NULL) {
                        v61 = a2->f0x14_32;
                        if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                            sub_1455db8cc(&g_14ab767b8);
                            if (*(uint32_u *)&g_14ab767b8 == -1) {
                                *(uint64_u *)&g_14ab767a0 = 0;
                                sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                                sub_1455db934(&g_14ab767b8);
                            }
                        }
                        sub_142d92900(v59, v61);
                    }
                }
                v1->f0x910_8 = v60;
                v19 = 0;
            }
            break;
        case 4:
            if (!v18) {
                sub_141728a50(v17);
            }
            v1->f0x910_8 = 0;
            v19 = 0;
            break;
        default:
            __unreachable();
        }
    }
    v62 = *(uint128_t *)v15;
    *(uint128_t *)&local_188[128] = v_sub16x8(v16, v62);
    v63 = v_shuffle32x4(v_fsub32x4(v16, v62), *(uint128_u *)&local_188[128], 0, 1, 2, 7);
    v64 = *(uint128_t *)v9;
    v65 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v66 = v_fmuladd32x4(v_shuffle64x2(v65, v65, 1, 3), 0x4200000042000000, v63);
    v67 = *(uint128_t *)v11;
    v68 = *(uint128_t *)v13;
    *(ptr_u *)local_188 = (void *)&g_1463d2320;
    v69 = v_shuffle32x4(v67, 0, 0, 4, 1, 5);
    v70 = v_shuffle32x4(v_fmul32x4(v68, v66), 0, 0, 1, 2, 7);
    v71 = v_shuffle32x4(v64, v68, 0, 4, 1, 5);
    v72 = v_shuffle32x4(v_fmul32x4(v66, v64), 0, 0, 1, 2, 7);
    v73 = v_shuffle32x4(v_fmul32x4(v66, v67), 0, 0, 1, 2, 7);
    v74 = v_shuffle32x4(v_shuffle32x4(v64, v68, 2, 6, 3, 7), v_shuffle32x4(v67, 0, 2, 6, 3, 7), 0, 4, 1, 5);
    v75 = v_shuffle32x4(v71, v69, 0, 4, 1, 5);
    v76 = v_shuffle32x4(v71, v69, 2, 6, 3, 7);
    v77 = (uint32_t)v10;
    v78 = v_fadd32x4(v_shuffle32x4(v72, v73, 0, 2, 4, 6), v_shuffle32x4(v72, v73, 1, 3, 5, 7));
    v79 = v_fadd32x4(v_shuffle32x4(v67, v_shuffle32x4(v68, v67, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v80 = (uint32_t)v12;
    *(uint128_t *)&local_188[16] = v_fmuladd32x4(v74, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v75, v_shuffle32x4(v77, v77, 0, 0, 0, 0))));
    v81 = (uint32_t)v14;
    *(uint128_t *)&local_188[32] = v_fmuladd32x4(v74, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v75, v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
    v82 = v_fadd32x4(v_shuffle32x4(v70, v73, 0, 2, 4, 6), v_shuffle32x4(v70, v73, 1, 3, 5, 7));
    *(uint128_t *)&local_188[48] = v_fmuladd32x4(v74, v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_fmuladd32x4(v76, v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_fmul32x4(v75, v_shuffle32x4(v81, v81, 0, 0, 0, 0))));
    v83 = rcpps(v79);
    *(uint128_t *)&local_188[64] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v83, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))), v83, v83), v_fadd32x4(v_shuffle32x4(v78, v82, 0, 2, 4, 6), v_shuffle32x4(v78, v82, 1, 3, 5, 7)));
    *(uint32_u *)&local_188[80] = v4;
    *(uint32_u *)&local_188[84] = v5;
    *(uint8_t *)&local_188[88] = v19;
    sub_1431a17e0(((struct s_1431a17e0_0 *)(local_1c0)), ((uint64_t)(local_188)));
    return;
}
