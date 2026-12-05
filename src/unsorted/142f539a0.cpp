#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f539a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007210.h"
#include "unsorted/140007980.h"
#include "unsorted/14000a5e0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400686d0.h"
#include "unsorted/140095400.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140127220.h"
#include "unsorted/1401272f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140321c30.h"
#include "unsorted/14034f950.h"
#include "unsorted/1403766b0.h"
#include "unsorted/140386b20.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1403d91c0.h"
#include "unsorted/1404386e0.h"
#include "unsorted/14068ade0.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140a36880.h"
#include "unsorted/140a60570.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/140cdc860.h"
#include "unsorted/140d767e0.h"
#include "unsorted/140e81040.h"
#include "unsorted/140e810f0.h"
#include "unsorted/140fbcfe0.h"
#include "unsorted/1410a7a00.h"
#include "unsorted/1410a9b10.h"
#include "unsorted/141146400.h"
#include "unsorted/1412f0ce0.h"
#include "unsorted/141498e30.h"
#include "unsorted/1415b4390.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/141761b00.h"
#include "unsorted/14179ded0.h"
#include "unsorted/1417cb6d0.h"
#include "unsorted/14195b080.h"
#include "unsorted/141be68f0.h"
#include "unsorted/1423692f0.h"
#include "unsorted/1424378e0.h"
#include "unsorted/1426a4b60.h"
#include "unsorted/142aa4720.h"
#include "unsorted/142aaa9b0.h"
#include "unsorted/142ee7970.h"
#include "unsorted/142f55700.h"
#include "unsorted/142f55dc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144f68b80.h"
#include "unsorted/144f94160.h"
#include "unsorted/144fdef30.h"
#include "unsorted/145069f10.h"
#include "unsorted/1451ad2b0.h"
#include "unsorted/1451dbdb0.h"
#include "unsorted/145430280.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14571cf20.h"
#include "unsorted/145919330.h"
#include "unsorted/14591c270.h"
#include "unsorted/145948e30.h"
#include "unsorted/145b84800.h"
#include "unsorted/145ca3af0.h"
#include "unsorted/145d22850.h"
#include "unsorted/145d22860.h"

int32_t sub_142f539a0(struct s_142f539a0_0 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint32_t v4, v6, v7, v9, v11;
    struct s_142f539a0_32 *v5;
    struct s_142f539a0_33 *v8;
    bool v10;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_28, &local_38);
    v1 = v_fsub32x4(local_38, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (!(8100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))))) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_142f539a0_32 *)sub_144d9f7c0(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x149c_32;
    if (v6 != 0) {
        if (v6 - 1 <= 3) {
            return 0;
        }
        if ((uint8_t)sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v5)) + 5264)), ((struct s_1400016d0_33 *)(v5->f0x8_64 & 0xfffffffffffffff0)), &local_38, 0, 0)) != 0) {
            return 0;
        }
        v7 = a1->f0x9c_32;
    } else {
        v7 = v4;
    }
    v8 = (struct s_142f539a0_33 *)sub_144dd7540(v7);
    if (v8 != NULL) {
        v9 = v8->f0x10_32;
        v10 = v8->f0x898_64 != 0;
        if ((v9 >> 20) & 1 || (((uint8_t)v9 >> 5) & v10) != 0) {
            return 0;
        }
    }
    v11 = (uint32_t)sub_142f53aa0(a1, &local_38);
    return v11;
}

int8_t sub_142f53aa0(struct s_145430280_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v5;
    float v3, v9;
    struct s_142f53aa0_32 *v4;
    uint128_t v6, v7, v8;
    uint8_t local_268[32];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_200[388];

    *(uint32_u *)&local_200[384] = 0;
    sub_145430280(a1, ((uint64_t)(local_200)));
    v1 = *(uint32_u *)&local_200[384];
    if (v1 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = 3.4028235e38f;
    do {
        v4 = ((struct s_1426a5900_32 *)(*(ptr_u *)(local_268 + (v2 << 3) + 104)));
        if (v4 == NULL || v4->f0x30_8 != 2) goto continue_b8;
        v5 = sub_14506c670(((struct s_14006bfa0_0 *)(v4->f0x20_64)), v4->f0x9c_32);
        if ((uint8_t)v5 == 0) goto continue_b8;
        local_238 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_238, &local_218);
        local_248 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_248, &local_228);
        v6 = v_fsub32x4(local_218, local_228);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        if (v3 > v9) {
            *(ptr_u *)a2 = v4;
            v3 = v9;
        }
        if (25.0f > v9) {
            return 1;
        }
    continue_b8:
        v2 = v2 + 1;
    } while ((uint32_t)(v1 < 3 ? v1 : 3) != v2);
    return 0;
}

void sub_142f53bf0(struct s_142f53bf0_0 *a1)
{
    struct s_142f53bf0_33 *v1;
    struct s_142f53bf0_34 *v2;
    struct s_142f53bf0_35 *v3;
    uint32_t v4, v7;
    uint8_t v5;
    struct s_142f53bf0_36 *v6;
    struct s_142f53bf0_37 *v8;
    struct s_140fbd490_0 *v9;
    struct s_141498e30_1 *v10;
    uint64_t v11;
    uint8_t local_1e8[228];
    uint8_t local_c8[173];

    v1 = (struct s_142f53bf0_33 *)a1->f0x0_64;
    v2 = (struct s_142f53bf0_34 *)sub_144edb7b0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v2 == NULL) {
        return;
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
    v3 = (struct s_142f53bf0_35 *)sub_1451ad2b0(v1->f0x2a78_32);
    if (v3 == NULL) {
        v4 = 0x1ffff;
    } else {
        v5 = v3->f0x30_8;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_1e8[56] = v4;
    v8 = (struct s_142f53bf0_37 *)v2->f0x1888_64;
    if (v8 != NULL && (int32_t)v8->f0x1c98_32 >= 2) {
        *(uint32_u *)&local_c8[16] = 0xa03dcab0;
        *(uint8_t *)&local_c8[172] = 1;
        v9 = (struct s_140fbd490_0 *)sub_144dd30d0(*(uint32_u *)(a1->f0x8_64 + 156));
        if (v9 != NULL) {
            if ((uint32_t)sub_140fbd490(v9, ((struct s_1400010f0_32 *)(local_1e8))) - 75 <= 4) {
                v1->f0xb271_8 = v1->f0xb271_8 | 1;
            }
        }
    }
    if ((v1->f0xb271_8 & 1) == 0) {
        v10 = (struct s_141498e30_1 *)sub_1451ad2b0(v1->f0x2a78_32);
        if ((uint8_t)sub_141498e30(((struct s_1400016d0_33 *)(v2->f0x8_64 & 0xfffffffffffffff0)), v10, 0, 0, 1) != 0) {
            v1->f0xb271_8 = v1->f0xb271_8 | 1;
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (*(uint16_u *)&local_1e8[226] != 0) {
        v11 = *(uint64_u *)&local_1e8[216];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return;
}

void *sub_142f53d50(struct s_142f53d50_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v8, *v13, *v21, *v28, *v30, *v34, *v38, *v45, *v48, *v51, *v52, *v57, *v59, *v63;
    int64_t v3;
    uint32_t v4, v5, v6, v7, v9, v11, v12, v15, v18, v19, v22, v23, v24, v26, v27, v29, v31, v33, v35,
        v36, v37, v39, v40, v41, v42, v43, v44, v46, v47, v49, v50, v53, v54, v55, v56, v58, v60, v61,
        v62, v64, v65, v66, v67;
    uint64_t v10, v14, v16, v17, v20, v25, v32;

    v1 = ((char *)(a3)) - 4;
    v2 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3 << 2);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 2;
    if (v3 < 41) {
        v4 = *(uint32_u *)a2;
        v5 = *(uint32_u *)v2;
        if ((uint8_t)sub_145b84800(v5, v4) == 0) {
            v6 = v5;
        } else {
            *(uint32_u *)v2 = v4;
            *(uint32_u *)a2 = v5;
            v6 = *(uint32_u *)v2;
        }
        v7 = *(uint32_u *)v1;
        if ((uint8_t)sub_145b84800(v7, v6) == 0) {
            v8 = v2;
            goto L_b23;
        }
        *(uint32_u *)v1 = v6;
        *(uint32_u *)v2 = v7;
        v9 = *(uint32_u *)a2;
        v10 = sub_145b84800(v7, v9);
        v11 = v9;
        v12 = v7;
        v13 = a2;
    } else {
        v14 = v3 + 1;
        v15 = *(uint32_u *)a2;
        v16 = v14 >> 3;
        v17 = v16 << 2;
        v13 = ((char *)(a2)) + v17;
        v18 = *(uint32_u *)v13;
        if ((uint8_t)sub_145b84800(v18, v15) == 0) {
            v19 = v18;
        } else {
            *(uint32_u *)v13 = v15;
            *(uint32_u *)a2 = v18;
            v19 = *(uint32_u *)v13;
        }
        v20 = v14 & 0xfffffffffffffff8;
        v21 = ((char *)(a2)) + v20;
        v22 = *(uint32_u *)v21;
        if ((uint8_t)sub_145b84800(v22, v19) != 0) {
            *(uint32_u *)v21 = v19;
            *(uint32_u *)v13 = v22;
            v23 = *(uint32_u *)a2;
            if ((uint8_t)sub_145b84800(v22, v23) != 0) {
                *(uint32_u *)v13 = v23;
                *(uint32_u *)a2 = v22;
            }
        }
        v24 = *(uint32_u *)v2;
        v25 = -v16;
        v26 = *(uint32_u *)(((char *)(v2)) - v17);
        if ((uint8_t)sub_145b84800(v24, v26) == 0) {
            v27 = v24;
        } else {
            *(uint32_u *)v2 = v26;
            *(uint32_u *)(((char *)(v2)) + (v25 << 2)) = v24;
            v27 = *(uint32_u *)v2;
        }
        v28 = ((char *)(v2)) + v17;
        v29 = *(uint32_u *)v28;
        if ((uint8_t)sub_145b84800(v29, v27) != 0) {
            *(uint32_u *)v28 = v27;
            *(uint32_u *)v2 = v29;
            v30 = ((char *)(v2)) + (v25 << 2);
            v31 = *(uint32_u *)v30;
            if ((uint8_t)sub_145b84800(v29, v31) != 0) {
                *(uint32_u *)v2 = v31;
                *(uint32_u *)v30 = v29;
            }
        }
        v32 = -(v16 << 1);
        v33 = *(uint32_u *)(((char *)(v1)) - v20);
        v34 = ((char *)(v1)) + (v25 << 2);
        v35 = *(uint32_u *)v34;
        if ((uint8_t)sub_145b84800(v35, v33) == 0) {
            v36 = v35;
        } else {
            *(uint32_u *)v34 = v33;
            *(uint32_u *)(((char *)(v1)) + (v32 << 2)) = v35;
            v36 = *(uint32_u *)v34;
        }
        v37 = *(uint32_u *)v1;
        if ((uint8_t)sub_145b84800(v37, v36) != 0) {
            *(uint32_u *)v1 = v36;
            *(uint32_u *)v34 = v37;
            v38 = ((char *)(v1)) + (v32 << 2);
            v39 = *(uint32_u *)v38;
            if ((uint8_t)sub_145b84800(v37, v39) != 0) {
                *(uint32_u *)v34 = v39;
                *(uint32_u *)v38 = v37;
            }
        }
        v40 = *(uint32_u *)v13;
        v41 = *(uint32_u *)v2;
        if ((uint8_t)sub_145b84800(v41, v40) == 0) {
            v42 = v41;
        } else {
            *(uint32_u *)v2 = v40;
            *(uint32_u *)v13 = v41;
            v42 = *(uint32_u *)v2;
        }
        v43 = *(uint32_u *)v34;
        if ((uint8_t)sub_145b84800(v43, v42) == 0) {
            v8 = v2;
            goto L_b23;
        }
        *(uint32_u *)v34 = v42;
        *(uint32_u *)v2 = v43;
        v44 = *(uint32_u *)v13;
        v10 = sub_145b84800(v43, v44);
        v11 = v44;
        v12 = v43;
    }
    if ((uint8_t)v10 == 0) {
        v8 = v2;
    } else {
        *(uint32_u *)v2 = v11;
        *(uint32_u *)v13 = v12;
        v8 = v2;
    }
L_b23:
    while ((uint64_t)v8 > (uint64_t)a2) {
        v45 = ((char *)(v8)) - 4;
        v46 = *(uint32_u *)v45;
        v47 = *(uint32_u *)v8;
        if ((uint8_t)sub_145b84800(v46, v47) != 0) break;
        if ((uint8_t)sub_145b84800(v47, v46) != 0) break;
        v8 = v45;
    }
    v48 = ((char *)(v2)) + 4;
    while ((uint64_t)v48 < (uint64_t)a3) {
        v49 = *(uint32_u *)v8;
        v50 = *(uint32_u *)v48;
        if ((uint8_t)sub_145b84800(v50, v49) != 0) break;
        if ((uint8_t)sub_145b84800(v49, v50) != 0) break;
        v48 = ((char *)(v48)) + 4;
    }
    v51 = v48;
    v52 = v8;
    for (;;) {
        if ((uint64_t)v48 < (uint64_t)a3) {
            v53 = *(uint32_u *)v48;
            v54 = *(uint32_u *)v8;
            if ((uint8_t)sub_145b84800(v54, v53) == 0) {
                if ((uint8_t)sub_145b84800(v53, v54) != 0) goto L_b38;
                if (v48 != v51) {
                    v55 = *(uint32_u *)v51;
                    *(uint32_u *)v51 = v53;
                    *(uint32_u *)v48 = v55;
                }
                v51 = ((char *)(v51)) + 4;
            }
            v48 = ((char *)(v48)) + 4;
            continue;
        }
    L_b38:
        if ((uint64_t)v52 > (uint64_t)a2) {
            for (;;) {
                v56 = *(uint32_u *)v8;
                v57 = ((char *)(v52)) - 4;
                v58 = *(uint32_u *)v57;
                if ((uint8_t)sub_145b84800(v58, v56) == 0) {
                    if ((uint8_t)sub_145b84800(v56, v58) != 0) break;
                    v59 = ((char *)(v8)) - 4;
                    if (v52 == v8) {
                        v8 = v59;
                    } else {
                        v60 = *(uint32_u *)v59;
                        *(uint32_u *)v59 = v58;
                        *(uint32_u *)v57 = v60;
                        v8 = v59;
                    }
                }
                if ((uint64_t)v57 <= (uint64_t)a2) goto L_b48;
                v52 = v57;
            }
        }
        v57 = v52;
    L_b48:
        if (v48 == a3 && v57 == a2) {
            a1->f0x0_64 = (uint64_t)v8;
            a1->f0x8_64 = (uint64_t)v51;
            return v8;
        }
        if (v57 == a2) {
            v61 = *(uint32_u *)v8;
            if (v51 == v48) {
                v62 = v61;
            } else {
                *(uint32_u *)v8 = *(uint32_u *)v51;
                *(uint32_u *)v51 = v61;
                v62 = *(uint32_u *)v8;
            }
            *(uint32_u *)v8 = *(uint32_u *)v48;
            *(uint32_u *)v48 = v62;
            v48 = ((char *)(v48)) + 4;
            v8 = ((char *)(v8)) + 4;
            v51 = ((char *)(v51)) + 4;
            v52 = a2;
        } else {
            v52 = ((char *)(v57)) - 4;
            if (v48 == a3) {
                v63 = ((char *)(v8)) - 4;
                v64 = *(uint32_u *)v63;
                if (v57 == v8) {
                    v65 = v64;
                } else {
                    v66 = *(uint32_u *)v52;
                    *(uint32_u *)v52 = v64;
                    *(uint32_u *)v63 = v66;
                    v65 = v66;
                }
                v51 = ((char *)(v51)) - 4;
                *(uint32_u *)v63 = *(uint32_u *)v51;
                *(uint32_u *)v51 = v65;
                v8 = v63;
            } else {
                v67 = *(uint32_u *)v48;
                *(uint32_u *)v48 = *(uint32_u *)v52;
                *(uint32_u *)v52 = v67;
                v48 = ((char *)(v48)) + 4;
            }
        }
    }
}

void sub_142f54150(struct s_142f54150_0 *a1, struct s_142f54150_1 *a2, uint32_t a3)
{
    struct s_142f54150_33 *v1;
    uint32_t v2, v4, v5, v7, v8, v11, v12, v14, v15, v18, v19, v20, v21, v23, v25, v32, v35, v37, v40,
        v41, v44, v45, v46, v48, v55, v59, v61, v62, v67, v90, v107, v108, v110, v111, v112, v117, v120,
        v121, v129, v158, v159, v161;
    struct s_142f54150_34 *v3;
    void *v6, *v9, *v10, *v16, *v28, *v47, *v57, *v74, *v82, *v91, *v101, *v102, *v103, *v136, *v144,
        *v152;
    uint128_t v13, v17, v88, v123, v124, v125, v150;
    uint64_t v22, v24, v26, v51, v56, v60, v64, v77, v78, v80, v81, v92, v94, v96, v97, v98, v100, v113,
        v114, v115, v139, v140, v142, v143, v153, v160;
    int32_t v27, v72, v134;
    struct s_142f54150_35 *v29;
    uint8_t v30, v33, v38, v49, v50, v53, v58, v69, v122, v131;
    struct s_142f54150_36 *v31;
    struct s_142f54150_37 *v34;
    struct s_142f54150_38 *v36;
    struct s_142f54150_39 *v39;
    struct s_140fbd4e0_2 *v42;
    struct s_142f54150_40 *v43;
    struct s_142f54150_41 *v52;
    struct s_142f54150_42 *v54;
    v256_t v63, v65, v66, v68, v70, v71, v75, v76, v79, v83, v84, v85, v86, v87, v89, v93, v126, v127,
        v128, v130, v132, v133, v137, v138, v141, v145, v146, v147, v148, v149, v151, v154;
    uint16_t v73, v104, v135;
    struct s_142f54150_48 *v95;
    bool v99, v116;
    struct s_142f54150_49 *v105;
    struct s_142f54150_51 *v106;
    struct s_142f54150_50 *v109;
    struct s_140e810f0_0 *v118, *v155;
    struct s_1410a9b10_0 *v119;
    struct s_140e81040_0 *v156;
    struct s_142f54150_52 *v157;
    uint64_t local_6e8;
    uint8_t local_6e0[8];
    uint8_t local_6d8[24];
    uint8_t local_6c0[16];
    uint32_t local_6ac;
    uint8_t local_6a8[196];
    uint8_t local_5e4[92];
    uint8_t local_588[16];
    uint8_t local_578[52];
    uint8_t local_4d0[8];
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a8[16];
    uint8_t local_498[16];
    uint8_t local_458[196];
    uint8_t local_394[92];
    uint128_t local_338;
    uint8_t local_328[160];
    uint8_t local_288[196];
    uint8_t local_1c4[92];
    uint128_t local_168;
    uint8_t local_158[160];
    uint8_t local_b8[32];

    v1 = (struct s_142f54150_33 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v1 == NULL) {
        return;
    }
    if (sub_144f68b80(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = a2->f0x58_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    if (a2->f0x328_32 != 0) {
        return;
    }
    v7 = *(uint32_u *)&g_147f035b8;
    if (v7 == 0) {
        return;
    }
    v8 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v9 = ((char *)(v6)) + v4 * v3->f0x8_32;
    v10 = *(ptr_u *)&g_147f035c0;
    v11 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v12 = (v11 >> 16) ^ v11;
    v13 = (uint8_t)v12 & 0x7f;
    v14 = v12 >> 7;
    for (;;) {
        v15 = v14 & (v7 - 1);
        v16 = ((char *)(v10)) + (uint64_t)v15 * 1360;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = (uint16_t)v18;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(((char *)(v16)) + 16 + (uint64_t)v20 * 84) != a3) goto continue_142f542b4;
                v21 = (v15 << 4) | v20;
                v22 = (uint64_t)(v20 & 0xf) * 84 + ((uint64_t)v10 + (uint64_t)(v21 >> 4) * 1360);
                if (v21 == -1) {
                    return;
                }
                if ((uint8_t)sub_141be68f0(a2) == 0) {
                    if ((*(uint8_t *)(v22 + 64) & 1) == 0) {
                        return;
                    }
                    a2->f0x328_32 = 1;
                }
                v23 = *(uint32_u *)(v22 + 84);
                if (v23 != 0) {
                    sub_142f55310(a2->f0x58_32, v23);
                }
                sub_1407d1e30(((struct class_1466e56c0 *)(local_6a8)));
                v24 = *(uint64_u *)&g_146df5b88;
                *(uint32_u *)local_578 = *(uint32_u *)((v21 != -1 ? v22 + 16 : 0) + 4);
                v25 = *(uint32_u *)(v22 + 40);
                v26 = (uint64_t)(uint32_t)v24 * 0x5cdcfaa7 + (v24 >> 32);
                v27 = *(uint32_u *)(v22 + 44) - v25;
                *(uint64_u *)&g_146df5b88 = v26;
                *(uint32_u *)&local_578[48] = f32_to_i32_trunc((float)v27 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v26 & 0x7fff)) + v25;
                *(uint8_t *)&local_6a8[25] = 1;
                v28 = ((char *)(v9)) + 156;
                v29 = (struct s_142f54150_35 *)sub_144dd7510(*(uint32_u *)v28);
                if (v29 != NULL) {
                    v30 = v29->f0xfa_8;
                    if (((uint32_t)v30 | 4) == 5) {
                        if ((uint8_t)sub_14179e200(v9, v29->f0x9c_32, v30) != 0) {
                            *(uint32_u *)local_578 = *(uint32_u *)(v22 + 24);
                            sub_142f553c0(local_498, *(uint32_u *)v28, *(uint16_u *)(((char *)(v9)) + 248));
                            *(uint32_u *)&local_5e4[84] = *(uint32_u *)local_498;
                        }
                    }
                }
                v31 = (struct s_142f54150_36 *)sub_145d22860(a2, *(uint32_u *)(v22 + 92));
                if (v31 == NULL) {
                    v32 = 0x1ffff;
                } else {
                    v33 = v31->f0x30_8;
                    v34 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3))));
                    v35 = (uint32_t)(((uint64_t)v31 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
                    v32 = (((uint32_t)v33 & 0x1f) << 17) | v35 | ((*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)&local_6a8[56] = v32;
                v36 = (struct s_142f54150_38 *)sub_1451ad2b0(a1->f0x2a78_32);
                if (v36 == NULL) {
                    v37 = 0x1ffff;
                } else {
                    v38 = v36->f0x30_8;
                    v39 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v38 << 3))));
                    v40 = (uint32_t)(((uint64_t)v36 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
                    v37 = (((uint32_t)v38 & 0x1f) << 17) | v40 | ((*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v40 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)&local_6a8[60] = v37;
                v41 = v32 & 0x1ffff;
                if (v41 == 0x1ffff) {
                    v42 = NULL;
                } else {
                    v43 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
                    if (v43 == NULL) {
                        v42 = NULL;
                    } else {
                        v44 = v43->f0x30_32;
                        v45 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)v41 << 2));
                        v42 = (struct s_140fbd4e0_2 *)((((v32 >> 22) ^ ((v45 >> 17) & 0x3ff)) | ((v45 & v44) ^ v44)) == 0 ? v41 * v43->f0x8_32 + v43->f0x0_64 : 0);
                    }
                }
                sub_140fbd4e0(((struct class_1466e56c0 *)(local_6a8)), *(uint32_u *)v28, v42);
                v46 = *(uint32_u *)(v22 + 88);
                v47 = (void *)(v22 + 76);
                v48 = *(uint32_u *)v47;
                *(uint64_u *)local_6c0 = 0;
                *(uint32_u *)local_6e0 = v48;
                v49 = v46 == 1;
                if (v48 != 2) {
                    v50 = v49;
                } else {
                    v51 = sub_142f53aa0(((struct s_1400016d0_33 *)(v9)), local_6c0);
                    v52 = ((struct s_14003d350_38 *)(*(ptr_u *)local_6c0));
                    if (v52 == NULL) {
                        sub_141761b00(a2);
                        goto L_b60;
                    }
                    v53 = v52->f0x30_8;
                    v54 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v53 << 3))));
                    v55 = (uint32_t)(((uint64_t)v52 - v54->f0x0_64) / v54->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_6a8[52] = (((uint32_t)v53 & 0x1f) << 17) | v55 | ((*(uint32_u *)(v54->f0x28_64 + ((uint64_t)v55 << 2)) << 5) & 0xffc00000);
                    local_4b8 = *(uint128_t *)(((char *)((void *)v52)) + 112);
                    sub_144dc3790(&local_4b8, local_6a8);
                    v50 = ((uint8_t)v51 ^ 1) | v49;
                }
                sub_140438820(local_6d8);
                v56 = ((uint64_t)(sub_140a60af0(((struct s_1400016d0_33 *)(v9)), 8)));
                if (v56 == 0) {
                    sub_141761b00(a2);
                    sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                } else {
                    v57 = (void *)(v22 + 64);
                    v58 = *(uint8_t *)v57 & 4;
                    local_6e8 = v56;
                    if (v58 != 0) {
                        sub_1415b4390(((struct s_1415b4390_0 *)(&local_6a8[16])));
                    }
                    v59 = *(uint32_u *)v28;
                    v60 = sub_144dd7510(v59);
                    if (*(uint32_u *)local_6e0 == 0 || v60 != 0) {
                        if (v50 == 0) goto L_b51;
                    } else if (v50 == 0) {
                        if (sub_144da10f0(v59) == 0) {
                            sub_141761b00(a2);
                            sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                            goto L_b60;
                        }
                        if (sub_144fdf400(v59) == 0) {
                            sub_141761b00(a2);
                            sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                            goto L_b60;
                        }
                        if ((uint8_t)sub_141146c30(((struct s_1400016d0_33 *)(v9)), 1) == 0) {
                            sub_141761b00(a2);
                            sub_140d76a40(a2);
                            sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                            goto L_b60;
                        }
                        v61 = (uint32_t)sub_1410a9b10(((struct s_1400016d0_33 *)(sub_1451ad2b0(a1->f0x2a78_32))));
                        v62 = *(uint32_u *)v47;
                        if (v62 == 1) {
                            v63 = *(v256_u *)&local_6a8[32];
                            v64 = *(uint64_u *)&local_6a8[64];
                            v65 = *(v256_u *)local_6a8;
                            v66 = *(v256_u *)&local_6a8[80];
                            *(uint32_u *)&local_6d8[20] = v61;
                            *(uint64_u *)&local_458[64] = v64;
                            v67 = *(uint32_u *)&local_6a8[72];
                            *(v256_u *)&local_458[32] = v63;
                            v68 = *(v256_u *)&local_6a8[96];
                            *(v256_u *)local_458 = v65;
                            *(uint32_u *)&local_458[72] = v67;
                            *(v256_u *)&local_458[80] = v66;
                            *(v256_u *)&local_458[96] = v68;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v69 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                *(uint8_t *)&local_458[128] = *(uint8_t *)&local_6a8[128];
                                if (v69 == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                *(uint8_t *)&local_458[128] = *(uint8_t *)&local_6a8[128];
                            }
                            v70 = *(v256_u *)&local_6a8[136];
                            v71 = *(v256_u *)&local_6a8[164];
                            v72 = *(uint32_u *)&local_5e4[16];
                            *(uint32_u *)&local_458[132] = *(uint32_u *)&local_6a8[132];
                            *(v256_u *)&local_458[136] = v70;
                            *(v256_u *)&local_458[164] = v71;
                            *(uint32_u *)&local_394[16] = v72;
                            if (v72 != 0) {
                                memcpy(local_394, local_5e4, (int64_t)v72 << 2);
                            }
                            v73 = *(uint16_u *)&local_5e4[28];
                            *(uint64_u *)&local_394[20] = 0;
                            *(uint32_u *)&local_394[28] = 0;
                            if (v73 != 0) {
                                *(uint16_u *)&local_394[28] = v73;
                                *(uint16_u *)&local_394[30] = v73;
                                v74 = (void *)sub_144d9c140(4, (uint64_t)v73 << 2);
                                v75 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                                v76 = v_eq32x8(v75, v75);
                                *(uint64_u *)&local_6c0[8] = v73;
                                v77 = (uint64_t)v73 + 0x3fffffffffffffff;
                                v78 = v77 & 0x3fffffffffffffff;
                                *(uint64_u *)local_6e0 = v78 - ((uint32_t)v77 & 7) + 8;
                                v79 = or256(v_shuffle64x4(zext256_64(v78), zext256_64(v78), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                v80 = 0;
                                v81 = 0;
                                do {
                                    v82 = ((char *)(v74)) + v80;
                                    v83 = v_shuffle64x4(zext256_64(v81), zext256_64(v81), 0, 0, 0, 0);
                                    v84 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v82 + 24), (uint128_t)((uint64_t)v82 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v82 + 16), (uint128_t)((uint64_t)v82 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v82 + 8), (uint128_t)((uint64_t)v82 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v82, (uint128_t)((uint64_t)v82 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                    v85 = xor256(v_shuffle64x4(v84, v84, 0, 2, 1, 3), v76);
                                    v86 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v83, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v79)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v83, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v79)));
                                    v87 = xor256(v_shuffle64x4(v86, v86, 0, 2, 1, 3), v76);
                                    v88 = (((uint128_t)v_truncsats32to16x4(extract128_256(v87, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v87))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v85, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v85)));
                                    v89 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v88, v88, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v74,   v81,   0,   trunc128_256(v89),   0,   extract128_256(v89, 128));
                                    v81 = v81 + 8;
                                    v80 = v80 + 32;
                                } while (*(uint64_u *)local_6e0 != v81);
                                v90 = *(uint64_u *)&local_6c0[8];
                                v91 = *(ptr_u *)&local_5e4[20];
                                *(ptr_u *)&local_394[20] = v74;
                                v92 = 0;
                                do {
                                    *(uint32_u *)(((char *)(v74)) + v92) = *(uint32_u *)(((char *)(v91)) + v92);
                                    v92 = v92 + 4;
                                } while (v90 << 2 != v92);
                            }
                            v93 = *(v256_u *)&local_5e4[36];
                            *(v256_u *)&local_394[60] = *(v256_u *)&local_5e4[60];
                            *(v256_u *)&local_394[36] = v93;
                            if (*(int8_t *)&local_588[15] < 0) {
                                local_338 = *(uint128_t *)local_588;
                            } else {
                                sub_1401bd1f0(((struct s_140008d40_0 *)(&local_338)), ((void *)(*(uint64_u *)local_588)), *(uint16_u *)&local_588[8]);
                            }
                            memcpy(local_328, local_578, 157);
                            v94 = *(uint32_u *)&local_6d8[20];
                            sub_142437ec0(((struct s_140322280_0 *)(local_6d8)), ((struct class_14631d910 *)(local_6e8)), ((struct s_141799f00_1 *)(local_458)), v94);
                        } else if (v62 != 2) {
                            v94 = v61;
                        } else {
                            sub_142aaa9b0(((struct class_1466e56c0 *)(local_6a8)));
                            sub_1403da4b0(((struct class_14631d910 *)(local_6e8)), ((struct s_140322280_0 *)(local_6d8)), ((struct s_141799f00_1 *)(local_6a8)));
                            v94 = v61;
                        }
                        if (sub_1451dc190(((struct s_1403222f0_0 *)(*(uint64_u *)local_6d8))) == 0) {
                            sub_141761b00(a2);
                            sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                            goto L_b60;
                        }
                        v95 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v96 = v95->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v96 == 0x1fffe) break;
                            v97 = (uint64_t)(uint32_t)v96 << 2;
                            v98 = v95->f0x20_64;
                            v99 = v96 == v98;
                            v95->f0x20_64 = v99 ? (*(uint32_u *)(v95->f0x28_64 + v97) & 0x1ffff) | (v96 & 0xffffffff00000000) : v98;
                            if (v96 == v98) {
                                v95->f0x10_32 = v95->f0x10_32 + 1;
                                v100 = v95->f0x28_64 + v97;
                                *(uint32_u *)v100 = *(uint32_u *)v100 | v95->f0x30_32;
                                v101 = (void *)v95->f0x0_64;
                                if (v101 == NULL) break;
                                v102 = ((char *)(v101)) + v95->f0x8_32 * (uint32_t)v96;
                                if (v95->f0x18_64 != 0) {
                                    sub_14004c030(v95, v102);
                                }
                                ((struct class_146674170 *)((struct class_146674170 *)v102))->ctor(v1, 4);
                                *(uint32_u *)(((char *)(v102)) + 1232) = v94;
                                sub_14195b690(((struct s_140322280_0 *)(((char *)(v102)) + 800)), ((struct s_140322280_0 *)(local_6d8)));
                                v103 = ((char *)(v102)) + 304;
                                v104 = *(uint16_u *)v103;
                                if (((uint8_t)v104 & 4) == 0) {
                                    *(uint16_u *)v103 = v104 | 4;
                                }
                                sub_145ca3af0(((struct s_1403315c0_1 *)(local_498)));
                                v105 = (struct s_142f54150_49 *)sub_140871a00();
                                if (v105 != NULL) {
                                    ((struct class_146216120 *)((struct class_146216120 *)v105))->ctor(0, ((struct s_1400016d0_33 *)(v102)), 0, 405, ((uint64_t)(local_498)), 0, 0, 1);
                                    v105->f0xfd_8 = 1;
                                    v106 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                                    v107 = (uint32_t)(((uint64_t)v9 - v106->f0x0_64) / v106->f0x8_32) & 0x1ffff;
                                    v108 = *(uint32_u *)(v106->f0x28_64 + ((uint64_t)v107 << 2)) & 0xfffe0000;
                                    *(ptr_u *)local_b8 = local_4d0;
                                    *(uint32_u *)local_4d0 = v108 | v107;
                                    *(uint32_u *)&local_4d0[4] = a3;
                                    *(ptr_u *)&local_b8[8] = (void *)sub_142f55700;
                                    *(ptr_u *)&local_b8[16] = (void *)sub_14236c450;
                                    *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                                    sub_145948e30(*(uint32_u *)v28, v105, local_b8);
                                    sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                                    goto L_b60;
                                }
                                sub_14571cf70(((struct class_146674170 *)(v102)));
                                v109 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                                v110 = ((uint64_t)v102 - v109->f0x0_64) / v109->f0x8_32;
                                v111 = (*(uint32_u *)(v109->f0x28_64 + ((uint64_t)v110 << 2)) & 0xfffe0000) | v110;
                                v112 = v111 < 0xfffe0000 ? v111 + 0x20000 : (v110 & 0x1ffff) | 0x20000;
                                v113 = v109->f0x20_64;
                                v109->f0x10_32 = v109->f0x10_32 - 1;
                                v114 = v112 & 0x1ffff;
                                for (;;) {
                                    *(uint32_u *)(v109->f0x28_64 + (v114 << 2)) = ((uint32_t)v113 & 0x1ffff) | (v112 & 0xfffe0000);
                                    v115 = v109->f0x20_64;
                                    v116 = v113 == v115;
                                    v109->f0x20_64 = v116 ? (v113 & 0xffffffff00000000) + v114 + 0x100000000 : v115;
                                    if (v113 != v115) {
                                        v113 = v116 ? v113 : v115;
                                    } else {
                                        break;
                                    }
                                }
                                if (v109->f0x18_64 == 0) {
                                    sub_141761b00(a2);
                                    sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                                    goto L_b60;
                                }
                                sub_140189080(v109, v102);
                                sub_141761b00(a2);
                                sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                                goto L_b60;
                            }
                            v96 = v99 ? v96 : v98;
                        }
                        __trap("bp");
                    }
                    sub_142f55450(&local_6ac, *(uint32_u *)(*(uint64_u *)(((char *)(v9)) + 32) + 612), v59);
                    sub_142aaa690(local_6ac, ((struct class_1466e56c0 *)(local_6a8)));
                L_b51:
                    v117 = *(uint32_u *)v47;
                    if (v117 == 2) {
                        sub_142aaa9b0(((struct class_1466e56c0 *)(local_6a8)));
                        v118 = (struct s_140e810f0_0 *)local_6e8;
                        sub_1403da4b0(v118, ((struct s_140322280_0 *)(local_6d8)), ((struct s_141799f00_1 *)(local_6a8)));
                    } else if (v117 != 0) {
                        if ((uint8_t)sub_1410a7af0() != 0) {
                            v119 = (struct s_1410a9b10_0 *)sub_1451ad2b0(a1->f0x2a78_32);
                            v120 = (uint32_t)sub_1410a9b10(v119);
                            if ((*(uint8_t *)v57 & 0x10) == 0) {
                                v121 = v120;
                            } else {
                                v122 = a1->f0xb26f_8;
                                ((void (*)(FD_ANYARGS))sub_140bf1ba0)(a1->f0xb224_32, (uint8_t)((uint32_t)(a1->f0xb240_64 >> 50) & 1), v122 >> 7, (v122 & 0x20) >> 5,   &v123);
                                local_4c8 = *(uint128_t *)(((char *)((void *)v119)) + 112);
                                sub_144dc3790(&local_4c8, local_498);
                                v124 = v_fsub32x4(*(uint128_t *)local_498, *(uint128_u *)(((char *)((void *)a1)) + 0x2ad0));
                                v125 = v_fmul32x4(v124, v124);
                                v121 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7))) > as_f32((uint32_t)v123) * as_f32((uint32_t)v123) ? 1 : v120;
                            }
                            v126 = *(v256_u *)&local_6a8[32];
                            v127 = *(v256_u *)local_6a8;
                            v128 = *(v256_u *)&local_6a8[80];
                            *(uint64_u *)&local_288[64] = *(uint64_u *)&local_6a8[64];
                            v129 = *(uint32_u *)&local_6a8[72];
                            *(v256_u *)&local_288[32] = v126;
                            v130 = *(v256_u *)&local_6a8[96];
                            *(v256_u *)local_288 = v127;
                            *(uint32_u *)&local_288[72] = v129;
                            *(v256_u *)&local_288[80] = v128;
                            *(v256_u *)&local_288[96] = v130;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v131 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                *(uint8_t *)&local_288[128] = *(uint8_t *)&local_6a8[128];
                                if (v131 == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                *(uint8_t *)&local_288[128] = *(uint8_t *)&local_6a8[128];
                            }
                            v132 = *(v256_u *)&local_6a8[136];
                            v133 = *(v256_u *)&local_6a8[164];
                            v134 = *(uint32_u *)&local_5e4[16];
                            *(uint32_u *)&local_288[132] = *(uint32_u *)&local_6a8[132];
                            *(v256_u *)&local_288[136] = v132;
                            *(v256_u *)&local_288[164] = v133;
                            *(uint32_u *)&local_1c4[16] = v134;
                            if (v134 != 0) {
                                memcpy(local_1c4, local_5e4, (int64_t)v134 << 2);
                            }
                            v135 = *(uint16_u *)&local_5e4[28];
                            *(uint64_u *)&local_1c4[20] = 0;
                            *(uint32_u *)&local_1c4[28] = 0;
                            if (v135 != 0) {
                                *(uint16_u *)&local_1c4[28] = v135;
                                *(uint32_u *)local_6e0 = v121;
                                *(uint16_u *)&local_1c4[30] = v135;
                                v136 = (void *)sub_144d9c140(4, (uint64_t)v135 << 2);
                                v137 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                                v138 = v_eq32x8(v137, v137);
                                v139 = (uint64_t)v135 + 0x3fffffffffffffff;
                                v140 = v139 & 0x3fffffffffffffff;
                                v141 = or256(v_shuffle64x4(zext256_64(v140), zext256_64(v140), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                                v142 = 0;
                                v143 = 0;
                                do {
                                    v144 = ((char *)(v136)) + v142;
                                    v145 = v_shuffle64x4(zext256_64(v143), zext256_64(v143), 0, 0, 0, 0);
                                    v146 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v144 + 24), (uint128_t)((uint64_t)v144 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v144 + 16), (uint128_t)((uint64_t)v144 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v144 + 8), (uint128_t)((uint64_t)v144 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v144, (uint128_t)((uint64_t)v144 + 4), 0, 2)), v256(0, 0, 0, 0))));
                                    v147 = xor256(v_shuffle64x4(v146, v146, 0, 2, 1, 3), v138);
                                    v148 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v145, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v141)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v145, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v141)));
                                    v149 = xor256(v_shuffle64x4(v148, v148, 0, 2, 1, 3), v138);
                                    v150 = (((uint128_t)v_truncsats32to16x4(extract128_256(v149, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v149))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v147, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v147)));
                                    v151 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v150, v150, 0, 2, 1, 3)), 31);
                                    __unknown("unlifted vpmaskmovd mem=rw",   v136,   v143,   0,   trunc128_256(v151),   0,   extract128_256(v151, 128));
                                    v143 = v143 + 8;
                                    v142 = v142 + 32;
                                } while (v140 - ((uint32_t)v139 & 7) + 8 != v143);
                                v152 = *(ptr_u *)&local_5e4[20];
                                v121 = *(uint32_u *)local_6e0;
                                *(ptr_u *)&local_1c4[20] = v136;
                                v153 = 0;
                                do {
                                    *(uint32_u *)(((char *)(v136)) + v153) = *(uint32_u *)(((char *)(v152)) + v153);
                                    v153 = v153 + 4;
                                } while ((uint32_t)v135 << 2 != v153);
                            }
                            v154 = *(v256_u *)&local_5e4[36];
                            *(v256_u *)&local_1c4[60] = *(v256_u *)&local_5e4[60];
                            *(v256_u *)&local_1c4[36] = v154;
                            if (*(int8_t *)&local_588[15] < 0) {
                                local_168 = *(uint128_t *)local_588;
                            } else {
                                sub_1401bd1f0(((struct s_140008d40_0 *)(&local_168)), ((void *)(*(uint64_u *)local_588)), *(uint16_u *)&local_588[8]);
                            }
                            memcpy(local_158, local_578, 157);
                            sub_142437ec0(((struct s_140322280_0 *)(local_6d8)), ((struct class_14631d910 *)(local_6e8)), ((struct s_141799f00_1 *)(local_288)), v121);
                        }
                    } else {
                        v155 = (struct s_140e810f0_0 *)local_6e8;
                        *(uint32_u *)&local_6a8[140] = 1;
                        sub_1403da4b0(v155, ((struct s_140322280_0 *)(local_6d8)), ((struct s_141799f00_1 *)(local_6a8)));
                    }
                    v156 = (struct s_140e81040_0 *)sub_1451dc190(((struct s_1403222f0_0 *)(*(uint64_u *)local_6d8)));
                    if (v156 != NULL) {
                        v157 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149e44dc8));
                        v158 = (uint32_t)(((uint64_t)a2 - v157->f0x0_64) / v157->f0x8_32) & 0x1ffff;
                        v159 = (*(uint32_u *)(v157->f0x28_64 + ((uint64_t)v158 << 2)) & 0xfffe0000) | v158;
                        sub_14195b660(((struct s_140322280_0 *)(local_4a8)), ((struct s_140322280_0 *)(local_6d8)));
                        sub_14195b690(((struct s_140322280_0 *)(((char *)((void *)a2)) + 240)), ((struct s_140322280_0 *)(local_4a8)));
                        sub_14068ade0(((struct s_140322280_0 *)(local_4a8)));
                        a2->f0x320_32 = (uint32_t)sub_145919d10(v156, v159);
                        a2->f0x324_32 = (uint32_t)sub_145919df0(v156, v159);
                        if ((uint32_t)sub_140e81040(v156) - 75 > 4) {
                            sub_141761b00(a2);
                            sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                        } else {
                            sub_145d22850(a3, ((struct s_1402cd330_0 *)(a2)));
                            sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                        }
                    } else {
                        sub_141761b00(a2);
                        sub_14068ade0(((struct s_140322280_0 *)(local_6d8)));
                    }
                }
            L_b60:
                sub_1403c9020(((struct s_140008d40_0 *)(local_588)));
                if (*(uint16_u *)&local_5e4[30] == 0) {
                    return;
                }
                v160 = *(uint64_u *)&local_5e4[20];
                if (v160 == 0) {
                    return;
                }
                sub_144d9c130(v160);
                return;
            continue_142f542b4:
                v161 = (v19 - 1) & v19;
                v19 = v161;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
        v14 = v15 + 1;
    }
    return;
}

void sub_142f55310(uint32_t a1, uint32_t a2)
{
    struct s_142f55310_32 *v1;
    uint32_t v2, v4, v5, v6;
    void *v3;
    uint8_t local_28[8];
    uint8_t local_20[32];

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v2 = a1 & 0x1ffff;
    v3 = (void *)v1->f0x28_64;
    v4 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v2 << 2));
    if ((~v4 & v1->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (a1 & 0xfffe0000) && v1->f0x0_64 != 0) {
            v5 = v1->f0x8_32;
            v6 = (v2 * v5 / v5) & 0x1ffff;
            *(uint32_u *)local_28 = (*(uint32_u *)(((char *)(v3)) + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            *(uint32_u *)&local_28[4] = a2;
            *(ptr_u *)local_20 = local_28;
            *(ptr_u *)&local_20[8] = (void *)sub_142f55dc0;
            *(ptr_u *)&local_20[16] = (void *)sub_14236c450;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
        }
    }
    return;
}

void sub_142f553c0(void *a1, uint32_t a2, uint16_t a3)
{
    struct s_142f553c0_32 *v1;
    uint16_t v2;
    void *v3;
    bool v4;

    v1 = (struct s_142f553c0_32 *)sub_144f94160(a2);
    if (v1 == NULL) {
        v2 = *(uint16_u *)&g_147f035f0;
        v3 = *(ptr_u *)&g_147f035e8;
    } else {
        v4 = (uint8_t)sub_1402f4220(v1->f0x4c_32, ((void *)(v1->f0x50_64)), 0x657e4bd3) != 0;
        v2 = *(uint16_u *)(v4 ? (uint64_t)&g_147f03600 : (uint64_t)&g_147f035f0);
        v3 = *(ptr_u *)(v4 ? (uint64_t)&g_147f035f8 : (uint64_t)&g_147f035e8);
    }
    *(uint32_u *)a1 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)sub_140376c20(a3, 0, v2, 0xb9810a10) << 2));
    return;
}

void sub_142f55450(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v6, v8, v9, v12, v13, v15, v16, v17, v18, v19, v22, v23, v24, v26, v27, v28, v31, v32,
        v33, v34, v35, v36, v39, v40, v41, v42;
    struct s_142f55450_32 *v2;
    uint8_t v3;
    struct s_142f55450_33 *v4;
    uint64_t v5, v14;
    void *v7, *v10, *v20, *v29, *v37;
    uint128_t v11, v21, v30, v38;
    struct s_142f55450_34 *v25;

    if ((uint8_t)sub_144ead9e0(a2) == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = (struct s_142f55450_32 *)sub_144e59150(a3);
    if (v2 != NULL) {
        v3 = v2->f0x2b_8;
        v4 = (struct s_142f55450_33 *)sub_144f94160(a3);
        if (v4 == NULL) {
            if ((v3 & 8) == 0) goto L_b25;
        } else {
            v5 = sub_1402f4220(v4->f0x4c_32, ((void *)(v4->f0x50_64)), 0xf979e1b8);
            if ((v3 & 8) == 0) goto L_b15;
            if ((uint8_t)v5 != 0) {
                v6 = *(uint32_u *)&g_147f035d8;
                if (v6 == 0) {
                    v1 = 0;
                    *(uint32_u *)a1 = v1;
                    return;
                }
                v7 = *(ptr_u *)&g_147f035e0;
                v8 = 0;
                for (;;) {
                    v9 = v8 & (v6 - 1);
                    v10 = ((char *)(v7)) + (uint64_t)v9 * 144;
                    v11 = *(uint128_t *)v10;
                    v12 = movemask8x16(v_eq8x16(v11, 0));
                    if (v12 != 0) {
                        v13 = (uint16_t)v12;
                        do {
                            v14 = ctz32(v13);
                            if (*(uint32_u *)(((char *)(v10)) + (v14 << 3) + 16) == 0) {
                                v15 = v9;
                                goto L_b41;
                            }
                            v16 = (v13 - 1) & v13;
                            v13 = v16;
                        } while (v13 != 0);
                    }
                    if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                        v1 = 0;
                        *(uint32_u *)a1 = v1;
                        return;
                    }
                    v8 = v9 + 1;
                }
            }
        }
        v17 = *(uint32_u *)&g_147f035d8;
        if (v17 == 0) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v7 = *(ptr_u *)&g_147f035e0;
        v18 = 0xa29c51;
        for (;;) {
            v19 = v18 & (v17 - 1);
            v20 = ((char *)(v7)) + (uint64_t)v19 * 144;
            v21 = *(uint128_t *)v20;
            v22 = movemask8x16(v_eq8x16(v21, u128(0x3737373737373737, 0x3737373737373737)));
            if (v22 != 0) {
                v23 = (uint16_t)v22;
                do {
                    v14 = ctz32(v23);
                    if (*(uint32_u *)(((char *)(v20)) + (v14 << 3) + 16) == 1) {
                        v15 = v19;
                        goto L_b41;
                    }
                    v24 = (v23 - 1) & v23;
                    v23 = v24;
                } while (v23 != 0);
            }
            if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) {
                v1 = 0;
                *(uint32_u *)a1 = v1;
                return;
            }
            v18 = v19 + 1;
        }
    }
    v25 = (struct s_142f55450_34 *)sub_144f94160(a3);
    if (v25 != NULL) {
        v5 = sub_1402f4220(v25->f0x4c_32, ((void *)(v25->f0x50_64)), 0xf979e1b8);
    L_b15:
        if ((uint8_t)v5 != 0) {
            v26 = *(uint32_u *)&g_147f035d8;
            if (v26 == 0) {
                v1 = 0;
                *(uint32_u *)a1 = v1;
                return;
            }
            v7 = *(ptr_u *)&g_147f035e0;
            v27 = 0x61e986;
            for (;;) {
                v28 = v27 & (v26 - 1);
                v29 = ((char *)(v7)) + (uint64_t)v28 * 144;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, u128(0x606060606060606, 0x606060606060606)));
                if (v31 != 0) {
                    v32 = (uint16_t)v31;
                    do {
                        v14 = ctz32(v32);
                        if (*(uint32_u *)(((char *)(v29)) + (v14 << 3) + 16) == 2) {
                            v15 = v28;
                            goto L_b41;
                        }
                        v33 = (v32 - 1) & v32;
                        v32 = v33;
                    } while (v32 != 0);
                }
                if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                    v1 = 0;
                    *(uint32_u *)a1 = v1;
                    return;
                }
                v27 = v28 + 1;
            }
        }
    }
L_b25:
    v34 = *(uint32_u *)&g_147f035d8;
    if (v34 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v7 = *(ptr_u *)&g_147f035e0;
    v35 = 0x10be168;
    for (;;) {
        v36 = v35 & (v34 - 1);
        v37 = ((char *)(v7)) + (uint64_t)v36 * 144;
        v38 = *(uint128_t *)v37;
        v39 = movemask8x16(v_eq8x16(v38, u128(0x2727272727272727, 0x2727272727272727)));
        if (v39 != 0) {
            v40 = (uint16_t)v39;
            do {
                v14 = ctz32(v40);
                if (*(uint32_u *)(((char *)(v37)) + (v14 << 3) + 16) == 3) {
                    v15 = v36;
                    goto L_b41;
                }
                v41 = (v40 - 1) & v40;
                v40 = v41;
            } while (v40 != 0);
        }
        if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return;
        }
        v35 = v36 + 1;
    }
L_b41:
    v42 = (v15 << 4) | (uint32_t)v14;
    if (v42 == -1) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)((v42 != -1 ? (uint64_t)v7 + (uint64_t)(v42 >> 4) * 144 + ((uint64_t)((uint32_t)v14 & 0xf) << 3) + 16 : 0) + 4);
    }
    *(uint32_u *)a1 = v1;
    return;
}
