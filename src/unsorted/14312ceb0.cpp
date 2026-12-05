#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14312ceb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140057650.h"
#include "unsorted/140070be0.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/1406554b0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/1407ce9d0.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/140a16ad0.h"
#include "unsorted/140c39770.h"
#include "unsorted/140c41c80.h"
#include "unsorted/140c63c80.h"
#include "unsorted/140d8c150.h"
#include "unsorted/14199d900.h"
#include "unsorted/141b7b630.h"
#include "unsorted/142149e10.h"
#include "unsorted/142224f50.h"
#include "unsorted/142a85be0.h"
#include "unsorted/14312ce10.h"
#include "unsorted/14312f710.h"
#include "unsorted/144892980.h"
#include "unsorted/144c9de20.h"
#include "unsorted/144c9dee0.h"
#include "unsorted/144c9ea40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1452e8fa0.h"
#include "unsorted/14544ed30.h"
#include "unsorted/1454f86a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_14312ceb0(struct s_14312ceb0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    struct s_14312ceb0_32 *v1;
    void *v2;
    uint32_t v3;

    v1 = (struct s_14312ceb0_32 *)a1->f0x90_64;
    if (v1 == NULL) {
        sub_14312d920(a1, a2, a3, a4); return;
    }
    if (v1->f0x14_32 == 0) {
        sub_14312d920(a1, a2, a3, a4); return;
    }
    if (v1->f0x24_32 == 0) {
        sub_14312d920(a1, a2, a3, a4); return;
    }
    if (a3 != 1) {
        sub_14312f180(a1, a2); return;
    }
    v2 = (void *)a1->f0x98_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)v2;
    }
    *(uint32_u *)a2 = v3;
    return;
}

int32_t sub_14312cf00(struct s_14312cf00_0 *a1, uint32_t a2)
{
    struct s_14312cf00_32 *v1;
    uint64_t v2, v6;
    uint8_t v3, v4;
    uint32_t v5, v7;
    uint8_t local_48[16];
    uint64_t local_30;

    v1 = (struct s_14312cf00_32 *)a1->f0x0_64;
    v2 = a1->f0x18_64;
    v3 = a1->f0x27_8;
    v4 = a1->f0x24_8;
    v5 = a1->f0x20_32;
    *(uint128_u *)local_48 = 0;
    v6 = sub_14312da80(v1, a2, v5, v2, v4, 1, *(uint64_u *)local_48, *(uint64_u *)&local_48[8], v3);
    if ((uint32_t)v6 == 2) {
        if (a1->f0x25_8 != 0) {
            return 0;
        }
        v7 = 0;
    } else {
        if ((uint32_t)v6 != 1) {
            return 0;
        }
        if (a1->f0x26_8 == 1) {
            sub_14023e330(v1->f0x93c_32, ((void *)(v1->f0x940_64)), &local_30, a2, 1, 1, 0, 0);
            if (local_30 == 0) {
                return 0;
            }
            v1 = NULL;
            v6 = (uint32_t)v6;
        }
        *(uint32_u *)a1->f0x10_64 = a2;
        v7 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    *(uint32_u *)a1->f0x8_64 = v6;
    return v7;
}

void sub_14312cfc0(struct s_14312cfc0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint128_t xmm8;
    struct s_140c39db0_0 *v1;
    struct s_14312cfc0_35 *v2;
    uint32_t v3, v5, v10, v11, v17, v20, v24, v27, v30, v32, v35, v36, v41, v43, v44, v47, v48, v50, v51,
        v52, v58, v59, v61, v63, v66, v69, v70, v73, v89;
    struct s_14312cfc0_32 *v4;
    struct s_14312cfc0_33 *v6;
    uint64_t v7, v14, v18, v26, v33, v34, v39, v45, v53, v54, v55, v56, v62, v64, v67, v68, v72, v75,
        v81, v91, v92, v93, v95;
    void *v8, *v13, *v19, *v21, *v23, *v25, *v28, *v29, *v31, *v37, *v40, *v57, *v60, *v71, *v74, *v82,
        *v90, *v94;
    struct s_14312cfc0_34 *v9;
    int32_t v12, v16;
    struct s_14312cfc0_36 *v15;
    struct s_14312f2a0_0 *v22;
    struct s_14312cfc0_37 *v38;
    uint128_t v42, v80, v83, v84, v87;
    float v46, v65;
    struct s_1403b65a0_0 *v49;
    v256_t v76, v77, v78, v79, v85, v86, v88;
    uint64_t local_1248;
    uint64_t local_1240;
    uint64_t local_1238;
    uint64_t local_1230;
    uint8_t local_1224[44];
    uint8_t local_11f8[64];
    uint8_t local_11b8[16];
    uint8_t local_11a8[16];
    uint8_t local_1168[16];
    uint8_t local_1158[128];
    uint8_t local_10d0[56];
    uint8_t local_1098[16];
    uint8_t local_1088[4096];

    __chkstk();
    local_1248 = (uint64_t)a1;
    if (a2 == 0) {
        v1 = (struct s_140c39db0_0 *)a1->f0x90_64;
        v2 = (struct s_14312cfc0_35 *)sub_140c63fd0(v1);
        v3 = 0;
    } else {
        v4 = (struct s_14312cfc0_32 *)a1->f0x8_64;
        v3 = a2;
        v5 = v4->f0xf4_32;
        if (v5 == 0) {
            v1 = (struct s_140c39db0_0 *)a1->f0x90_64;
            v2 = (struct s_14312cfc0_35 *)sub_140c39db0(v1, v3);
        } else {
            v6 = (struct s_14312cfc0_33 *)v4->f0xf8_64;
            v7 = (uint64_t)v5 << 6;
            for (;;) {
                if (v6->f0x0_32 != a2) goto continue_14312d031;
                v8 = (void *)v6->f0x38_64;
                if (v8 == NULL) break;
                if ((uint32_t)VCALL(v8, 3)(v8)   != 1) break;
                ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_1098))->ctor_4(((struct s_14023cbc0_0 *)(local_1248)), __noarg, ((void *)(__noarg)));
                a1 = (struct s_14312cfc0_0 *)local_1248;
                *(uint64_u *)&local_11a8[8] = 0;
                *(uint64_u *)&local_11b8[8] = 0;
                *(ptr_u *)local_11b8 = local_1098;
                v9 = (struct s_14312cfc0_34 *)sub_142224f50(((struct s_14023da70_0 *)(((char *)((void *)a1)) + 144)), v6, ((uint64_t)(local_11b8)), 0);
                if (v9 == NULL) break;
                v3 = v9->f0x4_32;
                break;
            continue_14312d031:
                if (v7 == 64) break;
                v6 = ((struct s_14024c460_32 *)(((char *)((void *)v6)) + 64));
                v7 = v7 - 64;
            }
            if (v3 == 0) {
                v1 = (struct s_140c39db0_0 *)a1->f0x90_64;
                v2 = (struct s_14312cfc0_35 *)sub_140c63fd0(v1);
                v3 = 0;
            } else {
                v1 = (struct s_140c39db0_0 *)a1->f0x90_64;
                v2 = (struct s_14312cfc0_35 *)sub_140c39db0(v1, v3);
            }
        }
    }
    local_1238 = a3;
    if (v2 == NULL) {
        v10 = 1;
        v11 = 1;
    } else {
        v12 = v2->f0x4_32;
        v11 = v12 > 1 ? v12 : 1;
        if (v12 == 0) {
            v10 = 1;
        } else {
            v13 = (void *)v2->f0x8_64;
            v14 = 0;
            v10 = v12 + 1;
            do {
                v15 = (struct s_14312cfc0_36 *)sub_140c39db0(v1, *(uint32_u *)(((char *)(v13)) + v14 + 4));
                if (v15 != NULL) {
                    v16 = v15->f0x4_32;
                    v11 = v16 > (int32_t)v11 ? (uint32_t)v16 : v11;
                    v10 = v10 + v16;
                }
                v14 = v14 + 64;
            } while ((uint64_t)(uint32_t)v12 << 6 != v14);
        }
    }
    *(ptr_u *)&local_11b8[8] = local_11a8;
    *(uint64_u *)local_11b8 = 16;
    *(ptr_u *)&local_1098[8] = local_1088;
    *(uint64_u *)local_1098 = 256;
    *(ptr_u *)&local_1168[8] = local_1158;
    local_1230 = (uint64_t)local_1158;
    *(uint64_u *)local_1168 = 16;
    *(ptr_u *)&local_1224[36] = local_11f8;
    *(uint64_u *)&local_1224[28] = 16;
    local_1240 = (uint64_t)local_11f8;
    if (v10 < 257) {
        v17 = 16;
        v18 = (uint64_t)local_1168;
    } else {
        v19 = (void *)sub_144d9c140(4, (uint64_t)v10 << 4);
        v20 = *(uint32_u *)&local_1098[4];
        if (v20 != 0) {
            memcpy(v19, ((void *)(*(uint64_u *)&local_1098[8])), (uint64_t)v20 << 4);
        }
        v21 = *(ptr_u *)&local_1098[8];
        if (((v21 == NULL) | ((void *)local_1088 == v21)) == 0) {
            sub_144d9c130(((uint64_t)(v21)));
        }
        v17 = *(uint32_u *)&local_1224[28];
        *(ptr_u *)&local_1098[8] = v19;
        *(uint32_u *)local_1098 = v10;
        v18 = __clobbered_r9;
    }
    v22 = (struct s_14312f2a0_0 *)local_1248;
    if (v17 < v10) {
        if (v10 < 17) {
            v23 = (void *)local_1240;
        } else {
            v23 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
            v18 = __clobbered_r9;
        }
        v24 = *(uint32_u *)&local_1224[32];
        v25 = *(ptr_u *)&local_1224[36];
        if (v24 != 0) {
            memcpy(v23, v25, (uint64_t)v24 << 2);
            v25 = *(ptr_u *)&local_1224[36];
            v18 = __clobbered_r9;
        }
        if (((v25 == NULL) | (local_1240 == (uint64_t)v25)) == 0) {
            sub_144d9c130(((uint64_t)(v25)));
            v18 = __clobbered_r9;
        }
        *(ptr_u *)&local_1224[36] = v23;
        *(uint32_u *)&local_1224[28] = v10;
    }
    if (*(uint32_u *)local_11b8 < v11) {
        if (v11 < 17) {
            v26 = (uint64_t)local_11a8;
        } else {
            v26 = sub_144d9c140(4, (uint64_t)v11 << 2);
            v18 = __clobbered_r9;
        }
        v27 = *(uint32_u *)&local_11b8[4];
        v28 = *(ptr_u *)&local_11b8[8];
        if (v27 != 0) {
            memcpy(((void *)(v26)), v28, (uint64_t)v27 << 2);
            v28 = *(ptr_u *)&local_11b8[8];
            v18 = __clobbered_r9;
        }
        if (((v28 == NULL) | ((void *)local_11a8 == v28)) == 0) {
            sub_144d9c130(((uint64_t)(v28)));
            v18 = __clobbered_r9;
        }
        *(uint64_u *)&local_11b8[8] = v26;
        *(uint32_u *)local_11b8 = v11;
    }
    if (*(uint32_u *)local_1168 < v11) {
        if (v11 < 17) {
            v29 = (void *)local_1230;
        } else {
            v29 = (void *)sub_144d9c140(4, (uint64_t)v11 << 2);
            v18 = __clobbered_r9;
        }
        v30 = *(uint32_u *)&local_1168[4];
        v31 = *(ptr_u *)&local_1168[8];
        if (v30 != 0) {
            memcpy(v29, v31, (uint64_t)v30 << 2);
            v31 = *(ptr_u *)&local_1168[8];
            v18 = __clobbered_r9;
        }
        if (((v31 == NULL) | (local_1230 == (uint64_t)v31)) == 0) {
            sub_144d9c130(((uint64_t)(v31)));
            v18 = __clobbered_r9;
        }
        *(ptr_u *)&local_1168[8] = v29;
        *(uint32_u *)local_1168 = v11;
    }
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_10d0))->ctor_4(v22, __noarg, ((void *)(v18)));
    v32 = *(uint32_u *)&local_1098[4];
    *(ptr_u *)&local_1224[4] = local_11a8;
    if (v32 != *(uint32_u *)local_1098) {
        v33 = v32;
        v34 = *(uint64_u *)&local_1098[8];
    } else {
        v35 = (v32 > 1 ? v32 >> 1 : 1) + v32;
        if (v35 < 257) {
            v36 = v32;
            v34 = (uint64_t)local_1088;
        } else {
            v34 = sub_144d9c140(4, (uint64_t)v35 << 4);
            v36 = *(uint32_u *)&local_1098[4];
        }
        if (v36 != 0) {
            memcpy(((void *)(v34)), ((void *)(*(uint64_u *)&local_1098[8])), (uint64_t)v36 << 4);
        }
        v37 = *(ptr_u *)&local_1098[8];
        if (((v37 == NULL) | ((void *)local_1088 == v37)) == 0) {
            sub_144d9c130(((uint64_t)(v37)));
        }
        *(uint64_u *)&local_1098[8] = v34;
        *(uint32_u *)local_1098 = v35;
        v33 = *(uint32_u *)&local_1098[4];
    }
    v38 = (struct s_14312cfc0_37 *)local_1238;
    *(uint32_u *)&local_1098[4] = v33 + 1;
    v39 = v34 + ((uint64_t)(uint32_t)v33 << 4);
    *(uint64_u *)v39 = 0x3f80000000000000;
    *(uint32_u *)(v39 + 8) = 0;
    *(uint32_u *)(v39 + 12) = v3;
    v40 = (void *)local_1240;
    v41 = *(uint32_u *)&local_1098[4];
    if (v41 != 0) {
        v42 = v_eq32x4(xmm8, xmm8);
        *(ptr_u *)&local_1224[20] = ((char *)((void *)v22)) + 144;
        *(uint64_u *)&local_1224[12] = ((uint64_t)v38 + 15) & 0xfffffffffffffff0;
        *(v256_u *)&local_1158[96] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        *(v256_u *)&local_1158[64] = v256(0x4, 0x4, 0x4, 0x4);
        v43 = v41;
        do {
            v44 = v43 - 1;
            v45 = *(uint64_u *)&local_1098[8] + ((uint64_t)v44 << 4);
            v46 = *(float_u *)(v45 + 4);
            v47 = *(uint32_u *)(v45 + 12);
            v48 = *(uint32_u *)v45;
            v49 = ((struct s_14023da70_0 *)(*(ptr_u *)&local_1224[20]));
            *(uint32_u *)&local_1098[4] = v44;
            sub_1403b65a0(v49, local_1224, v47);
            v50 = *(uint32_u *)local_1224;
            if (v50 != 0) {
                if ((uint8_t)((fn_t)v38->f0x50_64)(*(uint64_u *)&local_1224[12], v50, v48, v46)   != 0) break;
            }
            v51 = *(uint32_u *)&local_1224[32];
            if (v51 == 0) {
                v52 = 0xffffffff;
            } else {
                v53 = *(uint64_u *)&local_1224[36];
                v54 = v53;
                v55 = (uint64_t)v51 << 2;
                while (*(uint32_u *)v54 != v47) {
                    if (v55 == 4) {
                        v52 = 0xffffffff;
                        goto L_b70;
                    }
                    v54 = v54 + 4;
                    v55 = v55 - 4;
                }
                v52 = (uint32_t)((v54 - v53) >> 2);
            }
        L_b70:
            if (v48 > 5 || v52 != -1) goto continue_b108;
            if (v51 != *(uint32_u *)&local_1224[28]) {
                v56 = v51;
                v57 = *(ptr_u *)&local_1224[36];
            } else {
                v58 = (v51 < 2 ? 1 : v51 >> 1) + v51;
                if (v58 < 17) {
                    v59 = v51;
                    v57 = v40;
                } else {
                    v57 = (void *)sub_144d9c140(4, (uint64_t)v58 << 2);
                    v59 = *(uint32_u *)&local_1224[32];
                }
                v60 = *(ptr_u *)&local_1224[36];
                if (v59 != 0) {
                    memcpy(v57, v60, (uint64_t)v59 << 2);
                    v60 = *(ptr_u *)&local_1224[36];
                }
                if (((v60 == NULL) | (v40 == v60)) == 0) {
                    sub_144d9c130(((uint64_t)(v60)));
                }
                *(ptr_u *)&local_1224[36] = v57;
                *(uint32_u *)&local_1224[28] = v58;
                v56 = *(uint32_u *)&local_1224[32];
            }
            *(uint32_u *)&local_1224[32] = v56 + 1;
            *(uint32_u *)(((char *)(v57)) + ((uint64_t)(uint32_t)v56 << 2)) = v47;
            if ((uint8_t)sub_14312f2a0(v22, v47, ((struct s_140003fc0_0 *)(local_11b8)), ((struct s_140070be0_0 *)(local_1168))) == 0) goto continue_b108;
            v61 = *(uint32_u *)&local_11b8[4];
            if (v61 == 0) goto continue_b108;
            v62 = 0;
            do {
                v63 = *(uint32_u *)&local_1098[4];
                v64 = v62 << 2;
                v65 = v46 * *(float_u *)(*(uint64_u *)&local_1168[8] + v64);
                v66 = *(uint32_u *)(*(uint64_u *)&local_11b8[8] + v64);
                if (v63 != *(uint32_u *)local_1098) {
                    v67 = v63;
                    v68 = *(uint64_u *)&local_1098[8];
                } else {
                    v69 = (v63 < 2 ? 1 : v63 >> 1) + v63;
                    if (v69 < 257) {
                        v70 = v63;
                        v68 = (uint64_t)local_1088;
                    } else {
                        v68 = sub_144d9c140(4, (uint64_t)v69 << 4);
                        v70 = *(uint32_u *)&local_1098[4];
                    }
                    if (v70 != 0) {
                        memcpy(((void *)(v68)), ((void *)(*(uint64_u *)&local_1098[8])), (uint64_t)v70 << 4);
                    }
                    v71 = *(ptr_u *)&local_1098[8];
                    if (((v71 == NULL) | ((void *)local_1088 == v71)) == 0) {
                        sub_144d9c130(((uint64_t)(v71)));
                    }
                    *(uint64_u *)&local_1098[8] = v68;
                    *(uint32_u *)local_1098 = v69;
                    v67 = *(uint32_u *)&local_1098[4];
                }
                v62 = v62 + 1;
                *(uint32_u *)&local_1098[4] = v67 + 1;
                v72 = v68 + ((uint64_t)(uint32_t)v67 << 4);
                *(uint32_u *)v72 = v48 + 1;
                *(float_u *)(v72 + 4) = v65;
                *(uint32_u *)(v72 + 8) = v63;
                *(uint32_u *)(v72 + 12) = v66;
            } while (v61 != v62);
            v73 = *(uint32_u *)&local_1098[4];
            v74 = *(ptr_u *)&local_1098[8];
            if (v73 == 0) {
                v75 = 0;
                v38 = (struct s_14312cfc0_37 *)local_1238;
                v40 = (void *)local_1240;
                v22 = (struct s_14312f2a0_0 *)local_1248;
            } else {
                v76 = *(v256_u *)&local_1158[96];
                v77 = *(v256_u *)&local_1158[64];
                v38 = (struct s_14312cfc0_37 *)local_1238;
                v22 = (struct s_14312f2a0_0 *)local_1248;
                v40 = (void *)local_1240;
                v78 = zext256_64((uint64_t)v73 - 1);
                v79 = v_shuffle64x4(v78, v78, 0, 0, 0, 0);
                v80 = u128(0x1, 0x0);
                v81 = 0;
                v82 = ((char *)(v74)) + 56;
                v83 = u128(0x3, 0x2);
                do {
                    v84 = v_sgt64x2(v80 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v79) ^ u128(0x8000000000000000, 0x8000000000000000));
                    if (((uint8_t)~(uint32_t)v84 & 1) != 0) {
                        *(uint32_u *)(((char *)(v82)) - 48) = v81;
                    }
                    if (((uint8_t)((v42 ^ v_shuffle32x4(v84, v84, 2, 2, 2, 2)) >> 32) & 1) != 0) {
                        *(uint32_u *)(((char *)(v82)) - 32) = v81 + 1;
                    }
                    v85 = concat256_128(v83, v80);
                    v86 = v_sgt64x4(xor256(v85, v76), xor256(v79, v76));
                    v87 = extract64_256(v86, 128);
                    if (((uint8_t)((v42 ^ v_shuffle64x2(v87, v87, 0, 0)) >> 64) & 1) != 0) {
                        *(uint32_u *)(((char *)(v82)) - 16) = v81 + 2;
                    }
                    if (((uint8_t)((v42 ^ v_shuffle32x4(extract128_256(v86, 128), extract128_256(v86, 128), 2, 2, 2, 2)) >> 96) & 1) != 0) {
                        *(uint32_u *)v82 = v81 + 3;
                    }
                    v81 = v81 + 4;
                    v88 = v_add64x4(v85, v77);
                    v80 = trunc128_256(v88);
                    v82 = ((char *)(v82)) + 64;
                    v83 = extract128_256(v88, 128);
                } while ((((uint64_t)v73 + 3) & 0xfffffffffffffffc) != v81);
                v75 = v73;
            }
            qsort(v74, v75, 16, sub_14312f710);
        continue_b108:
            v89 = *(uint32_u *)&local_1098[4];
            v43 = v89;
        } while (v43 != 0);
    }
    *(uint32_u *)&local_1224[32] = 0;
    v90 = *(ptr_u *)&local_1224[36];
    if (((v90 == NULL) | (v40 == v90)) == 0) {
        sub_144d9c130(((uint64_t)(v90)));
    }
    *(uint32_u *)&local_1168[4] = 0;
    v91 = *(uint64_u *)&local_1224[4];
    v92 = *(uint64_u *)&local_1168[8];
    if (local_1230 != v92 && v92 != 0) {
        sub_144d9c130(v92);
    }
    *(uint32_u *)&local_11b8[4] = 0;
    v93 = *(uint64_u *)&local_11b8[8];
    if (((v93 == 0) | (v91 == v93)) == 0) {
        sub_144d9c130(v93);
    }
    *(uint32_u *)&local_1098[4] = 0;
    v94 = *(ptr_u *)&local_1098[8];
    if (((v94 == NULL) | ((void *)local_1088 == v94)) == 0) {
        sub_144d9c130(((uint64_t)(v94)));
    }
    v95 = v38->f0x60_64;
    if (v95 != 0) {
        ((fn_t)v95)(((uint64_t)v38 + 15) & 0xfffffffffffffff0);
    }
    return;
}

void sub_14312d920(struct s_14312d920_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v7;
    struct s_14312d920_32 *v2, *v11;
    struct s_14312d920_33 *v4;
    void *v5, *v9;
    uint64_t v6, v8, v10;
    uint32_t local_94;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[15];
    uint8_t local_71[89];

    local_84 = a4;
    local_94 = 0;
    if (a1->f0x43c_32 != 9) {
        local_90 = 0;
    } else {
        sub_1406554b0(a1, &local_90);
    }
    if (a3 == 0) {
        sub_140249160(a1, &local_88);
        v1 = local_88;
    } else {
        if (a3 == 2) {
            v2 = (struct s_14312d920_32 *)a1->f0x90_64;
            if (v2 == NULL || v2->f0x14_32 == 0 || v2->f0x24_32 == 0) {
                v3 = 0xff387e65;
                *(uint32_u *)a2 = v3;
                return;
            }
            v4 = (struct s_14312d920_33 *)local_90;
            if (v4 != NULL) {
                v3 = v4->f0x20_32;
                *(uint32_u *)a2 = v3;
                return;
            }
            v5 = (void *)a1->f0x98_64;
            if (v5 == NULL) {
                sub_14312f180(a1, &local_88);
                v6 = local_88;
            } else {
                v7 = *(uint32_u *)v5;
                if (v7 != 0) {
                    v6 = v7;
                } else {
                    sub_14312f180(a1, &local_88);
                    v6 = local_88;
                }
            }
            v8 = (uint64_t)local_71 & 0xfffffffffffffff0;
            if (v8 != 0) {
                *(ptr_u *)v8 = a1;
                *(ptr_u *)(v8 + 8) = &local_84;
                *(ptr_u *)(v8 + 16) = &local_94;
            }
            *(ptr_u *)&local_71[65] = (void *)sub_14312f1e0;
            *(ptr_u *)&local_71[73] = (void *)sub_141b7b630;
            *(ptr_u *)&local_71[81] = (void *)sub_140004380;
            sub_14312cfc0(a1, v6, ((uint64_t)(local_80)));
            v3 = local_94;
            *(uint32_u *)a2 = v3;
            return;
        }
        v9 = (void *)local_90;
        v1 = *(uint32_u *)(v9 == NULL ? (uint64_t)a1 + 2472 : (uint64_t)v9 + 32);
    }
    local_94 = v1;
    if (v1 != 0) {
        v10 = (uint64_t)&local_94;
        v3 = *(uint32_u *)v10;
        *(uint32_u *)a2 = v3;
        return;
    }
    v11 = (struct s_14312d920_32 *)a1->f0x90_64;
    if (v11 == NULL || v11->f0x14_32 == 0) {
        v10 = (uint64_t)&g_1463cd824;
        v3 = *(uint32_u *)v10;
        *(uint32_u *)a2 = v3;
        return;
    }
    if (v11->f0x24_32 == 0) {
        v10 = (uint64_t)&g_1463cd824;
        v3 = *(uint32_u *)v10;
        *(uint32_u *)a2 = v3;
        return;
    }
    v10 = (uint64_t)&local_94;
    v3 = *(uint32_u *)v10;
    *(uint32_u *)a2 = v3;
    return;
}

int32_t sub_14312da80(struct s_14312da80_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    void *v1, *v2, *v11, *v15, *v24, *v26, *v30, *v59;
    uint64_t v3, v10, v43, v47, v48, v49, v52, v56, v68, v69, v186;
    struct s_14312da80_33 *v4;
    uint8_t v5, v51, v64;
    uint32_t v6, v9, v13, v14, v17, v18, v19, v20, v22, v23, v28, v29, v32, v33, v34, v35, v37, v38, v40,
        v41, v42, v45, v50, v60, v61, v62;
    struct s_140c3a620_0 *v7;
    struct s_14312da80_34 *v8;
    uint128_t v12, v16, v27, v31, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182,
        v183, v184, v185;
    struct s_14312da80_35 *v21;
    bool v25, v36, v39;
    struct s_14312da80_36 *v44;
    struct s_14312da80_37 *v46;
    float v53, v54;
    struct s_14312da80_40 *v55;
    v256_t v57, v58;
    struct s_14312da80_42 *v63;
    double v65, v66;
    struct s_1450fce70_0 *v67;
    uint64_t local_238;
    uint64_t local_230;
    uint8_t local_228[48];
    uint64_t local_1f0;
    uint8_t local_1e8[80];
    uint64_t local_190;
    uint8_t local_188[80];
    uint8_t local_128[16];
    uint8_t local_118[48];

    v1 = (void *)a8;
    v2 = (void *)a7;
    v3 = a3;
    sub_140240750(((struct class_1463cd830 *)(a1)), &local_1f0, a3, 1, 0);
    if (v2 != NULL) {
        sub_1454f86a0(((struct s_140005030_32 *)(local_188)), a1->f0x60_32, 0);
        *(uint64_u *)v2 = *(uint64_u *)local_188;
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = a3;
    }
    v4 = (struct s_14312da80_33 *)local_1f0;
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v4, 11)(v4)   == 0) {
        return 0;
    }
    local_238 = a4;
    v5 = a6;
    ((struct class_14671b038 *)((struct class_14671b038 *)local_188))->ctor();
    *(ptr_u *)local_188 = (void *)&g_14671dde8;
    *(uint128_t *)local_128 = 0;
    *(uint64_u *)&local_188[8] = 0xff7fffff7f7fffff;
    v6 = a1->f0x43c_32;
    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_190, a2, 1, v5, v6 == 10, v6 == 9);
    v7 = (struct s_140c3a620_0 *)local_190;
    local_230 = (uint64_t)v7;
    if (v7 == NULL) {
        v8 = (struct s_14312da80_34 *)a1->f0x8_64;
        v9 = v8->f0xa8_32;
        if (v9 == 0) {
            v10 = 0;
        } else {
            v11 = (void *)v8->f0xb0_64;
            v12 = (uint8_t)a2 & 0x7f;
            v13 = a2 >> 7;
            for (;;) {
                v14 = v13 & (v9 - 1);
                v15 = ((char *)(v11)) + (uint64_t)v14 * 272;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(((char *)(v15)) + 16 + (v19 << 4)) != a2) goto continue_14312dc74;
                        v20 = (v14 << 4) | v19;
                        if (v20 == -1) {
                            v10 = 0;
                            goto break_b28;
                        }
                        v21 = ((struct s_1401ff740_32 *)(*(ptr_u *)(((char *)(v11)) + (uint64_t)(v20 >> 4) * 272 + ((v19 & 0xf) << 4) + 24)));
                        if (v21 == NULL) {
                            v10 = 0;
                            goto break_b28;
                        }
                        if (v21->f0x2c_32 == 0) {
                            v10 = 0;
                            goto break_b28;
                        }
                        v22 = v21->f0x28_32;
                        if (v22 == 0) {
                            v23 = 0xffffffff;
                            v24 = (void *)v21->f0x30_64;
                            v25 = v23 == -1;
                            v10 = v25 ? 0 : (v25 ? 0 : ((v23 & 0xf) << 7) + ((uint64_t)(v23 >> 4) * 2064 + (uint64_t)v24) + 16) + 16;
                            goto break_b28;
                        }
                        v26 = (void *)v21->f0x30_64;
                        v27 = (uint8_t)a3 & 0x7f;
                        v28 = a3 >> 7;
                        for (;;) {
                            v29 = v28 & (v22 - 1);
                            v30 = ((char *)(v26)) + (uint64_t)v29 * 2064;
                            v31 = *(uint128_t *)v30;
                            v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v32 != 0) {
                                v33 = (uint16_t)v32;
                                do {
                                    v34 = ctz32(v33);
                                    if (*(uint32_u *)(((char *)(v30)) + 16 + (v34 << 7)) != a3) goto continue_14312dd31;
                                    v35 = v34 | (v29 << 4);
                                    v36 = v35 == -1;
                                    v10 = v36 ? 0 : (v36 ? 0 : ((v35 & 0xf) << 7) + ((uint64_t)(v35 >> 4) * 2064 + (uint64_t)v26) + 16) + 16;
                                    goto break_b28;
                                continue_14312dd31:
                                    v37 = (v33 - 1) & v33;
                                    v33 = v37;
                                } while (v33 != 0);
                            }
                            if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                                v38 = 0xffffffff;
                                break;
                            }
                            v28 = v29 + 1;
                        }
                        v39 = v38 == -1;
                        v10 = v39 ? 0 : (v39 ? 0 : ((v38 & 0xf) << 7) + ((uint64_t)(v38 >> 4) * 2064 + (uint64_t)v26) + 16) + 16;
                        goto break_b28;
                    continue_14312dc74:
                        v40 = (v18 - 1) & v18;
                        v18 = v40;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                    v10 = 0;
                    break;
                }
                v13 = v14 + 1;
            }
        }
    } else {
        v10 = ((uint64_t)(sub_140c3a620(v7, a3)));
    }
break_b28:
    v41 = v4->f0x6c_32;
    if ((v41 >> 23) & 1) {
        if (v10 != 0 && (v41 & 0xc182080) == 0) {
            *(uint64_u *)&local_188[8] = *(uint64_u *)(v10 + 8);
            *(uint128_t *)&local_188[16] = *(uint128_t *)(v10 + 16);
            *(uint128_t *)&local_188[32] = *(uint128_t *)(v10 + 32);
            *(uint128_t *)&local_188[48] = *(uint128_t *)(v10 + 48);
            *(uint128_t *)&local_188[64] = *(uint128_t *)(v10 + 64);
        }
        v10 = (uint8_t)sub_14312e920(((struct s_14023dde0_0 *)(v4)), ((struct class_14671b038 *)(local_188)), a2) != 0 ? (uint64_t)local_188 : v10;
    }
    if (v10 == 0) {
        v42 = 0;
    } else {
        v43 = v10 + 80;
        if (*(uint32_u *)v43 != 0 || *(uint8_t *)(v10 + 84) == 1) {
            if ((a1->f0x494_8 & 2) != 0) {
                v44 = (struct s_14312da80_36 *)local_230;
                v45 = a1->f0x4c_32 & 0x800;
                if (((v45 == 0) | (v44 == NULL)) == 0) {
                    sub_14312edc0(v44->f0x98_32, ((void *)(v44->f0xa0_64)), local_228, a3);
                    v46 = ((struct s_14312da80_37 *)(*(ptr_u *)local_228));
                    if (v46 == NULL) {
                        v42 = 0;
                    } else if ((v46->f0x88_8 & 0x40) != 0) {
                        v42 = 0;
                    } else if ((*(uint8_t *)(local_230 + 104) & 0x20) == 0) {
                        v42 = 2;
                    } else {
                        if (*(int32_u *)&g_148002cd0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                            sub_1455db8cc(&g_148002cd0);
                            if (*(uint32_u *)&g_148002cd0 == -1) {
                                *(uint8_t *)&g_148002ccc = (uint8_t)sub_1409d3e70(0x7618b34b, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                                sub_1455db934(&g_148002cd0);
                            }
                        }
                        if ((v46->f0x88_8 & 1) == 0) {
                            if ((*(uint8_t *)&g_148002ccc & a9) != 1) {
                                v42 = 0;
                                goto L_b66;
                            }
                            if ((uint32_t)VCALL(v46, 6)(v46)   != 133) {
                                v42 = 0;
                                goto L_b66;
                            }
                            if ((uint8_t)sub_1450fe3e0(a1) == 0) {
                                v42 = 0;
                                goto L_b66;
                            }
                        }
                        if ((uint32_t)VCALL(v46, 6)(v46)   != 133) {
                            if ((uint32_t)VCALL(v46, 6)(v46)   != 204) {
                                v42 = 0;
                            } else if ((uint8_t)sub_144c9dee0(((struct class_146705830 *)(v46))) == 0) {
                                v42 = 2;
                            } else {
                                v47 = sub_144c9de20(((struct s_14148cf00_2 *)(v46)), v3, local_238, ((uint64_t)(v2)), ((uint64_t)(v1)));
                                v42 = v47;
                            }
                        } else {
                            v48 = sub_14544ed30(1, 2);
                            v49 = sub_14544ed30((uint32_t)v48, 4);
                            v50 = v46->f0x88_64;
                            if ((((int16_t)v50 > -1) & (((v50 & 0x1000002) != 0) | ((v46->f0x80_32 & (uint32_t)v49) == 0))) != 1) {
                                v51 = a9;
                                v42 = (uint8_t)sub_142149e10(((struct s_142149e10_0 *)(v46)), ((void *)(local_238)), v51) != 0 ? 1 : (uint32_t)(v51 ^ 1) << 1;
                            } else {
                                v52 = sub_144c9ea40(((struct class_146707560 *)(v46)), v3, local_238);
                                v42 = v52;
                            }
                        }
                    }
                } else {
                    v42 = (v45 >> 10) ^ 2;
                }
            } else {
                *(ptr_u *)local_228 = local_1e8;
                *(ptr_u *)&local_228[8] = (void *)sub_14312edb0;
                *(ptr_u *)&local_228[16] = (void *)sub_1401167b0;
                *(ptr_u *)local_1e8 = a1;
                *(ptr_u *)&local_228[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_228)));
                v42 = 2;
            }
        L_b66:
            v53 = *(float_u *)(v10 + 8);
            if (v53 >= 0.0f) {
                v54 = *(float_u *)(v10 + 12);
                if (v54 >= 0.0f) {
                    v55 = (struct s_14312da80_40 *)local_238;
                    v55->f0x8_f32 = v53;
                    v55->f0xc_f32 = v54;
                }
            }
        } else {
            v56 = v10 + 8;
            if (!(*(float_u *)v56 >= 0.0f) || !(*(float_u *)(v10 + 12) >= 0.0f)) {
                if (!(9999999000.0f > *(float_u *)(v10 + 40)) || !(9999999000.0f > *(float_u *)(v10 + 24))) {
                    v42 = 0;
                    goto L_b69;
                }
            }
            v57 = *(v256_u *)v56;
            v58 = *(v256_u *)(v10 + 40);
            v59 = (void *)local_238;
            *(v256_u *)(((char *)(v59)) + 54) = *(v256_u *)(v10 + 54);
            *(v256_u *)(((char *)(v59)) + 40) = v58;
            *(v256_u *)(((char *)(v59)) + 8) = v57;
            sub_14312ee40(((struct s_140003fc0_0 *)(((char *)(v59)) + 96)), ((struct s_1400095e0_32 *)(v10 + 96)));
            v42 = 1;
        }
    L_b69:
        v60 = *(uint32_u *)v43;
        if (v60 != 0) {
            v61 = v60;
            *(uint32_u *)(local_238 + 80) = v61;
        } else if (*(uint8_t *)(v10 + 84) == 1) {
            v62 = 133;
            *(uint32_u *)(local_238 + 80) = v62;
        }
        v63 = (struct s_14312da80_42 *)local_238;
        v64 = a5;
        if (v63->f0x8_f32 >= 0.0f) {
            if (v63->f0xc_f32 >= 0.0f) {
                v65 = (double)as_f32((uint32_t)sub_1450fe0a0(a1));
                sub_1452e8fa0(((char *)((void *)v63)) + 8, v65);
                v66 = (double)as_f32((uint32_t)sub_1450fe0a0(a1));
                sub_1452e8fa0(((char *)((void *)v63)) + 12, v66);
            }
        }
        if (((v42 != 1) | v64) == 0) {
            if (!(9999999000.0f > v63->f0x28_f32) || !(9999999000.0f > v63->f0x18_f32)) {
                v42 = 1;
            } else {
                v67 = (struct s_1450fce70_0 *)local_230;
                if (v67 == NULL) {
                    v68 = 0;
                    sub_1450fcbe0(a1, local_228);
                } else {
                    sub_1450fce70(v67, local_228, v63->f0x8_32);
                    v69 = *(uint64_u *)local_228;
                    sub_1450fce70(v67, local_228, v63->f0xc_32);
                    v68 = *(uint64_u *)local_228;
                    if (v69 == 0) {
                        sub_1450fcbe0(a1, local_228);
                    } else {
                        sub_140382200(a1, local_228, v69);
                    }
                }
                if (v68 == 0) {
                    sub_1450fcbe0(a1, local_1e8);
                } else {
                    sub_140382200(a1, local_1e8, v68);
                }
                *(v256_u *)local_118 = v256(0, 0, 0, 0);
                *(uint32_u *)&local_118[12] = 0x3f800000;
                *(uint64_u *)&local_118[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_118[40] = 0x3f8000003f800000;
                sub_14199d900(local_118, v63, 0);
                v70 = *(uint128_t *)&local_118[16];
                v71 = *(uint128_t *)&local_228[32];
                v72 = *(uint128_t *)local_228;
                v73 = *(uint128_t *)&local_228[16];
                v74 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v75 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v74, v74, 1, 3), v70), v71);
                v76 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
                v77 = v_fneg32x4(v_shuffle32x4(v72, v72, 2, 0, 5, 7));
                v78 = v_fmuladd32x4(v77, v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v76));
                v79 = v_fadd32x4(v78, v78);
                v80 = *(uint32_u *)&local_228[12];
                v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
                *(uint128_t *)&local_1e8[64] = v73;
                v82 = *(uint32_u *)local_228;
                v83 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v84 = *(uint32_u *)&local_228[8];
                v85 = *(uint32_u *)&local_228[4];
                v86 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v81, v79, v_fadd32x4(v75, v73)), v_fmuladd32x4(v77, v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7), v76))), *(uint128_u *)&local_1e8[64], 0, 1, 2, 7);
                v87 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v83), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v83, v83);
                v88 = v_fround_rtz32x4(v_fmul32x4(v87, v86));
                v89 = v_fmul32x4(v71, *(uint128_u *)&local_118[32]);
                v90 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v88));
                v91 = *(uint128_t *)local_118;
                v92 = v_shuffle32x4(v_shuffle32x4(v86, v_fmuladd32x4(v_fneg32x4(v88), u128(0x4200000042000000, 0x4200000042000000), v86), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v86), 0, 1, 2, 7);
                v93 = v91 ^ u128(0x8000000080000000, 0x8000000080000000);
                v94 = v_shuffle32x4(v93, v91, 0, 5, 2, 7);
                v95 = v_shuffle32x4(v93, v91, 4, 1, 2, 7);
                v96 = v_fmuladd32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle32x4(v95, v95, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle64x2(v91, v93, 1, 2), v_fmuladd32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_shuffle32x4(v94, v94, 3, 2, 5, 4), v_fmul32x4(v91, v81))));
                v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v92, v92, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v98 = v_shuffle32x4(v96, v96, 1, 2, 4, 7);
                v99 = v_fadd32x4(v96, v96);
                v100 = v_shuffle32x4(v99, v99, 1, 2, 4, 7);
                v101 = v_shuffle32x4(v99, v99, 2, 0, 5, 7);
                *(uint128_t *)(((char *)((void *)v63)) + 16) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v97, v97, 1, 3), v92);
                v102 = v_shuffle32x4(v96, v96, 3, 3, 7, 7);
                v103 = v_shuffle32x4(v96, v96, 2, 0, 5, 7);
                v104 = v_fmuladd32x4(v103, v99, v_fmul32x4(v100, v102));
                v105 = v_fmuladd32x4(v_fneg32x4(v102), v101, v_fmul32x4(v98, v99));
                v106 = v_fmuladd32x4(v_fneg32x4(v101), v103, v_fneg32x4(v_fmuladd32x4(v98, v100, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v107 = v_fmul32x4(v_shuffle32x4(v106, v_shuffle32x4(v104, v105, 0, 5, 2, 3), 4, 5, 2, 3), v89);
                v108 = v_fmul32x4(v_shuffle32x4(v105, v_shuffle32x4(v106, v104, 0, 5, 2, 3), 4, 5, 2, 3), v89);
                v109 = v_fmul32x4(v_shuffle32x4(v104, v_shuffle32x4(v105, v106, 0, 5, 2, 3), 4, 5, 2, 3), v89);
                v110 = v_shuffle32x4(v107, v_shuffle32x4(v108, v109, 0, 5, 2, 3), 4, 5, 2, 3);
                v111 = v_shuffle32x4(v_shuffle32x4(v108, v109, 4, 5, 2, 3), v107, 0, 5, 2, 3);
                v112 = v_shuffle32x4(v111, v111, 1, 2, 4, 4);
                v113 = v_fadd32x4(v_shuffle32x4(v110, v110, 2, 0, 5, 6), v_shuffle32x4(v110, v110, 1, 2, 4, 5));
                v114 = v_fadd32x4(v113, v_shuffle32x4(v110, v110, 0, 1, 6, 4));
                v115 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v110, v113), v114, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v116 = rsqrtps(v115);
                v117 = v_shuffle32x4(v109, v109, 1, 1, 5, 5);
                v118 = v_shuffle32x4(v107, v107, 2, 2, 6, 6);
                v119 = v_shuffle32x4(v_shuffle32x4(v109, v107, 4, 5, 2, 3), v108, 2, 0, 5, 4);
                v120 = (uint32_t)v108;
                v121 = v_shuffle32x4(v120, v120, 0, 0, 0, 0);
                v122 = v_fadd32x4(v112, v119);
                v123 = v_fsub32x4(v119, v112);
                v124 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v125 = v_shuffle32x4(v122, v123, 4, 1, 2, 3);
                v126 = v_shuffle32x4(v122, v123, 0, 5, 2, 3);
                v127 = (uint32_t)v124;
                v128 = (uint32_t)v_fcmp_olt32x4(0, v114);
                *(uint128_t *)(((char *)((void *)v63)) + 48) = v_select32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v124, v124, 3, 3, 7, 7), v_shuffle32x4(v123, v115, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v121, v118) & v_fcmp_olt32x4(v117, v118), v_fmul32x4(v_shuffle32x4(v124, v124, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v122, v123, 1, 0, 6, 6), v115, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v121, v117), v_fmul32x4(v_shuffle32x4(v124, v124, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v126, v126, 1, 2), v115, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v125, v125, 0, 2, 5, 4), v115, 4, 1, 2, 3), v_shuffle32x4(v127, v127, 0, 0, 0, 0)))));
                *(uint64_u *)local_118 = 0;
                *(uint64_u *)&local_118[8] = 0x3f80000000000000;
                *(uint128_t *)&local_118[16] = 0;
                *(uint64_u *)&local_118[32] = 0x3f8000003f800000;
                *(uint64_u *)&local_118[40] = 0x3f8000003f800000;
                sub_14199d900(local_118, v63, 1);
                v129 = *(uint128_t *)&local_118[16];
                v130 = *(uint128_t *)&local_1e8[32];
                v131 = *(uint128_t *)local_1e8;
                v132 = *(uint128_t *)&local_1e8[16];
                v133 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v129, v129, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v134 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v133, v133, 1, 3), v129), v130);
                v135 = v_shuffle32x4(v131, v131, 1, 2, 4, 7);
                v136 = v_fneg32x4(v_shuffle32x4(v131, v131, 2, 0, 5, 7));
                v137 = v_fmuladd32x4(v136, v_shuffle32x4(v134, v134, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 7), v135));
                v138 = v_fadd32x4(v137, v137);
                v139 = *(uint32_u *)&local_1e8[12];
                v140 = v_shuffle32x4(v139, v139, 0, 0, 0, 0);
                *(uint128_t *)&local_1e8[48] = v132;
                v141 = *(uint32_u *)local_1e8;
                v142 = *(uint32_u *)&local_1e8[8];
                v143 = *(uint32_u *)&local_1e8[4];
                v144 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v140, v138, v_fadd32x4(v134, v132)), v_fmuladd32x4(v136, v_shuffle32x4(v138, v138, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v138, v138, 2, 0, 5, 7), v135))), *(uint128_u *)&local_1e8[48], 0, 1, 2, 7);
                v145 = v_fround_rtz32x4(v_fmul32x4(v87, v144));
                v146 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v145));
                v147 = v_shuffle32x4(v_shuffle32x4(v144, v_fmuladd32x4(v_fneg32x4(v145), u128(0x4200000042000000, 0x4200000042000000), v144), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v144), 0, 1, 2, 7);
                v148 = *(uint128_t *)local_118;
                v149 = v148 ^ u128(0x8000000080000000, 0x8000000080000000);
                v150 = v_shuffle32x4(v149, v148, 0, 5, 2, 7);
                v151 = v_shuffle32x4(v149, v148, 4, 1, 2, 7);
                v152 = v_fmuladd32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_shuffle32x4(v151, v151, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_shuffle64x2(v148, v149, 1, 2), v_fmuladd32x4(v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_shuffle32x4(v150, v150, 3, 2, 5, 4), v_fmul32x4(v148, v140))));
                v153 = v_fmul32x4(v130, *(uint128_u *)&local_118[32]);
                v154 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v147, v147, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v155 = v_shuffle32x4(v152, v152, 1, 2, 4, 7);
                v156 = v_shuffle32x4(v152, v152, 3, 3, 7, 7);
                *(uint128_t *)(((char *)((void *)v63)) + 32) = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v154, v154, 1, 3), v147);
                v157 = v_fadd32x4(v152, v152);
                v158 = v_shuffle32x4(v152, v152, 2, 0, 5, 7);
                v159 = v_shuffle32x4(v157, v157, 1, 2, 4, 7);
                v160 = v_shuffle32x4(v157, v157, 2, 0, 5, 7);
                v161 = v_fmuladd32x4(v158, v157, v_fmul32x4(v159, v156));
                v162 = v_fmuladd32x4(v_fneg32x4(v156), v160, v_fmul32x4(v155, v157));
                v163 = v_fmuladd32x4(v_fneg32x4(v160), v158, v_fneg32x4(v_fmuladd32x4(v155, v159, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v164 = v_fmul32x4(v_shuffle32x4(v162, v_shuffle32x4(v163, v161, 0, 5, 2, 3), 4, 5, 2, 3), v153);
                v165 = v_fmul32x4(v_shuffle32x4(v161, v_shuffle32x4(v162, v163, 0, 5, 2, 3), 4, 5, 2, 3), v153);
                v166 = v_fmul32x4(v_shuffle32x4(v163, v_shuffle32x4(v161, v162, 0, 5, 2, 3), 4, 5, 2, 3), v153);
                v167 = v_shuffle32x4(v166, v_shuffle32x4(v164, v165, 0, 5, 2, 3), 4, 5, 2, 3);
                v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 2, 0, 5, 6), v_shuffle32x4(v167, v167, 1, 2, 4, 5));
                v169 = v_shuffle32x4(v_shuffle32x4(v164, v165, 4, 5, 2, 3), v166, 0, 5, 2, 3);
                v170 = v_shuffle32x4(v169, v169, 1, 2, 4, 4);
                v171 = v_fadd32x4(v168, v_shuffle32x4(v167, v167, 0, 1, 6, 4));
                v172 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v167, v168), v171, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v173 = rsqrtps(v172);
                v174 = v_shuffle32x4(v165, v165, 1, 1, 5, 5);
                v175 = v_shuffle32x4(v166, v166, 2, 2, 6, 6);
                v176 = v_shuffle32x4(v_shuffle32x4(v165, v166, 4, 5, 2, 3), v164, 2, 0, 5, 4);
                v177 = (uint32_t)v164;
                v178 = v_shuffle32x4(v177, v177, 0, 0, 0, 0);
                v179 = v_fadd32x4(v176, v170);
                v180 = v_fsub32x4(v176, v170);
                v181 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v173, v173), v172), u128(0x3f0000003f000000, 0x3f0000003f000000)), v173, v173));
                v182 = v_shuffle32x4(v179, v180, 4, 1, 2, 3);
                v183 = v_shuffle32x4(v179, v180, 0, 5, 2, 3);
                v184 = (uint32_t)v181;
                v185 = (uint32_t)v_fcmp_olt32x4(0, v171);
                *(uint128_t *)(((char *)((void *)v63)) + 64) = v_select32x4(v_shuffle32x4(v185, v185, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v181, v181, 3, 3, 7, 7), v_shuffle32x4(v180, v172, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v178, v175) & v_fcmp_olt32x4(v174, v175), v_fmul32x4(v_shuffle32x4(v181, v181, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v179, v180, 1, 0, 6, 6), v172, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v178, v174), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v183, v183, 1, 2), v172, 0, 5, 2, 3), v_shuffle32x4(v181, v181, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v182, v182, 0, 2, 5, 4), v172, 4, 1, 2, 3)))));
                v42 = 1;
            }
        }
    }
    *(ptr_u *)local_188 = (void *)&g_14671dde8;
    sub_140c41f70(((struct s_140003fc0_0 *)(local_128)));
    v186 = *(uint64_u *)&local_128[8];
    if (v186 != 0) {
        sub_144d9c130(v186);
    }
    return v42;
}

int32_t sub_14312e920(struct s_14312e920_0 *a1, struct class_14671b038 *a2, uint32_t a3)
{
    uint32_t v1, v6, v7, v10, v11, v14, v15, v16, v17, v21, v22, v24, v26, v27, v30, v31, v32, v33, v37,
        v38, v41, v42, v45, v46, v47, v48, v52;
    uint64_t v2, v49;
    struct s_14312e920_32 *v3;
    struct s_14312e920_33 *v4;
    struct s_140c3a620_0 *v5;
    void *v8, *v12, *v18, *v19, *v23, *v28, *v39, *v43;
    uint128_t v9, v13, v25, v29, v40, v44;
    struct s_14312e920_35 *v20;
    bool v34;
    struct s_14312e920_34 *v35;
    struct s_14312e920_36 *v36;
    float v50, v51;
    struct s_14312e920_37 *v53;
    uint8_t local_80[40];

    v1 = a1->f0xf4_32;
    if (v1 == 0) {
        v2 = 0;
        a2->f0x8_64 = 0xbf800000bf800000;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_14312e920_32 *)a1->f0x48_64;
    sub_14023e330(v3->f0x93c_32, ((void *)(v3->f0x940_64)), local_80, a3, 1, 1, 0, 0);
    v4 = (struct s_14312e920_33 *)v3->f0x8_64;
    v5 = ((struct class_1463cdad0 *)(*(ptr_u *)local_80));
    v6 = v4->f0xa8_32;
    if (v6 == 0) {
        v7 = 0xffffffff;
        v8 = (void *)v4->f0xb0_64;
    } else {
        v8 = (void *)v4->f0xb0_64;
        v9 = (uint8_t)a3 & 0x7f;
        v10 = a3 >> 7;
        for (;;) {
            v11 = v10 & (v6 - 1);
            v12 = ((char *)(v8)) + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v12)) + 16 + (v16 << 4)) == a3) {
                        v7 = v16 | (v11 << 4);
                        goto break_b11;
                    }
                    v17 = (v15 - 1) & v15;
                    v15 = v17;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v7 = 0xffffffff;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b11:
    if (v5 == NULL) {
        if (v7 == -1) {
            v18 = (void *)a1->f0xf8_64;
            v19 = ((char *)(v18)) + ((uint64_t)v1 << 2);
            goto L_b50;
        }
        v20 = ((struct s_140659f30_49 *)(*(ptr_u *)((v7 != -1 ? ((v7 & 0xf) << 4) + ((uint64_t)(v7 >> 4) * 272 + (uint64_t)v8) + 16 : 0) + 8)));
        v21 = v20->f0x28_32;
        if (v21 == 0) {
            v22 = 0xffffffff;
            v23 = (void *)v20->f0x30_64;
        } else {
            v24 = a1->f0x84_32;
            v23 = (void *)v20->f0x30_64;
            v25 = (uint8_t)v24 & 0x7f;
            v26 = v24 >> 7;
            for (;;) {
                v27 = v26 & (v21 - 1);
                v28 = ((char *)(v23)) + (uint64_t)v27 * 2064;
                v29 = *(uint128_t *)v28;
                v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v30 != 0) {
                    v31 = (uint16_t)v30;
                    do {
                        v32 = ctz32(v31);
                        if (*(uint32_u *)(((char *)(v28)) + 16 + (v32 << 7)) == v24) {
                            v22 = v32 | (v27 << 4);
                            goto break_b25;
                        }
                        v33 = (v31 - 1) & v31;
                        v31 = v33;
                    } while (v31 != 0);
                }
                if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                    v22 = 0xffffffff;
                    break;
                }
                v26 = v27 + 1;
            }
        }
    break_b25:
        v34 = v22 == -1;
        v35 = (struct s_14312e920_34 *)(v34 ? 0 : (v34 ? 0 : ((v22 & 0xf) << 7) + ((uint64_t)(v22 >> 4) * 2064 + (uint64_t)v23) + 16) + 16);
    } else {
        v35 = (struct s_14312e920_34 *)sub_140c3a620(v5, a1->f0x84_32);
    }
    v18 = (void *)a1->f0xf8_64;
    v19 = ((char *)(v18)) + ((uint64_t)v1 << 2);
    if (v35 != NULL) {
        *(ptr_u *)&local_80[32] = ((char *)((void *)a2)) + 16;
        *(ptr_u *)&local_80[24] = ((char *)((void *)a2)) + 48;
        *(ptr_u *)&local_80[16] = ((char *)((void *)a2)) + 32;
        *(ptr_u *)&local_80[8] = ((char *)((void *)a2)) + 64;
        v2 = 0;
        do {
            sub_1402499a0(((struct class_1463cd830 *)(a1->f0x48_64)), local_80, *(uint32_u *)v18, 0, 0);
            v36 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_80));
            if (v36 == NULL) goto L_b32;
            if ((uint32_t)VCALL(v36, 6)(v36)   != 42 || (v36->f0x6c_32 & 0xc182080) != 0) goto L_b32;
            sub_144893270(v36, local_80);
            if (*(uint64_u *)local_80 != (uint64_t)a1) goto L_b32;
            v37 = v35->f0x60_32;
            if (v37 == 0) goto L_b32;
            v38 = *(uint32_u *)v18;
            v39 = (void *)v35->f0x68_64;
            v40 = (uint8_t)v38 & 0x7f;
            v41 = v38 >> 7;
            for (;;) {
                v42 = v41 & (v37 - 1);
                v43 = ((char *)(v39)) + (uint64_t)v42 * 1808;
                v44 = *(uint128_t *)v43;
                v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v45 != 0) {
                    v46 = (uint16_t)v45;
                    do {
                        v47 = ctz32(v46);
                        if (*(uint32_u *)(((char *)(v43)) + 16 + (uint64_t)v47 * 112) != v38) goto continue_14312ec58;
                        v48 = (v42 << 4) | v47;
                        if (v48 == -1) goto L_b32;
                        v49 = (uint64_t)(v47 & 0xf) * 112 + ((uint64_t)v39 + (uint64_t)(v48 >> 4) * 1808);
                        v50 = *(float_u *)(v49 + 40);
                        if (a2->f0x8_f32 >= v50) {
                            a2->f0x8_f32 = v50;
                            if (9999999000.0f > *(float_u *)(v49 + 56)) {
                                *(uint128_t *)*(uint64_u *)&local_80[32] = *(uint128_t *)(v49 + 48);
                                *(uint128_t *)*(uint64_u *)&local_80[24] = *(uint128_t *)(v49 + 80);
                            }
                        }
                        v51 = *(float_u *)(v49 + 44);
                        v2 = (v2 & 0xffffffffffffff00) | 1;
                        if (!(v51 >= a2->f0xc_f32)) goto L_b32;
                        a2->f0xc_f32 = v51;
                        if (!(9999999000.0f > *(float_u *)(v49 + 72))) goto L_b32;
                        *(uint128_t *)*(uint64_u *)&local_80[16] = *(uint128_t *)(v49 + 64);
                        *(uint128_t *)*(uint64_u *)&local_80[8] = *(uint128_t *)(v49 + 96);
                        goto L_b32;
                    continue_14312ec58:
                        v52 = (v46 - 1) & v46;
                        v46 = v52;
                    } while (v46 != 0);
                }
                if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
                v41 = v42 + 1;
            }
        L_b32:
            v18 = ((char *)(v18)) + 4;
        } while (v18 != v19);
        if (((uint8_t)v2 & 1) == 0) {
            a2->f0x8_64 = 0xbf800000bf800000;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
L_b50:
    do {
        sub_1402499a0(((struct class_1463cd830 *)(a1->f0x48_64)), local_80, *(uint32_u *)v18, 0, 0);
        v53 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_80));
        if (v53 == NULL) goto continue_14312ed6c;
        if ((uint32_t)VCALL(v53, 6)(v53)   == 42 && (v53->f0x6c_32 & 0xc182080) == 0) {
            sub_144893270(v53, local_80);
        }
    continue_14312ed6c:
        v18 = ((char *)(v18)) + 4;
    } while (v18 != v19);
    v2 = 0;
    a2->f0x8_64 = 0xbf800000bf800000;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_14312edb0(void *a1)
{
    sub_140522370(((struct s_14023cbc0_0 *)(*(uint64_u *)a1))); return;
}

void sub_14312edc0(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v3, v7;
    uint32_t v2, v4, v8;
    uint8_t v5, v6;

    if (((a4 == 0) | (a1 == 0)) != 0) {
        v1 = 0;
        *(uint64_u *)a3 = v1;
        return;
    }
    v2 = a1 - 1;
    v3 = v2 & a4;
    v4 = *(uint32_u *)(((char *)(a2)) + (v3 << 4));
    v5 = v4 != 0;
    if (((v4 != a4) & v5) != 1) {
        v6 = v5;
    } else {
        do {
            v3 = (uint32_t)(((v3 << 4) + ((uint64_t)a2 + 16) - (uint64_t)a2) >> 4) & v2;
            v7 = v3 << 4;
            v8 = *(uint32_u *)(((char *)(a2)) + v7);
            v6 = v8 != 0;
        } while (v8 != 0 && v8 != a4);
    }
    if (v6 != 0) {
        v1 = *(uint64_u *)(((char *)(a2)) + (v3 << 4) + 8);
        *(uint64_u *)a3 = v1;
        return;
    }
    v1 = 0;
    *(uint64_u *)a3 = v1;
    return;
}

struct s_14312ee40_0 *sub_14312ee40(struct s_14312ee40_0 *a1, struct s_14312ef70_1 *a2)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint64_t v3;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 1808;
        } while ((uint64_t)v1 * 1808 != v3);
    }
    a1->f0x4_32 = 0;
    sub_14312ef70(a1, a2);
    return a1;
}

void sub_14312ef70(struct s_14312ef70_0 *a1, struct s_14312ef70_1 *a2)
{
    uint32_t v1, v2, v3, v4, v16, v21, v22, v26;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v18, v20, v23, v27;
    void *v14, *v17, *v19, *v24, *v28;
    uint128_t v25;
    v256_t v29, v30;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, v11 * 1808);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = 0;
        do {
            *(uint64_u *)(((char *)(v14)) + v15) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v14)) + v15 + 8) = 0x8080808080808080;
            v15 = v15 + 1808;
        } while (v11 * 1808 != v15);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v16 = 0;
    } else {
        v17 = (void *)a2->f0x8_64;
        do {
            v18 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + v18))) goto continue_b19;
                v19 = (void *)a1->f0x8_64;
                v20 = (uint64_t)v17 + 16 + v18 * 112;
                v21 = *(uint32_u *)v20;
                v22 = a1->f0x0_32 - 1;
                v23 = (v21 >> 7) & v22;
                for (;;) {
                    v24 = ((char *)(v19)) + v23 * 1808;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                    if (v26 != 0) break;
                    v23 = ((uint32_t)v23 + 1) & v22;
                }
                v27 = ctz32(v26);
                *(uint8_t *)(((char *)(v24)) + v27) = (uint8_t)v21 & 0x7f;
                v28 = ((char *)(v24)) + v27 * 112;
                *(uint32_u *)(((char *)(v28)) + 16) = *(uint32_u *)v20;
                *(ptr_u *)(((char *)(v28)) + 32) = (void *)&g_14671b038;
                v29 = *(v256_u *)(v20 + 24);
                v30 = *(v256_u *)(v20 + 70);
                *(v256_u *)(((char *)(v28)) + 72) = *(v256_u *)(v20 + 56);
                *(v256_u *)(((char *)(v28)) + 40) = v29;
                *(v256_u *)(((char *)(v28)) + 86) = v30;
                v3 = v3 - 1;
            continue_b19:
                v18 = v18 + 1;
            } while (v18 != 16);
            v17 = ((char *)(v17)) + 1808;
        } while (v3 != 0);
        v16 = a2->f0x4_32;
    }
    a1->f0x4_32 = v16;
    return;
}

struct class_14659e650 *class_14671b038__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146de3a58));
}

void sub_14312f180(struct s_14312f180_0 *a1, void *a2)
{
    struct s_14312f180_32 *v1;
    uint8_t local_14[4];

    if (a1->f0x9ac_32 != 0) {
        *(uint32_u *)a2 = a1->f0x9b0_32;
        return;
    }
    v1 = (struct s_14312f180_32 *)a1->f0x90_64;
    if (v1 != NULL && v1->f0x14_32 != 0 && v1->f0x24_32 != 0) {
        sub_14312ce10(a1, local_14);
    }
    *(uint32_u *)a2 = a1->f0x9b0_32;
    return;
}

int32_t sub_14312f1e0(struct s_14312f1e0_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    struct s_14312f1e0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5;
    uint128_t local_c8;
    uint64_t local_a8;
    uint8_t local_48[16];

    v1 = (struct s_14312f1e0_32 *)a1->f0x0_64;
    if (v1->f0x9a8_32 != a2) {
        ((struct class_14671b038 *)((struct class_14671b038 *)&local_a8))->ctor();
        local_a8 = (uint64_t)&g_14671dde8;
        *(uint128_t *)local_48 = 0;
        v2 = *(uint32_u *)a1->f0x8_64;
        local_c8 = 0;
        v3 = (uint32_t)sub_14312da80(v1, a2, v2, ((uint64_t)(&local_a8)), 1, 1, __unset(stack_38), __unset(stack_40), 0);
        v4 = (rbp & 0xffffffffffffff00) | (uint8_t)(v3 != 0);
        if (v3 != 0) {
            *(uint32_u *)a1->f0x10_64 = a2;
        }
        local_a8 = (uint64_t)&g_14671dde8;
        sub_140c41f70(((struct s_140003fc0_0 *)(local_48)));
        v5 = *(uint64_u *)&local_48[8];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    } else {
        v4 = 0;
    }
    return v4;
}

int8_t sub_14312f2a0(struct s_14312f2a0_0 *a1, uint32_t a2, struct s_14312f2a0_2 *a3, struct s_14312f2a0_3 *a4)
{
    struct s_140c39db0_0 *v1;
    struct s_14312f2a0_32 *v2;
    struct s_1450fb2a0_1 *v3;
    int32_t v4;
    int64_t v5, v8;
    uint64_t v6, v9, v17, v22, v26, v28, v35, v36, v37, v39, v58, v65;
    void *v7, *v18, *v23, *v29, *v32;
    uint128_t v10, v40, v41, v46, v48, v49, v53, v54, v62, v69, v71, v72;
    uint32_t v11, v12, v14, v15, v21, v24, v25, v27, v30, v31, v33;
    struct s_14312f2a0_34 *v13;
    struct s_14312f2a0_35 *v16;
    struct s_142224f50_0 *v19;
    struct s_14312f2a0_36 *v20;
    v256_t v34, v38, v42, v43, v44, v45, v47, v50, v51, v52, v56, v57, v59, v60, v61, v63, v64, v66, v67,
        v68, v70, v73;
    float v55;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[32];
    uint8_t local_b0[56];

    local_f0 = (uint64_t)a1;
    v1 = (struct s_140c39db0_0 *)a1->f0x90_64;
    if (a2 == 0) {
        v2 = (struct s_14312f2a0_32 *)sub_140c63fd0(v1);
    } else {
        v2 = (struct s_14312f2a0_32 *)sub_140c39db0(v1, a2);
    }
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x4_32 == 0) {
        return 0;
    }
    v3 = (struct s_1450fb2a0_1 *)local_f0;
    a3->f0x4_32 = 0;
    a4->f0x4_32 = 0;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_b0))->ctor_4(v3, __noarg, a4);
    v4 = v2->f0x4_32 - 1;
    if (v4 < 0) {
        v5 = (uint32_t)v4;
    } else {
        v6 = local_f0;
        v7 = ((char *)((void *)a3)) + 16;
        local_e8 = (uint64_t)a4 + 16;
        local_e0 = v6 + 144;
        v8 = (uint32_t)v4;
        for (;;) {
            v9 = v2->f0x8_64 + (v8 << 6);
            v10 = sub_140d8c150(((struct s_1400095e0_32 *)(v9 + 8)), ((uint64_t)(local_b0)));
            v11 = *(uint32_u *)(v9 + 4);
            if (v11 == 0) {
                v12 = 0;
            } else {
                v13 = ((struct s_14312f2a0_34 *)(*(ptr_u *)(local_f0 + 8)));
                v14 = v13->f0xf4_32;
                if (v14 == 0) {
                    v15 = v11;
                } else {
                    v16 = (struct s_14312f2a0_35 *)v13->f0xf8_64;
                    v17 = (uint64_t)v14 << 6;
                    while (v16->f0x0_32 != v11) {
                        if (v17 == 64) {
                            v15 = v11;
                            goto L_b17;
                        }
                        v16 = ((struct s_14024c460_32 *)(((char *)((void *)v16)) + 64));
                        v17 = v17 - 64;
                    }
                    v18 = (void *)v16->f0x38_64;
                    if (v18 == NULL) {
                        v15 = v11;
                    } else if ((uint32_t)VCALL(v18, 3)(v18)   != 1) {
                        v15 = v11;
                    } else {
                        v19 = (struct s_142224f50_0 *)local_e0;
                        *(uint64_u *)&local_d8[24] = 0;
                        *(uint64_u *)&local_d8[8] = 0;
                        *(ptr_u *)local_d8 = local_b0;
                        v20 = (struct s_14312f2a0_36 *)sub_142224f50(v19, v16, ((uint64_t)(local_d8)), 0);
                        if (v20 == NULL) {
                            v15 = v11;
                        } else {
                            v15 = v20->f0x4_32;
                        }
                    }
                }
            L_b17:
                v12 = v15;
            }
            v21 = a4->f0x4_32;
            if (v21 != a4->f0x0_32) {
                v22 = v21;
                v23 = (void *)a4->f0x8_64;
            } else {
                v24 = (v21 < 2 ? 1 : v21 >> 1) + v21;
                if (v24 < 17) {
                    v25 = v21;
                    v23 = (void *)local_e8;
                } else {
                    v23 = (void *)sub_144d9c140(4, (uint64_t)v24 << 2);
                    v25 = a4->f0x4_32;
                }
                if (v25 != 0) {
                    memcpy(v23, ((void *)(a4->f0x8_64)), (uint64_t)v25 << 2);
                }
                v26 = a4->f0x8_64;
                if (((v26 == 0) | (local_e8 == v26)) == 0) {
                    sub_144d9c130(v26);
                }
                a4->f0x8_64 = (uint64_t)v23;
                a4->f0x0_32 = v24;
                v22 = a4->f0x4_32;
            }
            a4->f0x4_32 = v22 + 1;
            *(uint32_u *)(((char *)(v23)) + ((uint64_t)(uint32_t)v22 << 2)) = v10;
            v27 = a3->f0x4_32;
            if (v27 != a3->f0x0_32) {
                v28 = v27;
                v29 = (void *)a3->f0x8_64;
            } else {
                v30 = (v27 < 2 ? 1 : v27 >> 1) + v27;
                if (v30 < 17) {
                    v31 = v27;
                    v29 = v7;
                } else {
                    v29 = (void *)sub_144d9c140(4, (uint64_t)v30 << 2);
                    v31 = a3->f0x4_32;
                }
                if (v31 != 0) {
                    memcpy(v29, ((void *)(a3->f0x8_64)), (uint64_t)v31 << 2);
                }
                v32 = (void *)a3->f0x8_64;
                if (((v32 == NULL) | (v7 == v32)) == 0) {
                    sub_144d9c130(((uint64_t)(v32)));
                }
                a3->f0x8_64 = (uint64_t)v29;
                a3->f0x0_32 = v30;
                v28 = a3->f0x4_32;
            }
            v5 = (uint32_t)v28;
            a3->f0x4_32 = v28 + 1;
            *(uint32_u *)(((char *)(v29)) + (v5 << 2)) = v12;
            if (v8 > 0) {
                v8 = v8 - 1;
            } else {
                break;
            }
        }
    }
    v33 = a4->f0x4_32;
    if (v33 == 0) {
        return 1;
    }
    v5 = a4->f0x8_64;
    v34 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
    v35 = (uint64_t)v33 + 0x3fffffffffffffff;
    v36 = v35 & 0x3fffffffffffffff;
    v37 = v36 - ((uint32_t)v35 & 7) + 8;
    v38 = or256(v_shuffle64x4(zext256_64(v36), zext256_64(v36), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v39 = 0;
    v40 = 0;
    v41 = 0;
    do {
        v42 = v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0);
        v43 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)));
        v44 = v_shuffle64x4(v43, v43, 0, 2, 1, 3);
        v45 = xor256(v44, v_eq32x8(v34, v34));
        v46 = ((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45));
        v47 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v46, v46, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=read",   v5,   v39,   trunc128_256(v47),   extract128_256(v47, 128),   &v48,   &v49);
        v39 = v39 + 8;
        v50 = concat256_128(v41, v40);
        v51 = v_fadd32x8(concat256_128(v48, v49), v50);
        v40 = trunc128_256(v51);
        v41 = extract128_256(v51, 128);
    } while (v37 != v39);
    v52 = v_select32x8(v_shuffle64x4(v44, v44, 0, 2, 1, 3), v50, v51);
    v53 = v_fadd32x4(v_shuffle32x4(extract128_256(v52, 128), trunc128_256(v52), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v52, 128), trunc128_256(v52), 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
    if (!(v55 > 0.0f)) {
        v56 = zext256_32(as_u32(1.0f / (float)(int64_t)(uint64_t)v33));
        v57 = v_shuffle32x8(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0);
        v58 = 0;
        for (;;) {
            v59 = v_shuffle64x4(zext256_64(v58), zext256_64(v58), 0, 0, 0, 0);
            v60 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v59, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v59, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)));
            v61 = not256(v_shuffle64x4(v60, v60, 0, 2, 1, 3));
            v62 = ((uint128_t)v_truncsats32to16x4(extract128_256(v61, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v61));
            v63 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v62, v62, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v5,   v58,   trunc128_256(v57),   trunc128_256(v63),   extract128_256(v57, 128),   extract128_256(v63, 128));
            v58 = v58 + 8;
            if (v37 == v58) {
                return 1;
            }
        }
    }
    v64 = zext256_32(as_u32(1.0f / v55));
    v65 = 0;
    do {
        v66 = v_shuffle64x4(zext256_64(v65), zext256_64(v65), 0, 0, 0, 0);
        v67 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v66, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v66, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)));
        v68 = not256(v_shuffle64x4(v67, v67, 0, 2, 1, 3));
        v69 = ((uint128_t)v_truncsats32to16x4(extract128_256(v68, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v68));
        v70 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v69, v69, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=read",   v5,   v65,   trunc128_256(v70),   extract128_256(v70, 128),   &v71,   &v72);
        v73 = v_fmul32x8(concat256_128(v71, v72), v_shuffle32x8(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0));
        __unknown("unlifted vmaskmovps mem=rw",   v5,   v65,   trunc128_256(v70),   trunc128_256(v73),   extract128_256(v70, 128),   extract128_256(v73, 128));
        v65 = v65 + 8;
    } while (v37 != v65);
    return 1;
}
