#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143318220.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/140077e40.h"
#include "unsorted/1401614a0.h"
#include "unsorted/1401807d0.h"
#include "unsorted/14074bdc0.h"
#include "unsorted/1407c9130.h"
#include "unsorted/1409620b0.h"
#include "unsorted/14160a7b0.h"
#include "unsorted/141795010.h"
#include "unsorted/143306930.h"
#include "unsorted/14330f8a0.h"
#include "unsorted/143312f10.h"

void sub_143318220(struct s_143318220_0 *a1, struct s_143318220_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v10, v12, v16, v18, v19, v21, v26, v29, v31, v34, v36, v37, v40, v42,
        v43, v45, v49, v55, v56, v59, v68, v70, v71, v81, v83, v84, v90, v91, v92, v96, v98, v100, v103,
        v105;
    uint32_t v2, v46, v50, v57, v58, v60, v61, v65, v76;
    int32_t v7, v13, v25, v32, v38, v52, v62, v72, v75, v85, v94, v99;
    struct s_143318220_37 *v8, *v11;
    uint16_t v9, v14, v20, v24, v27, v66, v73, v79, v86, v93, v101;
    void *v15, *v17, *v33, *v35, *v39, *v41, *v47, *v48, *v53, *v54, *v95, *v97, *v109;
    uint8_t v22, v23, v63, v64, v74, v77, v78, v87, v88, v89, v106, v107;
    struct s_143318220_33 *v28, *v30;
    struct s_143318220_34 *v44;
    struct s_143318220_35 *v51;
    struct s_143318220_32 *v67, *v69;
    struct s_143318220_38 *v80, *v82;
    struct s_143318220_36 *v102, *v104;
    struct s_143318bc0_0 *v108;
    uint32_t local_34;

    v1 = sub_14074bdc0(a1->f0x8_8, a2);
    if ((int32_t)v1 > 141) {
        if ((int32_t)v1 > 196) {
            if ((uint32_t)v1 != 197) {
                if ((uint32_t)v1 != 198) {
                    return;
                }
                sub_1401807d0(&local_34, 0x3a9437fc, a2->f0x10_32, 0);
                sub_143310510(&local_34, a2->f0x18_64);
                return;
            }
            sub_1409620b0((void *)a1 + 152, 1);
            v2 = a2->f0x18_32;
            if (v2 == 0) {
                return;
            }
            v3 = (uint64_t)&local_34;
            v4 = a1->f0x98_32;
            v5 = a1->f0x9c_32;
            v6 = v2;
        } else {
            if ((uint32_t)v1 == 142) {
                v7 = a1->f0xf4_32;
                v8 = (void *)a1 + 232;
                if (v7 >= 1) {
                    v9 = a2->f0x1c_16;
                    v10 = (uint32_t)(v7 << 1);
                    v11 = v8;
                    v12 = v10;
                    while (v11->f0x0_16 != v9) {
                        if (v12 == 2) {
                            v11 = (void *)a1 + v10 + 232;
                            break;
                        }
                        v11 = (void *)v11 + 2;
                        v12 = v12 - 2;
                    }
                    if ((uint64_t)v11 != (uint64_t)v8 + ((int64_t)v7 << 1) && (uint32_t)(~((uint64_t)v11 - (uint64_t)v8) >> 1) != 0) {
                        return;
                    }
                }
                v13 = a1->f0xe4_32;
                if (v13 >= 1) {
                    v14 = a2->f0x1c_16;
                    v15 = (void *)a1 + 216;
                    v16 = (uint32_t)(v13 << 1);
                    v17 = v15;
                    v18 = v16;
                    while (*(uint16_u *)v17 != v14) {
                        if (v18 == 2) {
                            v17 = (void *)a1 + v16 + 216;
                            break;
                        }
                        v17 = v17 + 2;
                        v18 = v18 - 2;
                    }
                    if ((uint64_t)v17 != (uint64_t)v15 + ((int64_t)v13 << 1)) {
                        if ((uint32_t)(~((uint64_t)v17 - (uint64_t)v15) >> 1) != 0) {
                            return;
                        }
                    }
                }
                if (v7 != 5) {
                    v19 = v7;
                } else {
                    sub_143312f10(v8, v8);
                    v19 = a1->f0xf4_32;
                }
                v20 = a2->f0x1c_16;
                a1->f0xf4_32 = v19 + 1;
                *(uint16_u *)((void *)a1 + ((int64_t)(int32_t)v19 << 1) + 232) = v20;
                sub_1409620b0((void *)a1 + 72, 1);
                if (*(uint8_t *)(a2->f0x1c_16 == a1->f0x138_16 ? (uint64_t)&a1->f0x13a_8 : (uint64_t)a2 + 33) != 0) {
                    return;
                }
                if (a2->f0x20_8 != 1) {
                    v21 = a2->f0x10_32;
                    sub_143318ae0(v21, a2->f0x18_32); return;
                }
                a1->f0x2f0_8 = 1;
                v22 = a2->f0x1e_8;
                if (v22 != 1) {
                    v23 = 0;
                } else {
                    v23 = a2->f0x1f_8;
                }
                a1->f0x368_8 = v23;
                a1->f0x3e0_8 = v22;
                a1->f0x458_8 = 1;
                a1->f0x4a8_8 = v23;
                a1->f0x4f8_8 = v22;
                v21 = a2->f0x10_32;
                sub_143318ae0(v21, a2->f0x18_32); return;
            }
            if ((uint32_t)v1 != 196) {
                return;
            }
            v24 = a2->f0x18_16;
            v25 = a1->f0x104_32;
            if (v25 < 1) {
                v26 = v25;
                v27 = v24;
            } else {
                v28 = (void *)a1 + 248;
                v29 = (uint32_t)(v25 << 1);
                v30 = v28;
                v31 = v29;
                while (v30->f0x0_16 != v24) {
                    if (v31 == 2) {
                        v30 = (void *)a1 + v29 + 248;
                        break;
                    }
                    v30 = (void *)v30 + 2;
                    v31 = v31 - 2;
                }
                if ((uint64_t)v30 != (uint64_t)v28 + ((int64_t)v25 << 1)) {
                    if ((uint32_t)(~((uint64_t)v30 - (uint64_t)v28) >> 1) != 0) {
                        return;
                    }
                }
                if (v25 != 5) {
                    v26 = v25;
                    v27 = v24;
                } else {
                    sub_143312f10(v28, v28);
                    v26 = a1->f0x104_32;
                    v27 = a2->f0x18_16;
                }
            }
            a1->f0x104_32 = v26 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)(int32_t)v26 << 1) + 248) = v27;
            v32 = a1->f0xf4_32;
            if (v32 >= 1) {
                v33 = (void *)a1 + 232;
                v34 = (uint32_t)(v32 << 1);
                v35 = v33;
                v36 = v34;
                while (*(uint16_u *)v35 != v27) {
                    if (v36 == 2) {
                        v35 = (void *)a1 + v34 + 232;
                        break;
                    }
                    v35 = v35 + 2;
                    v36 = v36 - 2;
                }
                if ((uint64_t)v35 != (uint64_t)v33 + ((int64_t)v32 << 1)) {
                    if ((uint32_t)(~((uint64_t)v35 - (uint64_t)v33) >> 1) != 0) {
                        v37 = 136;
                        sub_1409620b0((void *)a1 + v37, 1);
                        goto L_b39;
                    }
                }
            }
            v38 = a1->f0xe4_32;
            if (v38 >= 1) {
                v39 = (void *)a1 + 216;
                v40 = (uint32_t)(v38 << 1);
                v41 = v39;
                v42 = v40;
                while (*(uint16_u *)v41 != v27) {
                    if (v42 == 2) {
                        v41 = (void *)a1 + v40 + 216;
                        break;
                    }
                    v41 = v41 + 2;
                    v42 = v42 - 2;
                }
                if ((uint64_t)v41 != (uint64_t)v39 + ((int64_t)v38 << 1)) {
                    if ((uint32_t)(~((uint64_t)v41 - (uint64_t)v39) >> 1) != 0) {
                        v43 = 104;
                        sub_1409620b0((void *)a1 + v43, 1);
                    }
                }
            }
        L_b39:
            sub_1409620b0((void *)a1 + 120, 1);
            v44 = *(ptr_u *)&g_14a922f30;
            if (v44 == NULL) {
                return;
            }
            v45 = a2->f0x10_64;
            if (v45 == 0) {
                return;
            }
            if (v44->f0x20_8 != 1 || v44->f0x21_8 == 1) {
                v46 = v44->f0x14_32;
                if (v46 == 0) {
                    return;
                }
                v47 = (void *)v44->f0x18_64;
                v48 = *(ptr_u *)&g_14ab83ec0;
                v49 = 0;
                for (;;) {
                    v50 = *(uint32_u *)(v47 + v49);
                    v51 = v48 + v50;
                    if (*(uint64_u *)((v50 != 0 ? (uint64_t)v51 : (uint64_t)v50) + 32) == v45) break;
                    v49 = v49 + 4;
                    if ((uint64_t)v46 << 2 == v49) {
                        return;
                    }
                }
            } else {
                v52 = v44->f0x14_32 - 1;
                if (v52 < 0) {
                    return;
                }
                v53 = (void *)v44->f0x18_64;
                v54 = *(ptr_u *)&g_14ab83ec0;
                v55 = 0;
                v56 = (uint32_t)v52;
                for (;;) {
                    v57 = (uint32_t)(v55 + v56) >> 1;
                    v58 = *(uint32_u *)(v53 + ((uint64_t)v57 << 2));
                    v51 = v54 + v58;
                    v59 = *(uint64_u *)((v58 != 0 ? (uint64_t)v51 : (uint64_t)v58) + 32);
                    if (v59 == v45) break;
                    if (v59 > v45) {
                        v56 = v57 - 1;
                    } else {
                        v55 = v57 + 1;
                    }
                    if ((int32_t)v55 > (int32_t)v56) {
                        return;
                    }
                }
            }
            if (v51 == NULL || v51->f0x19_8 != 1) {
                return;
            }
            v60 = *(uint32_u *)(v51->f0x10_64 + 180);
            sub_140019da0(v60, &local_34);
            if (local_34 == 0) {
                return;
            }
            sub_140019da0(v60, &local_34);
            v3 = (uint64_t)&local_34;
            v4 = 0x5ebb4b3c;
            v5 = local_34;
            v6 = 0;
        }
        sub_1401807d0(v3, v4, v5, v6);
        sub_141795010(v3, 1);
    } else {
        v61 = v1 - 81;
        if (v61 <= 10) {
            switch ((uint64_t)v61) {
            case 0:
                a1->f0x138_16 = a2->f0x1c_16;
                a1->f0x13a_8 = a2->f0x23_8;
                v62 = a1->f0xe4_32;
                if (v62 < 1) {
                    a1->f0x188_8 = 0;
                    v63 = 0;
                    v64 = 0;
                    v65 = 0xffffffff;
                } else {
                    v66 = a2->f0x1c_16;
                    v67 = (void *)a1 + 216;
                    v68 = (uint32_t)(v62 << 1);
                    v69 = v67;
                    v70 = v68;
                    while (v69->f0x0_16 != v66) {
                        if (v70 == 2) {
                            v69 = (void *)a1 + v68 + 216;
                            break;
                        }
                        v69 = (void *)v69 + 2;
                        v70 = v70 - 2;
                    }
                    if ((uint64_t)v69 == (uint64_t)v67 + ((int64_t)v62 << 1)) {
                        a1->f0x188_8 = 0;
                        v63 = 0;
                        v64 = 0;
                        v65 = 0xffffffff;
                    } else {
                        v71 = (uint64_t)v69 - (uint64_t)v67;
                        v65 = v71 >> 1;
                        if ((uint32_t)(v71 >> 1) == -1) {
                            a1->f0x188_8 = 0;
                            v63 = 0;
                            v64 = 0;
                            v65 = 0xffffffff;
                        } else {
                            sub_143312f10(v67, (void *)v67 + ((uint64_t)(uint32_t)(v71 >> 1) << 1));
                            v72 = a1->f0xe4_32;
                            v73 = a2->f0x1c_16;
                            a1->f0xe4_32 = v72 + 1;
                            *(uint16_u *)((void *)a1 + ((int64_t)v72 << 1) + 216) = v73;
                            a1->f0x188_8 = 1;
                            v74 = a2->f0x1f_8;
                            v64 = v74;
                            if (v74 != 1) {
                                v63 = 0;
                            } else {
                                v63 = a2->f0x20_8;
                            }
                        }
                    }
                }
                a1->f0x200_8 = v63;
                a1->f0x278_8 = v64;
                v75 = a1->f0xf4_32;
                if (v75 < 1) {
                    a1->f0x2f0_8 = 0;
                    v76 = 0xffffffff;
                    v77 = 0;
                    v78 = 0;
                } else {
                    v79 = a2->f0x1c_16;
                    v80 = (void *)a1 + 232;
                    v81 = (uint32_t)(v75 << 1);
                    v82 = v80;
                    v83 = v81;
                    while (v82->f0x0_16 != v79) {
                        if (v83 == 2) {
                            v82 = (void *)a1 + v81 + 232;
                            break;
                        }
                        v82 = (void *)v82 + 2;
                        v83 = v83 - 2;
                    }
                    if ((uint64_t)v82 == (uint64_t)v80 + ((int64_t)v75 << 1)) {
                        a1->f0x2f0_8 = 0;
                        v76 = 0xffffffff;
                        v77 = 0;
                        v78 = 0;
                    } else {
                        v84 = (uint64_t)v82 - (uint64_t)v80;
                        v76 = v84 >> 1;
                        if ((uint32_t)(v84 >> 1) == -1) {
                            a1->f0x2f0_8 = 0;
                            v76 = 0xffffffff;
                            v77 = 0;
                            v78 = 0;
                        } else {
                            sub_143312f10(v80, (void *)v80 + ((uint64_t)(uint32_t)(v84 >> 1) << 1));
                            v85 = a1->f0xf4_32;
                            v86 = a2->f0x1c_16;
                            a1->f0xf4_32 = v85 + 1;
                            *(uint16_u *)((void *)a1 + ((int64_t)v85 << 1) + 232) = v86;
                            a1->f0x2f0_8 = 1;
                            v87 = a2->f0x1f_8;
                            v78 = v87;
                            if (v87 != 1) {
                                v77 = 0;
                            } else {
                                v77 = a2->f0x20_8;
                            }
                        }
                    }
                }
                a1->f0x368_8 = v77;
                a1->f0x3e0_8 = v78;
                if ((v76 & v65) != -1) {
                    a1->f0x458_8 = 1;
                    v88 = a2->f0x1f_8;
                    if (v88 != 1) {
                        v89 = 0;
                    } else {
                        v89 = a2->f0x20_8;
                    }
                    a1->f0x4a8_8 = v89;
                    a1->f0x4f8_8 = v88;
                }
                v90 = sub_143318b50((void *)a1 + 264, a2->f0x1c_16);
                v91 = sub_143318b50((void *)a1 + 280, a2->f0x1c_16);
                v92 = sub_143318b50((void *)a1 + 296, a2->f0x1c_16);
                if ((uint8_t)v90 != 0) {
                    sub_1409620b0((void *)a1 + 168, 1); return;
                }
                if ((uint8_t)v91 != 0) {
                    sub_1409620b0((void *)a1 + 184, 1); return;
                }
                if ((uint8_t)v92 == 0) {
                    return;
                }
                sub_1409620b0((void *)a1 + 200, 1); return;
            case 1:
                a1->f0x188_8 = 0;
                a1->f0x200_8 = 0;
                a1->f0x278_8 = 0;
                a1->f0x2f0_8 = 0;
                a1->f0x368_8 = 0;
                a1->f0x3e0_8 = 0;
                a1->f0x458_8 = 0;
                a1->f0x4a8_8 = 0;
                a1->f0x4f8_8 = 0;
                a1->f0x138_16 = 0;
                a1->f0x13a_8 = 0;
                return;
            case 2: case 3: case 4: case 5: case 6:
                return;
            case 7:
                v93 = a2->f0x20_16;
                v94 = a1->f0xf4_32;
                if (v94 >= 1) {
                    v95 = (void *)a1 + 232;
                    v96 = (uint32_t)(v94 << 1);
                    v97 = v95;
                    v98 = v96;
                    while (*(uint16_u *)v97 != v93) {
                        if (v98 == 2) {
                            v97 = (void *)a1 + v96 + 232;
                            break;
                        }
                        v97 = v97 + 2;
                        v98 = v98 - 2;
                    }
                    if ((uint64_t)v97 != (uint64_t)v95 + ((int64_t)v94 << 1) && (uint32_t)(~((uint64_t)v97 - (uint64_t)v95) >> 1) != 0) {
                        return;
                    }
                }
                v99 = a1->f0xe4_32;
                if (v99 < 1) {
                    v100 = v99;
                    v101 = v93;
                } else {
                    v102 = (void *)a1 + 216;
                    v103 = (uint32_t)(v99 << 1);
                    v104 = v102;
                    v105 = v103;
                    while (v104->f0x0_16 != v93) {
                        if (v105 == 2) {
                            v104 = (void *)a1 + v103 + 216;
                            break;
                        }
                        v104 = (void *)v104 + 2;
                        v105 = v105 - 2;
                    }
                    if ((uint64_t)v104 != (uint64_t)v102 + ((int64_t)v99 << 1) && (uint32_t)(~((uint64_t)v104 - (uint64_t)v102) >> 1) != 0) {
                        return;
                    }
                    if (v99 != 5) {
                        v100 = v99;
                        v101 = v93;
                    } else {
                        sub_143312f10(v102, v102);
                        v100 = a1->f0xe4_32;
                        v101 = a2->f0x20_16;
                    }
                }
                a1->f0xe4_32 = v100 + 1;
                *(uint16_u *)((void *)a1 + ((int64_t)(int32_t)v100 << 1) + 216) = v101;
                a1->f0x188_8 = 1;
                v106 = a2->f0x22_8;
                a1->f0x200_8 = ((v106 & 2) >> 1) & v106;
                a1->f0x278_8 = a2->f0x22_8 & 1;
                a1->f0x458_8 = 1;
                v107 = a2->f0x22_8;
                a1->f0x4a8_8 = ((v107 & 2) >> 1) & v107;
                a1->f0x4f8_8 = a2->f0x22_8 & 1;
                v21 = a2->f0x14_32;
                sub_143318ae0(v21, a2->f0x18_32); return;
            case 8:
                if (a2->f0x10_8 != 1) {
                    return;
                }
                sub_143318bc0((void *)a1 + 296, (void *)a2 + 18);
                sub_1409620b0((void *)a1 + 56, 1); return;
            case 9:
                v108 = (void *)a1 + 264;
                v109 = (void *)a2 + 16;
                break;
            case 10:
                v108 = (void *)a1 + 280;
                v109 = (void *)a2 + 16;
                break;
            default:
                __unreachable();
            }
            sub_143318bc0(v108, v109); return;
        }
        if ((uint32_t)v1 == 59 && (a2->f0x28_8 & 0x20) != 0) {
            sub_1407c9130((void *)a1 + 88, a2->f0x20_32); return;
        }
    }
    return;
}

void sub_143318ae0(uint32_t a1, uint32_t a2)
{
    uint8_t local_30[8];
    uint8_t local_28[12];
    uint8_t local_1c[12];

    sub_1401807d0(local_1c, 0x18a68431, a1, 0);
    sub_141795010(local_1c, 1);
    sub_1433071d0(local_30, a2);
    if (*(uint8_t *)local_30 == 1) {
        sub_1401807d0(local_28, 0x2ca26a52, *(uint32_u *)&local_30[4], 0);
        sub_141795010(local_28, 1);
    }
    return;
}

int8_t sub_143318b50(struct s_143318b50_0 *a1, uint16_t a2)
{
    int32_t v1;
    uint64_t v2, v4, v5;
    struct s_143318b50_0 *v3;

    v1 = a1->f0xc_32;
    if (v1 <= 0) {
        return 0;
    }
    v2 = (int64_t)v1 << 1;
    v3 = a1;
    v4 = v2;
    while (v3->f0x0_16 != a2) {
        if (v4 == 2) {
            return 0;
        }
        v3 = (void *)v3 + 2;
        v4 = v4 - 2;
    }
    if ((uint64_t)v3 != (uint64_t)a1 + v2) {
        v5 = (uint64_t)v3 - (uint64_t)a1;
        if ((uint32_t)(~v5 >> 1) != 0) {
            sub_143312f10(a1, (void *)a1 + (v5 & 0x1fffffffe));
            return 1;
        }
    }
    return 0;
}

void sub_143318bc0(struct s_143318bc0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint16_t v3;

    v1 = a1->f0xc_32;
    if (v1 != 5) {
        v2 = v1;
    } else {
        sub_143312f10(a1, a1);
        v2 = a1->f0xc_32;
    }
    v3 = *(uint16_u *)a2;
    a1->f0xc_32 = v2 + 1;
    *(uint16_u *)((void *)a1 + ((int64_t)(int32_t)v2 << 1)) = v3;
    return;
}
