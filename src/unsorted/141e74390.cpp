#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e74390.h"
#include "unsorted/14000eda0.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140048780.h"
#include "unsorted/140075140.h"
#include "unsorted/14007a980.h"
#include "unsorted/14010feb0.h"
#include "unsorted/1401104c0.h"
#include "unsorted/14021fda0.h"
#include "unsorted/1403dde80.h"
#include "unsorted/14068bf70.h"
#include "unsorted/14081caa0.h"
#include "unsorted/140c89d20.h"
#include "unsorted/140fee400.h"
#include "unsorted/141661c00.h"
#include "unsorted/141712580.h"
#include "unsorted/1419ecd00.h"
#include "unsorted/141d0b7a0.h"
#include "unsorted/141d73cc0.h"
#include "unsorted/141d75000.h"
#include "unsorted/141e09fb0.h"
#include "unsorted/1443a5a50.h"
#include "unsorted/1443a5ef0.h"
#include "unsorted/1443a6110.h"
#include "unsorted/1443a6140.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145504250.h"
#include "unsorted/145ad20e0.h"
#include "unsorted/145baba70.h"
#include "unsorted/145e13230.h"
#include "unsorted/145e13250.h"

void sub_141e74390(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v6, v11, v12, v17, v22, v23, v25, v27, v28, v34, v37, v41, v52, v53, v55, v56, v58, v59,
        v62, v64, v70, v85, v101, v102, v106, v107;
    uint32_t v2, v3, v4, v5, v7, v8, v9, v13, v14, v15, v16, v18, v19, v20, v24, v29, v33, v35, v36, v39,
        v40, v44, v46, v47, v60, v63, v69, v71, v74, v77, v78, v83, v86, v87, v88, v89, v92, v93, v96,
        v97, v98, v99, v100, v105;
    bool v10, v21, v43;
    void *v26, *v31, *v32, *v38, *v42, *v45, *v49, *v51, *v54, *v61, *v66, *v67, *v72, *v79, *v81, *v90,
        *v94;
    struct s_140fee400_0 *v30;
    struct s_140fee400_0 *v48;
    uint8_t v50, v57, v68, v75, v76;
    struct s_140fee400_0 *v65;
    struct s_140fee400_0 *v73;
    uint16_t v80;
    struct s_141e74390_33 *v82;
    struct s_141e74390_32 *v84;
    uint128_t v91, v95;
    struct s_141e74390_36 *v103, *v104;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_74;
    uint8_t local_70[17];
    uint8_t local_58[16];

    *(uint8_t *)&g_149ab7e70 = 0;
    *(uint32_u *)&g_149ab806c = 0;
    *(uint64_u *)&g_14a9246e8 = 0;
    *(uint64_u *)&g_149ab7e60 = 0;
    *(uint32_u *)&g_149ab7e6c = 0;
    *(uint32_u *)&g_149ab8078 = 0;
    *(uint64_u *)&g_149ab8058 = sub_141662430(0);
    *(uint64_u *)&g_149ab8060 = sub_141662430(0);
    sub_145ad21c0(((struct s_141ad8370_0 *)(&g_149ab7e20)), 8);
    sub_145ad21c0(((struct s_141ad8370_0 *)(&g_149ab7e40)), 8);
    v1 = 0;
    do {
        *(uint64_u *)(g_149ab7da0 + (v1 << 3)) = sub_141662430(0);
        v2 = *(uint32_u *)&g_149ab7e28;
        for (;;) {
            v3 = *(uint32_u *)&g_149ab7e20;
            if (v2 - *(uint32_u *)&g_149ab7e24 >= v3) break;
            v4 = v3;
            v5 = v4 - 1;
            v6 = *(uint32_u *)&g_149ab7e28;
            for (;;) {
                v7 = *(uint32_u *)(*(uint64_u *)&g_149ab7e30 + ((uint64_t)((uint32_t)v6 & v5) << 2));
                if (v7 != (uint32_t)v6) {
                    v2 = *(uint32_u *)&g_149ab7e28;
                    if (v7 < (uint32_t)v6) break;
                    v6 = v2;
                } else {
                    v8 = v6 + 1;
                    v9 = *(uint32_u *)&g_149ab7e28;
                    v10 = (uint32_t)v6 == v9;
                    *(uint32_u *)&g_149ab7e28 = v10 ? v8 : v9;
                    v6 = v10 ? v6 : (uint64_t)v9;
                    if (v10) {
                        v11 = (uint32_t)v6 & v5;
                        *(uint8_t *)(*(uint64_u *)&g_149ab7e38 + v11) = v1;
                        *(uint32_u *)(*(uint64_u *)&g_149ab7e30 + (v11 << 2)) = v8;
                        goto break_141e74498;
                    }
                }
            }
        }
    break_141e74498:
        v1 = v1 + 1;
    } while (v1 != 8);
    v12 = 0;
    do {
        *(uint64_u *)(g_149ab7de0 + (v12 << 3)) = sub_1419ecd00();
        v13 = *(uint32_u *)&g_149ab7e48;
        for (;;) {
            v14 = *(uint32_u *)&g_149ab7e40;
            if (v13 - *(uint32_u *)&g_149ab7e44 >= v14) break;
            v15 = v14;
            v16 = v15 - 1;
            v17 = *(uint32_u *)&g_149ab7e48;
            for (;;) {
                v18 = *(uint32_u *)(*(uint64_u *)&g_149ab7e50 + ((uint64_t)((uint32_t)v17 & v16) << 2));
                if (v18 != (uint32_t)v17) {
                    v13 = *(uint32_u *)&g_149ab7e48;
                    if (v18 < (uint32_t)v17) break;
                    v17 = v13;
                } else {
                    v19 = v17 + 1;
                    v20 = *(uint32_u *)&g_149ab7e48;
                    v21 = (uint32_t)v17 == v20;
                    *(uint32_u *)&g_149ab7e48 = v21 ? v19 : v20;
                    v17 = v21 ? v17 : (uint64_t)v20;
                    if (v21) {
                        v22 = (uint32_t)v17 & v16;
                        *(uint8_t *)(*(uint64_u *)&g_149ab7e58 + v22) = v12;
                        *(uint32_u *)(*(uint64_u *)&g_149ab7e50 + (v22 << 2)) = v19;
                        goto break_141e7452e;
                    }
                }
            }
        }
    break_141e7452e:
        v12 = v12 + 1;
    } while (v12 != 8);
    if ((uint8_t)sub_140075140() != 0) {
        *(uint8_t *)&g_149e2fec9 = 1;
    }
    sub_145ad20e0();
    *(uint128_t *)local_58 = 0;
    if ((uint8_t)sub_1443a5a50(((struct s_1443a5a50_0 *)(local_58))) == 0) {
        v23 = *(uint64_u *)&local_58[8];
        if (v23 == 0) {
            return;
        }
        sub_144d9c130(v23); return;
    }
    v24 = *(uint32_u *)&local_58[4];
    local_a4 = a2;
    local_98 = a1;
    local_80 = v24;
    if (v24 != 0) {
        v25 = local_80 * 52;
        v26 = *(ptr_u *)&local_58[8];
        local_a0 = v25;
        v27 = 0;
        v28 = 0;
        v29 = 0;
        do {
            v30 = (struct s_140fee400_0 *)sub_144ddb100(5);
            v31 = ((char *)(v26)) + v27;
            v32 = (void *)sub_140fee400(v30, *(uint32_u *)v31 >> 8);
            v33 = *(uint32_u *)(((char *)(v31)) + 20);
            if (v33 != 0 && v33 != 0x6e3c5c6b) {
                v34 = sub_145504250(((struct s_141208150_0 *)(sub_144ddb100(1))), v33);
                sub_144e65ca0(local_70, (uint32_t)v34);
                v35 = *(uint32_u *)local_70;
                if (v35 <= 0xfffffffd) {
                    v36 = *(uint32_u *)&g_149ab7d94;
                    if (v36 != *(uint32_u *)&g_149ab7d90) {
                        v37 = v36;
                        v38 = *(ptr_u *)&g_149ab7d98;
                    } else {
                        v39 = (v36 < 2 ? 1 : v36 >> 1) + v36;
                        v38 = (void *)sub_144d9c140(4, (uint64_t)v39 << 2);
                        v40 = *(uint32_u *)&g_149ab7d94;
                        v41 = *(uint64_u *)&g_149ab7d98;
                        if (v40 != 0) {
                            *(uint64_u *)local_90 = v41;
                            v42 = *(ptr_u *)local_90;
                            local_88 = (uint64_t)v38;
                            memcpy(v38, v42, (uint64_t)v40 << 2);
                            v41 = *(uint64_u *)local_90;
                            v38 = (void *)local_88;
                        }
                        if (v41 != 0) {
                            sub_144d9c130(v41);
                            v37 = *(uint32_u *)&g_149ab7d94;
                        } else {
                            v37 = v40;
                        }
                        *(ptr_u *)&g_149ab7d98 = v38;
                        *(uint32_u *)&g_149ab7d90 = v39;
                    }
                    *(uint32_u *)&g_149ab7d94 = v37 + 1;
                    v25 = local_a0;
                    *(uint32_u *)(((char *)(v38)) + ((uint64_t)(uint32_t)v37 << 2)) = v35;
                }
            }
            v43 = *(uint8_t *)(((char *)(v31)) + 8) == 1;
            if ((uint8_t)sub_1443a5ef0(v32) == 0) goto continue_b50;
            if (*(uint8_t *)&g_149e2fec9 == 0) {
                v44 = *(uint32_u *)(((char *)(v31)) + 16);
            } else {
                v45 = ((char *)(v31)) + 16;
                v46 = *(uint32_u *)v45;
                v47 = *(uint32_u *)(((char *)(v31)) + 28);
                if (v47 == 0 || v47 == v46) {
                    v44 = v46;
                } else {
                    *(uint32_u *)v45 = v47;
                    v44 = v47;
                }
            }
            v48 = (struct s_140fee400_0 *)sub_144ddb100(5);
            v49 = (void *)strstr(((void *)(sub_140fee400(v48, *(uint32_u *)v31 >> 8))), ((void *)("_VIRTUAL")));
            if (*(uint8_t *)(((char *)(v31)) + 9) == 0 && v49 == NULL) {
                v50 = *(uint8_t *)(((char *)(v31)) + 48);
                v28 = (((v50 == 0 ? (uint32_t)(v28 + 16) : (uint32_t)v28 + 2048) - 1) & (v50 != 0 ? (uint32_t)0xfffff800 : 0xfffffff0)) + v44;
            }
            *(uint32_u *)&g_149ab806c = *(uint32_u *)&g_149ab806c + 1;
        continue_b50:
            v27 = v27 + 52;
            v29 = v29 + v43;
        } while (v25 != v27);
    } else {
        v28 = 0;
        v29 = 0;
    }
    v51 = *(ptr_u *)&g_149ab7d98;
    v52 = *(uint32_u *)&g_149ab7d94;
    sub_141d75000(v51, ((char *)(v51)) + (v52 << 2), v52);
    v53 = (uint64_t)*(uint32_u *)&g_149ab806c << 2;
    v54 = (void *)sub_144f97130(v53);
    *(ptr_u *)&g_149ab8070 = v54;
    memset(v54, 0, v53);
    v55 = local_98;
    if (v55 != 0) {
        v56 = (v55 + 2047) & 0xfffffffffffff800;
        if ((uint32_t)v55 - (uint32_t)v56 + local_a4 < (uint32_t)v28) {
            __trap("bp");
        }
        *(uint64_u *)&g_149ab7e60 = v56;
        v57 = 0;
    } else {
        sub_1443a6110(((uint64_t)(&g_149ab7e60)), (uint32_t)v28, 1);
        v57 = 1;
    }
    v58 = *(uint32_u *)&g_149ab806c * 2152;
    *(uint8_t *)&g_149ab7e68 = v57;
    v59 = sub_145e13230(v58);
    v60 = *(uint16_u *)&g_149ab7d68;
    *(uint64_u *)&g_14a9246e8 = v59;
    if (v29 > v60) {
        sub_145e13250(v29, *(uint16_u *)&g_149ab7d60);
    }
    v61 = *(ptr_u *)&local_58[8];
    if (local_80 != 0) {
        local_88 = (uint64_t)v61;
        v62 = 0;
        v63 = 0;
        v64 = 0;
        do {
            v65 = (struct s_140fee400_0 *)sub_144ddb100(5);
            v66 = ((char *)(v61)) + v62 * 52;
            v67 = (void *)sub_140fee400(v65, *(uint32_u *)v66 >> 8);
            v68 = *(uint8_t *)(((char *)(v66)) + 8);
            if ((uint8_t)sub_1443a5ef0(v67) == 0) goto continue_b93;
            v69 = *(uint32_u *)(((char *)(v66)) + 16);
            v70 = (int32_t)(v63 * 2152) + *(uint64_u *)&g_14a9246e8;
            v71 = *(uint32_u *)(((char *)(v66)) + 12);
            local_a4 = v63 + 1;
            local_a0 = v70;
            v72 = (void *)(v63 != -1 ? v70 : 0);
            *(uint32_u *)local_90 = v71;
            v73 = (struct s_140fee400_0 *)sub_144ddb100(5);
            local_98 = sub_140fee400(v73, *(uint32_u *)v66 >> 8);
            v74 = (uint32_t)v64 + 2048;
            v75 = *(uint8_t *)(((char *)(v66)) + 48);
            if (*(uint8_t *)(((char *)(v66)) + 9) != 0) {
                v76 = 1;
            } else if (strstr(((void *)(local_98)), ((void *)("_VIRTUAL"))) == 0) {
                v76 = 0;
            } else {
                v76 = 1;
            }
            v77 = (v69 + 15) & 0xfffffff0;
            v78 = ((v75 == 0 ? (uint32_t)(v64 + 16) : v74) - 1) & (v75 != 0 ? (uint32_t)0xfffff800 : 0xfffffff0);
            if (v68 != 2) {
                v61 = (void *)local_88;
                if (v72 == NULL) {
                    local_a0 = 0;
                    v79 = (void *)local_98;
                    v63 = local_a4;
                } else {
                    v79 = (void *)local_98;
                    ((struct class_1465f4550 *)((struct class_1465f4550 *)v72))->ctor(((void *)(v78 + *(uint64_u *)&g_149ab7e60)), v77, *(uint32_u *)local_90, ((uint64_t)(v79)), v76, *(uint32_u *)(((char *)(v66)) + 28) != 0);
                    v63 = local_a4;
                }
                if (v68 != 1) {
                    *(uint8_t *)(local_a0 + 182) = 1;
                } else {
                    v80 = *(uint16_u *)&g_149ab7d60;
                    v81 = *(ptr_u *)&g_149ab7d58;
                    v82 = (struct s_141e74390_33 *)local_a0;
                    *(uint16_u *)&g_149ab7d60 = v80 + 1;
                    *(ptr_u *)(((char *)(v81)) + ((uint64_t)v80 << 3)) = v82;
                    v82->f0xb6_8 = 0;
                }
                v83 = v76 != 0 ? 0 : v77;
            } else {
                v79 = (void *)local_98;
                ((struct class_1465f45a0 *)((struct class_1465f45a0 *)v72))->ctor(((void *)(v78 + *(uint64_u *)&g_149ab7e60)), v77, *(uint32_u *)local_90, ((uint64_t)(v79)), v76);
                v84 = (struct s_141e74390_32 *)local_a0;
                v84->f0xb6_8 = 2;
                sub_1443a6140(((struct s_1443a6140_0 *)(v84)), *(uint32_u *)(((char *)(v66)) + 36), *(uint16_u *)(((char *)(v66)) + 40));
                v83 = v76 != 0 ? 0 : v77;
                v61 = (void *)local_88;
                v63 = local_a4;
            }
            v85 = sub_144fc21d0(v79, 0);
            v86 = *(uint32_u *)&g_149ab7d18;
            local_74 = v85;
            if (v86 != 0) {
                v87 = (((uint32_t)v85 >> 16) ^ (uint32_t)v85) * 0x85ebca6b;
                v88 = ((v87 >> 13) ^ v87) * 0xc2b2ae35;
                v89 = (v88 >> 16) ^ v88;
                v90 = *(ptr_u *)&g_149ab7d20;
                v91 = (uint8_t)v89 & 0x7f;
                v92 = v89 >> 7;
                for (;;) {
                    v93 = v92 & (v86 - 1);
                    v94 = ((char *)(v90)) + (uint64_t)v93 * 272;
                    v95 = *(uint128_t *)v94;
                    v96 = movemask8x16(v_eq8x16(v95, v_shuffle8x16(v91, v91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v96 != 0) {
                        v97 = (uint16_t)v96;
                        do {
                            v98 = ctz32(v97);
                            if (*(uint32_u *)(((char *)(v94)) + 16 + (v98 << 4)) != (uint32_t)v85) goto continue_141e74b4c;
                            if ((v98 | (v93 << 4)) == -1) goto break_b86;
                            v64 = v83 + v78;
                            goto continue_b93;
                        continue_141e74b4c:
                            v99 = (v97 - 1) & v97;
                            v97 = v99;
                        } while (v97 != 0);
                    }
                    if (movemask8x16(v_select8x16(v95, v_neg8x16(v95), v95) & v_ne8x16(v95, 0)) != 0) break;
                    v92 = v93 + 1;
                }
            }
        break_b86:
            sub_141d73cc0(((struct s_1400155c0_1 *)(local_70)), &local_74);
            if (*(uint8_t *)&local_70[16] == 1) {
                v100 = *(uint32_u *)&local_70[12];
                v101 = local_a0;
                v102 = ((v100 & 0xf) << 4) + ((uint64_t)(v100 >> 4) * 272 + *(uint64_u *)local_70);
                *(uint32_u *)(v102 + 16) = v85;
                *(uint64_u *)(v102 + 24) = v101;
            }
            if (strstr(v79, ((void *)("_Strippable"))) == 0) {
                v64 = v83 + v78;
            } else {
                v103 = ((struct s_141e74390_36 *)(*(ptr_u *)(local_a0 + 8)));
                v104 = (struct s_141e74390_36 *)v103->f0x0_64;
                if ((uint32_t)strcmp(v79, ((void *)((int8_t)v103->f0xf_8 < 0 ? (uint64_t)v103 : (v104 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v104)))) == 0) {
                    v64 = v83 + v78;
                } else {
                    sub_141d73cc0(((struct s_1400155c0_1 *)(local_70)), ((char *)((void *)v103)) + 24);
                    if (*(uint8_t *)&local_70[16] != 1) {
                        v64 = v83 + v78;
                    } else {
                        v105 = *(uint32_u *)&local_70[12];
                        v106 = local_a0;
                        v107 = ((v105 & 0xf) << 4) + ((uint64_t)(v105 >> 4) * 272 + *(uint64_u *)local_70);
                        *(uint32_u *)(v107 + 16) = v103->f0x18_32;
                        *(uint64_u *)(v107 + 24) = v106;
                        v64 = v83 + v78;
                    }
                }
            }
        continue_b93:
            v62 = v62 + 1;
        } while (v62 != local_80);
    }
    if (v61 != NULL) {
        sub_144d9c130(((uint64_t)(v61)));
    }
    sub_145baba70(); return;
}
