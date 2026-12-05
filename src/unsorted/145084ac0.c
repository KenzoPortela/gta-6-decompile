#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145084ac0.h"
#include "unsorted/140014c50.h"
#include "unsorted/1400c3e00.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401c2850.h"
#include "unsorted/1401c2cd0.h"
#include "unsorted/1401c3050.h"
#include "unsorted/1401c6440.h"
#include "unsorted/1401ca500.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/141164420.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145085430.h"
#include "unsorted/14554ff70.h"

void sub_145084ac0(struct s_145084ac0_0 *a1, uint32_t a2, struct s_145084ac0_2 *a3)
{
    void *v1, *v6, *v9, *v11, *v12, *v18, *v22, *v27, *v29, *v31, *v53, *v56, *v59, *v77;
    bool v2, v34;
    uint32_t v3, v8, v23, v32, v36, v38, v45, v48, v49, v50, v52, v54, v60, v62, v69, v72, v73, v74, v75,
        v76;
    uint64_t v4, v7, v10, v13, v14, v15, v16, v19, v21, v24, v25, v26, v28, v30, v33, v35, v37, v41, v42,
        v43, v44, v46, v47, v55, v57, v58, v61, v65, v66, v67, v68, v70, v71, v78;
    struct s_145084ac0_38 *v5;
    uint8_t v17;
    struct s_145084ac0_36 *v20;
    struct s_145084ac0_37 *v39, *v40;
    uint128_t v51;
    struct s_145084ac0_34 *v63, *v64;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[40];
    uint64_t local_80;
    uint8_t local_78[24];
    uint8_t local_58[24];

    ((fn_t)*(uint64_u *)(a3->f0x0_64 + 16))(a3->f0x8_64, a1);
    v1 = (void *)a1 + 5512;
    sub_1401c3050(v1, a2, a3);
    v2 = a2 == 1;
    if (v2) {
        sub_1401c3050(v1, 0, a3);
        ((fn_t)*(uint64_u *)(a3->f0x0_64 + 16))(a3->f0x8_64, a1);
        sub_1401c2850(v1, 1, a3, 0);
        sub_1401c2850(v1, 0, a3, 0);
        sub_1401c6440(a1->f0x39c8_32, a1->f0x39d0_64, 1, a3);
    } else {
        ((fn_t)*(uint64_u *)(a3->f0x0_64 + 16))(a3->f0x8_64, a1);
        sub_1401c2850(v1, 0, a3, 0);
        sub_1401c6440(a1->f0x39c8_32, a1->f0x39d0_64, 0, a3);
        if (a1->f0xc8_8 != 1) goto L_145084b47;
    }
    *(uint64_u *)&local_58[16] = a3->f0x10_64;
    *(uint128_t *)local_58 = *(uint128_u *)a3;
    sub_1401ca7b0((void *)a1 + 6400, local_58);
L_145084b47:
    v3 = *(uint32_u *)((void *)a1 + ((uint64_t)a2 << 2) + 0x3dd0);
    *(uint64_u *)&local_78[16] = a3->f0x10_64;
    *(uint128_t *)local_78 = *(uint128_u *)a3;
    if (v3 != 0) {
        *(uint64_u *)local_78 = a1->f0x3a88_64;
        v4 = 0;
        v5 = (void *)a1 + 0x3a90;
        v6 = (void *)a1 + 0x3c80;
        do {
            v5->f0x18_32 = v4;
            v5->f0x0_64 = (uint64_t)v6;
            v4 = v4 + 1;
            v5 = (void *)v5 + 88;
            v6 = v6 + 56;
        } while (v3 != v4);
        v7 = v3;
    } else {
        v7 = 0;
    }
    sub_1401c2cd0(local_78, (void *)a1 + 0x3a60, v7);
    sub_1401c2850(v1, a2, a3, 1);
    if (v2) {
        sub_1401c2850(v1, 0, a3, 1);
        sub_1401ca500((void *)a1 + 6104);
    } else if (a1->f0xc8_8 == 1) {
        sub_1401ca500((void *)a1 + 6104);
    }
    sub_144fc9930(&local_80, 0);
    v8 = a1->f0x39d8_32;
    v9 = (void *)a1->f0x39e0_64;
    if (v8 == 0) {
        v10 = 0;
    } else {
        v11 = v9;
        v10 = 0;
        for (; *(uint64_u *)v11 == 0; v11 = (uint64_t)v11 + 24) {
            v10 = v10 + 1;
            if (v8 == v10) {
                sub_144fd9d80(local_80);
                return;
            }
        }
    }
    if ((uint32_t)v10 == v8) {
        sub_144fd9d80(local_80);
        return;
    }
    local_c0 = 0;
    local_c4 = 0;
    *(uint64_u *)local_b0 = 0;
    *(ptr_u *)&local_a8[32] = (void *)a1 + 0x39d8;
    v12 = v9 + (uint64_t)(uint32_t)v10 * 24;
    v13 = v8;
    do {
        v14 = *(uint64_u *)&g_14abce178;
        v15 = *(uint64_u *)v12;
        v16 = (*(uint64_u *)&g_14abce180 << 16) + v14 + *(uint64_u *)&g_14abce198;
        if (v14 > v15) {
            v17 = 0;
        } else {
            v17 = v16 > v15;
        }
        if (v17 == 0) {
            if (a1->f0x18d0_64 > v15) {
                v18 = NULL;
            } else if (a1->f0x18d8_64 <= v15) {
                v18 = NULL;
            } else {
                v19 = *(int32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084);
                v20 = *(ptr_u *)((void *)a1 + (v19 << 3) + 6112);
                local_b8 = v19;
                if (v20 != NULL) {
                    v21 = v20->f0x0_64;
                    if (v21 <= v15 && v20->f0x8_64 > v15) goto L_b82;
                }
                v22 = (void *)a1->f0x1838_64;
                v23 = a1->f0x1834_32;
                if (v23 == 0) {
                    v24 = (uint64_t)v22;
                } else {
                    v25 = v23;
                    v24 = (uint64_t)v22;
                    do {
                        v26 = v25 >> 1;
                        v27 = (void *)(v24 + (v26 << 4));
                        v28 = *(uint64_u *)v27;
                        v25 = v28 > v15 ? v26 : ~v26 + v25;
                        v24 = v28 <= v15 ? (uint64_t)v27 + 16 : v24;
                    } while ((int64_t)v25 > 0);
                }
                sub_14554ff70((void *)a1 + 6176, local_a8, (v24 == ((uint64_t)v23 << 4) + (uint64_t)v22 ? ((uint64_t)(v23 - 1) << 4) + (uint64_t)v22 : v24 - 16) + 8);
                v29 = *(ptr_u *)local_a8;
                v30 = *(uint32_u *)&local_a8[12];
                if (*(uint8_t *)&local_a8[16] == 1) {
                    *(v256_u *)(v29 + v30 * 104 + 72) = v256(0, 0, 0, 0);
                }
                v31 = v29 + v30 * 104;
                v20 = v31 + 8;
                *(ptr_u *)((void *)a1 + (local_b8 << 3) + 6112) = v20;
                v21 = v20->f0x0_64;
                if (v21 > v15) {
                    v18 = NULL;
                    goto L_b17;
                }
                if (*(uint64_u *)(v31 + 16) <= v15) {
                    v18 = NULL;
                    goto L_b17;
                }
            L_b82:
                v32 = (v15 - v21) / v20->f0x18_64;
                if ((*(uint32_u *)(v20->f0x40_64 + ((uint64_t)(v32 >> 5) << 2)) >> (v32 & 0x1f)) & 1) {
                    v18 = (void *)v15;
                } else {
                    v18 = NULL;
                }
            }
        } else {
            v33 = *(uint64_u *)v15;
            if (((uint8_t)v33 & 2) != 0) goto L_b19;
            if (((uint8_t)v33 & 1) != 0) {
                v18 = (void *)(v33 & 0xfffffffffffffff8);
            } else {
                v34 = v14 + 0x1fffff >= v15;
                if (v34) {
                    v18 = NULL;
                } else {
                    v18 = (void *)v15;
                }
                if (((a2 != 1) | v34) == 0) {
                    v35 = v15 - *(uint64_u *)&g_1498c41b0;
                    if (v35 > 0xffffff || !((*(uint32_u *)(g_1498c41b8 + (v35 >> 21 << 2)) >> (((uint32_t)v35 >> 16) & 0x1f)) & 1)) {
                        if ((uint8_t)sub_145085430(v15) != 0) goto L_b19;
                        v18 = NULL;
                    } else {
                        if ((*(uint8_t *)(v15 - *(uint64_u *)(v15 - 8) + 8) & 1) != 0) goto L_b19;
                        v18 = NULL;
                    }
                }
            }
        }
    L_b17:
        if (v18 == NULL) {
            if ((uint32_t)v10 != (uint32_t)v13) {
                for (;;) {
                    if (*(uint64_u *)(v9 + (uint64_t)(uint32_t)v10 * 24) != 0) break;
                    v36 = (uint32_t)v10 + 1;
                    if ((uint32_t)v13 == v36) {
                        v10 = (uint32_t)v13;
                        break;
                    }
                    v10 = v36;
                }
            }
            v37 = a1->f0x39e0_64;
            v38 = a1->f0x39d8_32;
            v39 = v9 + (uint64_t)(uint32_t)v10 * 24;
            v40 = (struct s_145084ac0_37 *)(v37 + (uint64_t)((v38 - 1) & ((uint32_t)(((uint64_t)v39 - v37 + 24) >> 3) * 0xaaaaaaab)) * 24);
            v41 = v40->f0x0_64;
            v13 = v38;
            while (v41 != 0) {
                v42 = (uint32_t)v13;
                v43 = ((v41 >> 33) ^ v41) * 0xff51afd7ed558ccd;
                v44 = ((v43 >> 33) ^ v43) * 0xc4ceb9fe1a85ec53;
                v45 = v13 - 1;
                v46 = v37 + (uint64_t)(((uint32_t)(v44 >> 33) ^ (uint32_t)v44) & v45) * 24;
                if ((uint64_t)v39 < v46) {
                    v47 = v42;
                } else {
                    v47 = 0;
                }
                if ((uint64_t)v40 >= v46) {
                    v42 = 0;
                }
                if ((uint32_t)(((uint64_t)v39 + v47 * 24 - v46) >> 3) * 0xaaaaaaab < (uint32_t)(((uint64_t)v40 + v42 * 24 - v46) >> 3) * 0xaaaaaaab) {
                    v39->f0x10_64 = v40->f0x10_64;
                    *(uint128_u *)v39 = *(uint128_u *)v40;
                    v48 = a1->f0x39d8_32;
                    v37 = a1->f0x39e0_64;
                    v49 = v48 - 1;
                    v13 = v48;
                    v39 = v40;
                } else {
                    v49 = v45;
                }
                v40 = (struct s_145084ac0_37 *)(v37 + (uint64_t)(v49 & ((uint32_t)(((uint64_t)v40 - v37 + 24) >> 3) * 0xaaaaaaab)) * 24);
                v41 = v40->f0x0_64;
            }
            v39->f0x0_64 = 0;
            a1->f0x39dc_32 = a1->f0x39dc_32 - 1;
            v9 = (void *)a1->f0x39e0_64;
            if ((uint32_t)v10 == (uint32_t)v13) {
                v13 = (uint32_t)v10;
                goto continue_b22;
            }
            for (;;) {
                if (*(uint64_u *)(v9 + (uint64_t)(uint32_t)v10 * 24) != 0) goto continue_b22;
                v50 = (uint32_t)v10 + 1;
                if ((uint32_t)v13 == v50) {
                    v10 = (uint32_t)v13;
                    goto continue_b22;
                }
                v10 = v50;
            }
        }
        if ((uint64_t)v18 != v15) {
            v51 = *(uint128_u *)(v12 + 8);
            v52 = local_c4;
            local_b8 = v52;
            *(uint128_t *)local_a8 = v51;
            if (v52 != *(uint32_u *)local_b0) {
                v53 = (void *)local_c0;
                v54 = v52;
            } else {
                v55 = (v52 > 1 ? v52 >> 1 : 1) + v52;
                *(uint64_u *)local_b0 = v55;
                v53 = (void *)sub_144d9c140(8, (v55 << 3) + (v55 << 4));
                v56 = (void *)local_c0;
                if (v52 != 0) {
                    v57 = local_b8;
                    *(ptr_u *)&local_a8[24] = v53;
                    memcpy(v53, v56, (v57 << 3) + (v57 << 4));
                    v53 = *(ptr_u *)&local_a8[24];
                }
                if (v56 != NULL) {
                    sub_144d9c130(v56);
                }
                v54 = local_c4;
            }
            v58 = local_b8;
            local_c0 = (uint64_t)v53;
            v59 = v53 + v58 * 24;
            *(ptr_u *)v59 = v18;
            *(uint128_u *)(v59 + 8) = *(uint128_t *)local_a8;
            if ((uint32_t)v10 != (uint32_t)v13) {
                for (;;) {
                    if (*(uint64_u *)(v9 + (uint64_t)(uint32_t)v10 * 24) != 0) break;
                    v60 = (uint32_t)v10 + 1;
                    if ((uint32_t)v13 == v60) {
                        v10 = (uint32_t)v13;
                        break;
                    }
                    v10 = v60;
                }
            }
            v61 = a1->f0x39e0_64;
            v62 = a1->f0x39d8_32;
            v63 = v9 + (uint64_t)(uint32_t)v10 * 24;
            v64 = (struct s_145084ac0_34 *)(v61 + (uint64_t)((v62 - 1) & ((uint32_t)(((uint64_t)v63 - v61 + 24) >> 3) * 0xaaaaaaab)) * 24);
            v65 = v64->f0x0_64;
            v13 = v62;
            while (v65 != 0) {
                v66 = (uint32_t)v13;
                v67 = ((v65 >> 33) ^ v65) * 0xff51afd7ed558ccd;
                v68 = ((v67 >> 33) ^ v67) * 0xc4ceb9fe1a85ec53;
                v69 = v13 - 1;
                v70 = v61 + (uint64_t)(((uint32_t)(v68 >> 33) ^ (uint32_t)v68) & v69) * 24;
                if ((uint64_t)v63 < v70) {
                    v71 = v66;
                } else {
                    v71 = 0;
                }
                if ((uint64_t)v64 >= v70) {
                    v66 = 0;
                }
                if ((uint32_t)(((uint64_t)v63 + v71 * 24 - v70) >> 3) * 0xaaaaaaab < (uint32_t)(((uint64_t)v64 + v66 * 24 - v70) >> 3) * 0xaaaaaaab) {
                    v63->f0x10_64 = v64->f0x10_64;
                    *(uint128_u *)v63 = *(uint128_u *)v64;
                    v72 = a1->f0x39d8_32;
                    v61 = a1->f0x39e0_64;
                    v73 = v72 - 1;
                    v13 = v72;
                    v63 = v64;
                } else {
                    v73 = v69;
                }
                v64 = (struct s_145084ac0_34 *)(v61 + (uint64_t)(v73 & ((uint32_t)(((uint64_t)v64 - v61 + 24) >> 3) * 0xaaaaaaab)) * 24);
                v65 = v64->f0x0_64;
            }
            v63->f0x0_64 = 0;
            a1->f0x39dc_32 = a1->f0x39dc_32 - 1;
            v9 = (void *)a1->f0x39e0_64;
            if ((uint32_t)v10 != (uint32_t)v13) {
                for (;;) {
                    if (*(uint64_u *)(v9 + (uint64_t)(uint32_t)v10 * 24) != 0) break;
                    v74 = (uint32_t)v10 + 1;
                    if ((uint32_t)v13 == v74) {
                        v10 = (uint32_t)v13;
                        break;
                    }
                    v10 = v74;
                }
            }
            local_c4 = v54 + 1;
            goto continue_b22;
        }
    L_b19:
        if ((uint32_t)v10 == (uint32_t)v13) {
            v13 = (uint32_t)v10;
        } else {
            for (;;) {
                v75 = (uint32_t)v10 + 1;
                if (v75 >= (uint32_t)v13) {
                    if (v75 == (uint32_t)v13) {
                        v10 = (uint32_t)v13;
                        break;
                    }
                    v10 = v75;
                } else {
                    if (*(uint64_u *)(v9 + (uint64_t)v75 * 24) != 0) {
                        v10 = v75;
                        break;
                    }
                    v10 = v75;
                }
            }
        }
    continue_b22:
        v12 = v9 + (uint64_t)(uint32_t)v10 * 24;
    } while ((uint64_t)v12 != (uint64_t)a1->f0x39d8_32 * 24 + a1->f0x39e0_64);
    v76 = local_c4;
    v77 = (void *)local_c0;
    if (v76 != 0) {
        v78 = v76;
        for (;;) {
            sub_141164420(*(uint64_u *)&local_a8[32], local_a8, v77);
            if (*(uint8_t *)&local_a8[16] == 1) {
                *(uint128_u *)(*(uint64_u *)local_a8 + (uint64_t)*(uint32_u *)&local_a8[12] * 24 + 8) = *(uint128_u *)(v77 + 8);
            }
            if (v78 == 1) {
                v77 = (void *)local_c0;
                break;
            }
            v77 = v77 + 24;
            v78 = v78 - 1;
        }
    }
    if (v77 != NULL) {
        sub_144d9c130(v77);
    }
    sub_144fd9d80(local_80);
    return;
}
