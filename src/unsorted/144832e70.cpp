#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144832e70.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014650.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140092750.h"
#include "unsorted/140092760.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/140164480.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1409d9030.h"
#include "unsorted/141254e70.h"
#include "unsorted/1418fb030.h"
#include "unsorted/141932bc0.h"
#include "unsorted/141932c30.h"
#include "unsorted/1421591b3.h"
#include "unsorted/1440aeb60.h"
#include "unsorted/144227a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/14549f490.h"

int32_t sub_144832e70(struct s_144832e70_0 *a1, uint128_t a2, uint64_t a3, void *a4)
{
    void *v1, *v22, *v31, *v33, *v36, *v42, *v46, *v47, *v53, *v55, *v58, *v65, *v67, *v69, *v73, *v76,
        *v79;
    struct s_144832e70_32 *v2, *v72, *v77;
    uint32_t v3, v9, v13, v15, v17, v18, v24, v25, v28, v29, v30, v32, v35, v39, v40, v41, v43, v44, v45,
        v54, v57, v64, v66, v68, v70;
    struct s_144832e70_33 *v4;
    struct s_144832e70_34 *v5;
    int32_t v6, v7, v10, v48, v49;
    uint64_t v8, v12, v19, v34, v56, v75, v80, v81;
    uint128_t v11, v14, v16, v51, v52, v59, v60, v62, v63, v78;
    float v20, v21, v26, v27, v37, v38, v50, v61;
    struct s_140092760_0 *v23;
    struct s_144832e70_35 *v71;
    uint16_t v74;
    uint8_t local_1b8[16];
    uint32_t local_19c;
    uint8_t local_198[32];
    uint8_t local_178[12];
    uint8_t local_16c[12];
    uint8_t local_160[40];
    uint8_t local_138[44];
    uint8_t local_108[16];
    uint8_t local_f8[16];

    memcpy(((char *)((void *)a1)) + 2368, a4, 160);
    v1 = (void *)a1->f0x888_64;
    *(uint32_u *)v1 = *(uint32_u *)v1 & 0xfffffffb;
    a1->f0x938_64 = 0;
    *(uint128_t *)local_198 = 0;
    *(uint128_t *)local_1b8 = 0;
    v2 = (struct s_144832e70_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_144832e70_33 *)v2->f0x20_64;
        *(uint64_u *)local_138 = v4->f0x40_64;
        *(uint64_u *)&local_138[8] = 0xffffffff;
        *(uint64_u *)&local_138[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_138[24] = 0;
        *(uint64_u *)&local_138[32] = 0x3f80000000000000;
        *(uint32_u *)&local_138[40] = 0xfcd1c1be;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_138)));
        v5 = ((struct s_140014650_34 *)(*(ptr_u *)local_138));
        v6 = *(uint32_u *)&local_138[8];
        v7 = v5->f0x1c_32 & 0x7fffffff;
        if (((v6 >= v7) | (v6 < *(int32_u *)&local_138[16])) != 0) {
            v3 = 0;
        } else {
            v8 = v5->f0x20_64;
            *(ptr_u *)&local_160[16] = a4;
            *(ptr_u *)&local_160[24] = v2;
            *(uint64_u *)&local_160[32] = a3;
            if (((v8 == 0xffffffffffffffe0 - (uint64_t)v5) | (v8 == 1)) != 0) {
                v3 = 0;
            } else {
                *(uint64_u *)&local_198[24] = 0;
                v9 = v6;
                v10 = v7;
                v11 = 0;
                v12 = 0;
                v13 = 0;
                v14 = 0;
                v15 = 0;
                v16 = 0;
                v17 = 0;
                v18 = 0;
                for (;;) {
                    v19 = v5->f0x20_64;
                    if (v19 == 1) {
                        v20 = as_f32((uint32_t)v11);
                        v21 = as_f32((uint32_t)v16);
                        break;
                    }
                    if (v19 == 0xffffffffffffffe0 - (uint64_t)v5) {
                        v20 = as_f32((uint32_t)v11);
                        v21 = as_f32((uint32_t)v16);
                        break;
                    }
                    v22 = ((char *)((void *)v5)) + 32 + v19 + (uint64_t)(uint32_t)((int32_t)(v9 + *(uint32_u *)&local_138[12]) % v10) * 80;
                    if ((uint8_t)sub_141932fe0(((struct s_140008a30_3 *)(local_16c)), ((struct s_140008a30_3 *)(local_178)), ((struct s_1400525e0_35 *)(v22)), v4, a1->f0x20_64, a1->f0x58_32, a1->f0x6c_32) == 0) {
                        v3 = 0;
                        goto L_b36;
                    }
                    sub_140092750(local_160, sub_144d9e2f0(((struct s_1400525e0_35 *)(v22)), 0xe6e17f14));
                    v23 = ((struct s_140014c20_0 *)(*(ptr_u *)local_160));
                    local_19c = 0;
                    if ((uint8_t)sub_140092760(v23, &local_19c) != 0) {
                        v24 = local_19c;
                        if (v24 != 0x49f11bde) {
                            v25 = v24;
                        } else {
                            v26 = *(float_u *)&local_16c[4];
                            v27 = as_f32((uint32_t)v11) - v26;
                            if (1e-6f > f32_max_x86(as_f32((uint32_t)(insert128(v11, as_u32(v27), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v27)) {
                                v25 = 0x49f11bde;
                            } else {
                                v28 = *(uint32_u *)local_16c;
                                v29 = *(uint32_u *)&local_16c[8];
                                if ((uint32_t)v12 != v13) {
                                    v30 = v13;
                                    v31 = *(ptr_u *)&local_198[24];
                                    v25 = 0x49f11bde;
                                } else {
                                    v32 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                                    v31 = (void *)sub_144d9c140(4, ((uint64_t)v32 << 3) + ((uint64_t)v32 << 4));
                                    v33 = *(ptr_u *)&local_198[24];
                                    if (v13 != 0) {
                                        v34 = v13;
                                        memcpy(v31, v33, (v34 << 3) + (v34 << 4));
                                    }
                                    if (v33 == NULL) {
                                        v25 = 0x49f11bde;
                                    } else {
                                        sub_144d9c130(((uint64_t)(v33)));
                                        v13 = *(uint32_u *)&local_198[4];
                                        v25 = local_19c;
                                    }
                                    *(ptr_u *)&local_198[8] = v31;
                                    *(uint32_u *)local_198 = v32;
                                    *(ptr_u *)&local_198[24] = v31;
                                    v12 = v13;
                                    v30 = v32;
                                }
                                v35 = v12 + 1;
                                *(uint32_u *)&local_198[4] = v35;
                                v36 = ((char *)(v31)) + (uint64_t)(uint32_t)v12 * 24;
                                *(uint32_u *)v36 = v14;
                                *(uint32_u *)(((char *)(v36)) + 4) = v28;
                                *(uint32_u *)(((char *)(v36)) + 8) = v11;
                                *(float_u *)(((char *)(v36)) + 12) = v26;
                                *(uint32_u *)(((char *)(v36)) + 16) = v15;
                                *(uint32_u *)(((char *)(v36)) + 20) = v29;
                                v12 = v35;
                                v13 = v30;
                            }
                            v11 = *(uint32_u *)&local_178[4];
                            v14 = *(uint32_u *)local_178;
                            v15 = *(uint32_u *)&local_178[8];
                        }
                        if (v25 == 0x9d11e132) {
                            v37 = *(float_u *)&local_16c[4];
                            v38 = as_f32((uint32_t)v16) - v37;
                            if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(insert128(v16, as_u32(v38), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v38))) {
                                v39 = *(uint32_u *)local_16c;
                                v40 = *(uint32_u *)&local_16c[8];
                                v41 = *(uint32_u *)&local_1b8[4];
                                if (v41 != *(uint32_u *)local_1b8) {
                                    v42 = *(ptr_u *)&local_1b8[8];
                                    v43 = v39;
                                    v44 = v40;
                                } else {
                                    *(uint32_u *)&local_160[12] = v40;
                                    *(uint32_u *)&local_160[8] = v39;
                                    v45 = (v41 < 2 ? 1 : v41 >> 1) + v41;
                                    v42 = (void *)sub_144d9c140(4, ((uint64_t)v45 << 3) + ((uint64_t)v45 << 4));
                                    v46 = *(ptr_u *)&local_1b8[8];
                                    if (v41 != 0) {
                                        memcpy(v42, v46, ((uint64_t)v41 << 3) + ((uint64_t)v41 << 4));
                                    }
                                    if (v46 != NULL) {
                                        sub_144d9c130(((uint64_t)(v46)));
                                    }
                                    v44 = *(uint32_u *)&local_160[12];
                                    v43 = *(uint32_u *)&local_160[8];
                                    *(ptr_u *)&local_1b8[8] = v42;
                                    *(uint32_u *)local_1b8 = v45;
                                }
                                *(uint32_u *)&local_1b8[4] = v41 + 1;
                                v47 = ((char *)(v42)) + (uint64_t)v41 * 24;
                                *(uint32_u *)v47 = v17;
                                *(uint32_u *)(((char *)(v47)) + 4) = v43;
                                *(uint32_u *)(((char *)(v47)) + 8) = v16;
                                *(float_u *)(((char *)(v47)) + 12) = v37;
                                *(uint32_u *)(((char *)(v47)) + 16) = v18;
                                *(uint32_u *)(((char *)(v47)) + 20) = v44;
                            }
                            v16 = *(uint32_u *)&local_178[4];
                            v17 = *(uint32_u *)local_178;
                            v18 = *(uint32_u *)&local_178[8];
                        }
                    }
                    sub_14549f490(((struct s_14549f490_0 *)(local_138)));
                    v48 = *(uint32_u *)&local_138[8];
                    if (v48 < *(int32_u *)&local_138[16]) {
                        v20 = as_f32((uint32_t)v11);
                        v21 = as_f32((uint32_t)v16);
                        break;
                    }
                    v5 = ((struct s_140014650_34 *)(*(ptr_u *)local_138));
                    v49 = v5->f0x1c_32 & 0x7fffffff;
                    if (v48 >= v49) {
                        v20 = as_f32((uint32_t)v11);
                        v21 = as_f32((uint32_t)v16);
                        break;
                    }
                    v9 = v48;
                    v10 = v49;
                }
                v50 = as_f32((uint32_t)v14) - as_f32((uint32_t)VCALL(v4, 4)(v4));
                v51 = insert128(v14, as_u32(v50), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                if (!(1e-6f > f32_max_x86(as_f32((uint32_t)v51), v50))) {
                    v52 = VCALL(v4, 4)(v4, v51);
                    if ((uint32_t)v12 != v13) {
                        v53 = *(ptr_u *)&local_198[24];
                    } else {
                        v54 = (v13 > 1 ? v13 >> 1 : 1) + v13;
                        v53 = (void *)sub_144d9c140(4, ((uint64_t)v54 << 3) + ((uint64_t)v54 << 4));
                        v55 = *(ptr_u *)&local_198[24];
                        if (v13 != 0) {
                            v56 = v13;
                            memcpy(v53, v55, (v56 << 3) + (v56 << 4));
                        }
                        if (v55 != NULL) {
                            sub_144d9c130(((uint64_t)(v55)));
                            v13 = *(uint32_u *)&local_198[4];
                        }
                        *(ptr_u *)&local_198[8] = v53;
                        *(uint32_u *)local_198 = v54;
                        v12 = v13;
                    }
                    v57 = v12 + 1;
                    *(uint32_u *)&local_198[4] = v57;
                    v58 = ((char *)(v53)) + (uint64_t)(uint32_t)v12 * 24;
                    *(uint32_u *)v58 = v14;
                    *(uint32_u *)(((char *)(v58)) + 4) = v52;
                    *(float_u *)(((char *)(v58)) + 8) = v20;
                    *(uint32_u *)(((char *)(v58)) + 12) = 0x3f800000;
                    *(uint32_u *)(((char *)(v58)) + 16) = v15;
                    *(uint32_u *)(((char *)(v58)) + 20) = 0x3f800000;
                    v12 = v57;
                }
                v59 = VCALL(v4, 4)(v4);
                v60 = VCALL(v4, 4)(v4);
                v61 = f32_fma(v21, as_f32((uint32_t)v59), -as_f32((uint32_t)v60));
                v62 = insert128(v60, as_u32(v61), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
                if (!(1e-6f > f32_max_x86(as_f32((uint32_t)v62), v61))) {
                    v63 = VCALL(v4, 4)(v4, v62);
                    v64 = *(uint32_u *)&local_1b8[4];
                    if (v64 != *(uint32_u *)local_1b8) {
                        v65 = *(ptr_u *)&local_1b8[8];
                    } else {
                        v66 = (v64 > 1 ? v64 >> 1 : 1) + v64;
                        v65 = (void *)sub_144d9c140(4, ((uint64_t)v66 << 3) + ((uint64_t)v66 << 4));
                        v67 = *(ptr_u *)&local_1b8[8];
                        if (v64 != 0) {
                            memcpy(v65, v67, ((uint64_t)v64 << 3) + ((uint64_t)v64 << 4));
                        }
                        if (v67 != NULL) {
                            sub_144d9c130(((uint64_t)(v67)));
                        }
                        *(ptr_u *)&local_1b8[8] = v65;
                        *(uint32_u *)local_1b8 = v66;
                    }
                    v68 = v64 + 1;
                    *(uint32_u *)&local_1b8[4] = v68;
                    v69 = ((char *)(v65)) + (uint64_t)v64 * 24;
                    *(uint32_u *)v69 = v17;
                    *(uint32_u *)(((char *)(v69)) + 4) = v63;
                    *(float_u *)(((char *)(v69)) + 8) = v21;
                    *(uint32_u *)(((char *)(v69)) + 12) = 0x3f800000;
                    *(uint32_u *)(((char *)(v69)) + 16) = v18;
                    *(uint32_u *)(((char *)(v69)) + 20) = 0x3f800000;
                    v70 = v68;
                } else {
                    v70 = *(uint32_u *)&local_1b8[4];
                }
                if ((uint32_t)v12 == 0 || v70 == 0) {
                    v3 = 0;
                } else {
                    v71 = ((struct s_140164480_33 *)(*(ptr_u *)&local_160[16]));
                    if (v71->f0x2c_8 == 1) {
                        sub_1448336f0(((struct s_1400095e0_32 *)(local_198)));
                        sub_1448336f0(((struct s_1400095e0_32 *)(local_1b8)));
                        v70 = *(uint32_u *)&local_1b8[4];
                        v12 = *(uint32_u *)&local_198[4];
                    }
                    v72 = (struct s_144832e70_32 *)a1->f0x20_64;
                    VCALL(v72, 11)(v72, a2);
                    v73 = ((char *)((void *)a1)) + 56;
                    sub_1418fb030(((struct s_1403c49a0_0 *)(v73)), ((struct s_1418fb030_1 *)(v71)));
                    v74 = *(uint32_u *)a1->f0x888_64 & 2;
                    sub_1448337f0(((struct s_140007b80_0 *)(local_f8)), v70, *(uint64_u *)&local_1b8[8]);
                    v75 = *(uint64_u *)&local_198[8];
                    sub_1448337f0(((struct s_140007b80_0 *)(local_108)), (uint32_t)v12, v75);
                    v76 = *(ptr_u *)&local_160[24];
                    v77 = (struct s_144832e70_32 *)a1->f0x20_64;
                    v78 = VCALL(v76, 1)(v76, __noarg, v75);
                    sub_14217ad60(((struct s_1403c49a0_0 *)(v73)), v78, v77, ((struct s_140045f20_0 *)(local_108)), ((uint64_t)(local_f8)), *(uint64_u *)&local_160[32], (uint8_t)(v74 >> 1));
                    v79 = (void *)a1->f0x888_64;
                    *(uint32_u *)v79 = *(uint32_u *)v79 | 5;
                    v3 = ((uint64_t)v77 & 0xffffffffffffff00) | 1;
                }
            }
        }
    L_b36:
        v80 = *(uint64_u *)&local_1b8[8];
        if (v80 != 0) {
            sub_144d9c130(v80);
        }
    }
    v81 = *(uint64_u *)&local_198[8];
    if (v81 != 0) {
        sub_144d9c130(v81);
    }
    return v3;
}

int32_t sub_1448336f0(struct s_1448336f0_0 *a1)
{
    uint32_t v1, v5, v14;
    int32_t v2;
    uint64_t v3, v4, v6, v7, v13;
    int64_t v8;
    void *v9, *v10, *v11, *v12;

    v1 = a1->f0x4_32;
    v2 = v1 - 1;
    if (v2 < 1) {
        return v1;
    }
    v3 = (uint64_t)v1 + 0xfffffffe;
    v4 = ((uint64_t)(uint32_t)v2 << 3) + ((uint64_t)(uint32_t)v2 << 4);
    v5 = v1;
    v6 = -(uint64_t)v1;
    v7 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v8 = (uint64_t)(uint32_t)v2 + 1;
    do {
        v9 = (void *)a1->f0x8_64;
        v10 = ((char *)(v9)) + v4;
        v11 = ((char *)(v9)) + (uint64_t)(uint32_t)v3 * 24;
        v12 = ((char *)(v11)) + 4;
        if (0.1665f > *(float_u *)v10 - *(float_u *)v12) {
            v13 = v5 + v6;
            *(uint32_u *)v12 = *(uint32_u *)(((char *)(v10)) + 4);
            *(uint32_u *)(((char *)(v11)) + 12) = *(uint32_u *)(((char *)(v10)) + 12);
            *(uint32_u *)(((char *)(v11)) + 20) = *(uint32_u *)(((char *)(v10)) + 20);
            memmove(v10, ((char *)(v9)) + v7, (v13 << 3) + (v13 << 4));
            v14 = (uint32_t)((v7 - v4) >> 3) * 0x55555555 + a1->f0x4_32;
            a1->f0x4_32 = v14;
            v5 = v14;
        }
        v8 = v8 - 1;
        v3 = v3 - 1;
        v4 = v4 - 24;
        v6 = v6 + 1;
        v7 = v7 - 24;
    } while (v8 > 1);
    return v5;
}

void sub_1448337f0(struct s_1448337f0_0 *a1, uint32_t a2, uint64_t a3)
{
    a1->f0x0_64 = a2 != 0 ? a3 : 0;
    a1->f0x8_64 = a2;
    return;
}

int32_t sub_144833810(struct s_144833810_0 *a1, uint128_t a2, struct s_144833810_2 *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v5, *v23, *v40, *v48, *v74, *v80, *v87, *v95, *v100, *v113, *v115;
    uint32_t v2, v3, v4, v9, v11, v13, v14, v15, v26, v33, v39, v41, v42, v45, v50, v56, v57, v67, v68,
        v69, v70, v71, v73, v75, v76, v77, v78, v83, v86, v91, v92, v93, v96, v97, v98, v101, v102, v103,
        v104, v107, v108;
    uint64_t v6, v10, v12, v16, v17, v18, v19, v20, v21, v22, v28, v29, v31, v32, v34, v36, v38, v43,
        v44, v46, v47, v51, v53, v54, v55, v60, v61, v63, v64, v72, v79, v81, v82, v84, v94, v99, v105,
        v112, v116, v117, v118;
    struct s_144833810_32 *v7;
    struct s_141932bc0_0 *v8;
    uint128_t v24, v88, v114;
    struct s_144833810_33 *v25;
    uint8_t v27;
    struct s_144833810_34 *v30;
    struct s_144833810_35 *v35;
    float v37, v62, v65, v66, v85, v89, v90;
    struct s_144833810_36 *v49;
    bool v52, v58;
    struct s_144833810_38 *v59;
    struct s_144833810_40 *v106;
    struct s_1418fb030_0 *v109;
    struct s_144833810_41 *v110;
    uint16_t v111;
    uint8_t local_238[80];
    uint8_t local_1e8[16];
    uint8_t local_1d8[40];
    uint8_t local_1b0[12];
    uint8_t local_1a0[56];
    uint8_t local_168[16];
    uint8_t local_158[92];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[44];

    memcpy(((char *)((void *)a1)) + 2368, ((void *)(a5)), 160);
    v1 = (void *)a1->f0x888_64;
    *(uint32_u *)v1 = *(uint32_u *)v1 & 0xfffffffb;
    if (a1->f0x20_64 == 0) {
        return 0;
    }
    a1->f0x938_64 = 0;
    v2 = a3->f0x7c_32;
    v3 = (uint32_t)sub_141256390(v2, ((void *)(a3->f0x90_64)));
    if (v2 <= v3) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint16_u *)(a3->f0x80_64 + ((int64_t)(int32_t)v3 << 1));
    }
    v5 = (void *)a3->f0x18_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v4;
    v7 = (struct s_144833810_32 *)VCALL(v5, 37)(v5, v6);
    if (v7 == NULL) {
        return 0;
    }
    *(uint64_u *)&local_1a0[32] = a4;
    v8 = (struct s_141932bc0_0 *)v7->f0x40_64;
    *(ptr_u *)&local_1d8[24] = v5;
    *(ptr_u *)&local_1a0[40] = v7;
    *(ptr_u *)local_d8 = v8;
    *(uint64_u *)&local_d8[8] = 0xffffffff;
    *(uint64_u *)&local_d8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_d8[24] = 0;
    *(uint64_u *)&local_d8[32] = 0x3f80000000000000;
    *(uint32_u *)&local_d8[40] = 0xfcd1c1be;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_d8)));
    ((struct class_146187b70 *)((struct class_146187b70 *)local_168))->ctor_13();
    *(ptr_u *)local_168 = (void *)&g_1466808f8;
    *(uint64_u *)&local_168[8] = 0x400000004;
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
    v9 = a1->f0x58_32;
    v10 = a1->f0x20_64;
    v11 = a1->f0x6c_32;
    *(ptr_u *)&local_158[64] = a3;
    *(uint32_u *)&local_158[80] = v4;
    *(uint64_u *)&local_158[72] = v10;
    *(uint32_u *)&local_158[84] = v9;
    *(uint32_u *)&local_158[88] = v11;
    v12 = sub_141932bc0(v8, local_168);
    v13 = *(uint32_u *)&local_168[12];
    if ((uint8_t)v12 == 0) {
        v14 = v13;
        v15 = 0;
    } else {
        *(ptr_u *)&local_1d8[16] = a1;
        if (v13 > 3) {
            if (v13 != 4) {
                v16 = 0;
                do {
                    v17 = (uint64_t)local_238 + v16;
                    *(uint32_u *)(v17 + 292) = 0;
                    v18 = v17 + 296;
                    v19 = *(uint64_u *)v18;
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    *(uint32_u *)(v17 + 288) = 0;
                    *(uint64_u *)v18 = 0;
                    v16 = v16 + 16;
                } while (((uint64_t)v13 << 4) - 64 != v16);
            }
        } else {
            v20 = (uint64_t)v13 << 4;
            memset(local_158 + v20, 0, 64 - v20);
        }
        *(uint32_u *)&local_168[12] = 4;
        if (*(uint32_u *)&local_158[4] == 0 || *(uint32_u *)&local_158[20] == 0 || *(uint32_u *)&local_158[36] == 0 || *(uint32_u *)&local_158[52] == 0) {
            *(ptr_u *)local_168 = (void *)&g_1466808f8;
            v21 = (uint64_t)local_168;
            v22 = (uint64_t)&local_158[48];
            v15 = 0;
            goto L_b85;
        }
        v23 = *(ptr_u *)&local_1d8[24];
        v24 = VCALL(v23, 12)(v23, v6);
        v25 = ((struct s_144833810_33 *)(*(ptr_u *)&local_1d8[16]));
        v25->f0x880_32 = v24;
        ((struct class_1465b85e0 *)((struct class_1465b85e0 *)v25->f0x20_64))->vf3(v24);
        sub_1403c2490(((void *)(v25->f0x20_64)), v25->f0x880_32, a2);
        v26 = *(uint32_u *)&local_168[12];
        if (v26 == 0) {
            v27 = 1;
        } else {
            v28 = 0;
            for (;;) {
                v29 = (uint64_t)local_158 + ((uint64_t)(uint32_t)v28 << 4);
                v30 = ((struct s_140025f40_2 *)(*(ptr_u *)(v29 + 8)));
                v31 = (uint64_t)local_158 + ((uint64_t)(uint32_t)(v28 + 1) << 4);
                v32 = v31 + 4;
                v33 = *(uint32_u *)v32;
                v34 = v31 + 8;
                v35 = ((struct s_140001550_33 *)(*(ptr_u *)v34));
                v36 = (uint64_t)v35 + (uint64_t)v33 * 12 - 8;
                v37 = v30->f0x4_f32 - *(float_u *)v36;
                if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v37) ^ u128(0x8000000080000000, 0x8000000080000000))), v37)) || v33 < 2) goto continue_144833b2c;
                v38 = v29 + 4;
                v39 = *(uint32_u *)v38;
                if (v39 > 1) {
                    *(uint32_u *)v36 = v35->f0x4_32;
                    memmove(v30, ((char *)((void *)v30)) + 12, (uint64_t)v39 * 12 - 12);
                    *(uint32_u *)v38 = *(uint32_u *)v38 - 1;
                    v40 = *(ptr_u *)v34;
                    memmove(v40, ((char *)(v40)) + 12, (uint64_t)*(uint32_u *)v32 * 12 - 12);
                    *(uint32_u *)v32 = *(uint32_u *)v32 - 1;
                    v27 = *(uint32_u *)&local_168[12] == 0;
                    break;
                }
            continue_144833b2c:
                v41 = (uint32_t)v28 + 2;
                if (v41 >= v26) {
                    v27 = 0;
                    break;
                }
                v28 = v41;
            }
            v25 = ((struct s_144833810_33 *)(*(ptr_u *)&local_1d8[16]));
        }
        *(uint64_u *)local_1a0 = 0;
        *(uint64_u *)local_1b0 = 0;
        *(uint128_t *)local_1d8 = 0;
        *(uint128_t *)local_1e8 = 0;
        *(uint32_u *)&local_1a0[8] = 0;
        *(uint32_u *)&local_1b0[8] = 0;
        if (v27 == 0) {
            *(ptr_u *)&local_1a0[24] = ((char *)((void *)v25)) + 56;
            v42 = 0;
            do {
                v43 = (uint64_t)local_158 + ((uint64_t)v42 << 4);
                v44 = v43 + 4;
                v45 = *(uint32_u *)v44;
                if (v45 == 0) {
                    v46 = v42 | 1;
                    v47 = 0xffffffff;
                } else {
                    v46 = v42 | 1;
                    v48 = (void *)(*(uint64_u *)(v43 + 8) + 4);
                    v49 = ((struct s_1409dbb30_1 *)(*(ptr_u *)(local_158 + (v46 << 4) + 8)));
                    v47 = 0;
                    while (!(*(float_u *)v48 > v49->f0x4_f32)) {
                        v47 = v47 + 1;
                        if (v45 == v47) {
                            v47 = 0xffffffff;
                            goto L_b40;
                        }
                        v48 = ((char *)(v48)) + 12;
                        v49 = ((struct s_1409dbb30_1 *)(((char *)((void *)v49)) + 12));
                    }
                    if (v42 == 0) {
                        *(uint32_u *)&local_1a0[8] = v49->f0x8_32;
                        *(uint64_u *)local_1a0 = v49->f0x0_64;
                        v46 = 1;
                    } else {
                        *(uint32_u *)&local_1b0[8] = v49->f0x8_32;
                        *(uint64_u *)local_1b0 = v49->f0x0_64;
                    }
                }
            L_b40:
                v50 = v47 + 1;
                *(uint32_u *)&local_238[60] = v42;
                v51 = (uint64_t)local_158 + (v46 << 4) + 8;
                v52 = v42 == 0;
                v53 = v52 ? (uint64_t)local_1a0 : (uint64_t)local_1b0;
                v54 = v52 ? (uint64_t)local_1d8 : (uint64_t)local_1e8;
                *(uint64_u *)&local_1a0[16] = v51;
                v55 = v52 ? (uint64_t)&local_158[24] : v51;
                *(uint64_u *)&local_238[64] = v54;
                *(uint64_u *)&local_1a0[48] = v55;
                v56 = v50 == v45 ? 0 : v50;
                v57 = v45;
                for (;;) {
                    v58 = (int32_t)v47 > -1;
                    if (!v58 && v56 == 0) {
                        if (v57 < 2 || (*(uint8_t *)(*(uint64_u *)&local_1d8[24] + 84) & 1) == 0) {
                            v56 = 0;
                        } else {
                            v59 = ((struct s_14001b020_1 *)(*(ptr_u *)*(uint64_u *)&local_1a0[48]));
                            *(uint32_u *)(v53 + 8) = v59->f0x8_32;
                            *(uint64_u *)v53 = v59->f0x0_64;
                            v56 = 1;
                        }
                    }
                    v60 = v43 + 8;
                    v61 = v53 + 4;
                    v62 = *(float_u *)v61;
                    v63 = (uint64_t)v56 * 12;
                    v64 = *(uint64_u *)v60 + v63;
                    v65 = *(float_u *)(v64 + 4);
                    v66 = v62 - v65;
                    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v66) ^ u128(0x8000000080000000, 0x8000000080000000))), v66))) {
                        v67 = *(uint32_u *)(v53 + 8);
                        v68 = *(uint32_u *)v53;
                        v69 = *(uint32_u *)(v54 + 4);
                        v70 = *(uint32_u *)v64;
                        v71 = *(uint32_u *)(v64 + 8);
                        if (v69 != *(uint32_u *)v54) {
                            v72 = v69;
                            v73 = v68;
                            v74 = *(ptr_u *)((*(uint32_u *)&local_238[60] == 0 ? (uint64_t)local_1d8 : (uint64_t)local_1e8) + 8);
                            v75 = v70;
                            v76 = v67;
                            v55 = v71;
                        } else {
                            *(uint32_u *)&local_1d8[36] = v70;
                            *(uint32_u *)&local_1d8[32] = v68;
                            *(uint32_u *)&local_238[72] = v67;
                            *(uint32_u *)&local_238[76] = v71;
                            v77 = (v69 < 2 ? 1 : v69 >> 1) + v69;
                            v74 = (void *)sub_144d9c140(4, ((uint64_t)v77 << 3) + ((uint64_t)v77 << 4));
                            v54 = *(uint64_u *)&local_238[64];
                            v78 = *(uint32_u *)(v54 + 4);
                            if (v78 != 0) {
                                memcpy(v74, ((void *)(*(uint64_u *)((*(uint32_u *)&local_238[60] == 0 ? (uint64_t)local_1d8 : (uint64_t)local_1e8) + 8))), ((uint64_t)v78 << 3) + ((uint64_t)v78 << 4));
                                v54 = *(uint64_u *)&local_238[64];
                            }
                            v79 = *(uint64_u *)(v54 + 8);
                            if (v79 == 0) {
                                v72 = v78;
                            } else {
                                sub_144d9c130(v79);
                                v54 = *(uint64_u *)&local_238[64];
                                v72 = *(uint32_u *)(v54 + 4);
                            }
                            *(ptr_u *)(v54 + 8) = v74;
                            *(uint32_u *)v54 = v77;
                            v73 = *(uint32_u *)&local_1d8[32];
                            v75 = *(uint32_u *)&local_1d8[36];
                            v76 = *(uint32_u *)&local_238[72];
                            v55 = *(uint32_u *)&local_238[76];
                            v51 = *(uint64_u *)&local_1a0[16];
                        }
                        *(uint32_u *)(v54 + 4) = v72 + 1;
                        v80 = ((char *)(v74)) + (uint64_t)(uint32_t)v72 * 24;
                        *(uint32_u *)v80 = v73;
                        *(uint32_u *)(((char *)(v80)) + 4) = v75;
                        *(float_u *)(((char *)(v80)) + 8) = v62;
                        *(float_u *)(((char *)(v80)) + 12) = v65;
                        *(uint32_u *)(((char *)(v80)) + 16) = v76;
                        *(uint32_u *)(((char *)(v80)) + 20) = v55;
                    }
                    v81 = *(uint64_u *)v51 + v63;
                    v82 = v53 + 8;
                    *(uint32_u *)v82 = *(uint32_u *)(v81 + 8);
                    *(uint64_u *)v53 = *(uint64_u *)v81;
                    if ((int32_t)v47 >= 0 && v56 == (uint32_t)v47) break;
                    v83 = *(uint32_u *)v44;
                    if (v58 || v56 != v83 - 1) goto continue_144833ebc;
                    if ((*(uint8_t *)(*(uint64_u *)&local_1d8[24] + 84) & 1) != 0) {
                        v84 = *(uint64_u *)v60;
                        v85 = *(float_u *)(v84 + 4);
                        v86 = *(uint32_u *)v84;
                    } else {
                        v87 = *(ptr_u *)&local_1a0[40];
                        VCALL(v87, 4)(v87, v51, v54, v55,   &v88);
                        v85 = 1.0f;
                        v54 = *(uint64_u *)&local_238[64];
                        v86 = v88;
                    }
                    v89 = *(float_u *)v61;
                    v90 = v89 - v85;
                    if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v90) ^ u128(0x8000000080000000, 0x8000000080000000))), v90)) break;
                    v91 = *(uint32_u *)v82;
                    v92 = *(uint32_u *)v53;
                    v93 = *(uint32_u *)(v54 + 4);
                    if (v93 != *(uint32_u *)v54) {
                        v94 = v93;
                        v95 = *(ptr_u *)((*(uint32_u *)&local_238[60] == 0 ? (uint64_t)local_1d8 : (uint64_t)local_1e8) + 8);
                    } else {
                        v96 = (v93 < 2 ? 1 : v93 >> 1) + v93;
                        v95 = (void *)sub_144d9c140(4, ((uint64_t)v96 << 3) + ((uint64_t)v96 << 4));
                        v54 = *(uint64_u *)&local_238[64];
                        v97 = *(uint32_u *)&local_238[60];
                        v98 = *(uint32_u *)(v54 + 4);
                        if (v98 != 0) {
                            memcpy(v95, ((void *)(*(uint64_u *)((v97 == 0 ? (uint64_t)local_1d8 : (uint64_t)local_1e8) + 8))), ((uint64_t)v98 << 3) + ((uint64_t)v98 << 4));
                            v54 = *(uint64_u *)&local_238[64];
                        }
                        v99 = *(uint64_u *)(v54 + 8);
                        if (v99 == 0) {
                            v94 = v98;
                        } else {
                            sub_144d9c130(v99);
                            v54 = *(uint64_u *)&local_238[64];
                            v94 = *(uint32_u *)(v54 + 4);
                        }
                        *(ptr_u *)(v54 + 8) = v95;
                        *(uint32_u *)v54 = v96;
                    }
                    *(uint32_u *)(v54 + 4) = v94 + 1;
                    v100 = ((char *)(v95)) + (uint64_t)(uint32_t)v94 * 24;
                    *(uint32_u *)v100 = v92;
                    *(uint32_u *)(((char *)(v100)) + 4) = v86;
                    *(float_u *)(((char *)(v100)) + 8) = v89;
                    *(float_u *)(((char *)(v100)) + 12) = v85;
                    *(uint32_u *)(((char *)(v100)) + 16) = v91;
                    *(float_u *)(((char *)(v100)) + 20) = v85;
                    break;
                continue_144833ebc:
                    v101 = v56 + 1;
                    v56 = v101 == v83 ? 0 : v101;
                    v57 = v83;
                }
                v102 = *(uint32_u *)&local_238[60] + 2;
                v42 = v102;
            } while (v42 < *(uint32_u *)&local_168[12]);
            v103 = *(uint32_u *)&local_1d8[4];
            v104 = *(uint32_u *)&local_1e8[4];
            if (((v103 != 0) & (v104 != 0)) == 0) {
                v105 = *(uint64_u *)&local_1e8[8];
                v15 = 0;
            } else {
                v106 = (struct s_144833810_40 *)a5;
                if (v106->f0x2c_8 != 1) {
                    v107 = v104;
                    v108 = v103;
                } else {
                    sub_1448336f0(((struct s_1400095e0_32 *)(local_1d8)));
                    sub_1448336f0(((struct s_1400095e0_32 *)(local_1e8)));
                    v107 = *(uint32_u *)&local_1e8[4];
                    v108 = *(uint32_u *)&local_1d8[4];
                }
                v109 = ((struct s_1403c49a0_0 *)(*(ptr_u *)&local_1a0[24]));
                sub_1418fb030(v109, ((struct s_1418fb030_1 *)(v106)));
                v110 = ((struct s_144833810_41 *)(*(ptr_u *)&local_1d8[16]));
                v105 = *(uint64_u *)&local_1e8[8];
                v111 = *(uint32_u *)v110->f0x888_64 & 2;
                sub_1448337f0(((struct s_140007b80_0 *)(local_e8)), v107, v105);
                v112 = *(uint64_u *)&local_1d8[8];
                sub_1448337f0(((struct s_140007b80_0 *)(local_f8)), v108, v112);
                v113 = (void *)v110->f0x20_64;
                v114 = VCALL(v113, 1)(v113, __noarg, v112);
                sub_14217ad60(v109, v114, v113, ((struct s_140045f20_0 *)(local_f8)), ((uint64_t)(local_e8)), *(uint64_u *)&local_1a0[32], (uint8_t)(v111 >> 1));
                v115 = (void *)v110->f0x888_64;
                *(uint32_u *)v115 = *(uint32_u *)v115 | 5;
                v15 = ((uint64_t)v110 & 0xffffffffffffff00) | 1;
            }
            if (v105 != 0) {
                sub_144d9c130(v105);
            }
        } else {
            v15 = 0;
        }
        v116 = *(uint64_u *)&local_1d8[8];
        if (v116 != 0) {
            sub_144d9c130(v116);
        }
        v14 = *(uint32_u *)&local_168[12];
    }
    *(ptr_u *)local_168 = (void *)&g_1466808f8;
    if (v14 == 0) {
        return v15;
    }
    v21 = (uint64_t)local_168;
    v22 = (uint64_t)local_238 + ((uint64_t)v14 << 4) + 208;
    do {
    L_b85:
        *(uint32_u *)(v21 + 20) = 0;
        v117 = v21 + 24;
        v118 = *(uint64_u *)v117;
        if (v118 != 0) {
            sub_144d9c130(v118);
        }
        v21 = v21 + 16;
        *(uint32_u *)v21 = 0;
        *(uint64_u *)v117 = 0;
    } while (v21 != v22);
    return v15;
}

struct class_1466808f8 *class_1466808f8::deleting_dtor(uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v5;
    void *v3, *v4;

    this->vt = ((struct class_1466808f8_vtbl *)((void *)&g_1466808f8));
    v1 = this->f0xc_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = ((char *)((void *)this)) + v2;
            *(uint32_u *)(((char *)(v3)) + 20) = 0;
            v4 = ((char *)(v3)) + 24;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            *(uint32_u *)(((char *)(v3)) + 16) = 0;
            *(uint64_u *)v4 = 0;
            v2 = v2 + 16;
        } while ((uint64_t)v1 << 4 != v2);
    }
    this->f0x8_64 = 4;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
