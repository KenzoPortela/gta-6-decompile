#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1425306c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003c30.h"
#include "unsorted/140006c10.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/14006e840.h"
#include "unsorted/140080df0.h"
#include "unsorted/140087ad0.h"
#include "unsorted/1401d89d0.h"
#include "unsorted/140216ca0.h"
#include "unsorted/14025e1e0.h"
#include "unsorted/140544050.h"
#include "unsorted/140830720.h"
#include "unsorted/140890530.h"
#include "unsorted/1410929b0.h"
#include "unsorted/141137480.h"
#include "unsorted/14136d220.h"
#include "unsorted/1413f9310.h"
#include "unsorted/141415390.h"
#include "unsorted/141415480.h"
#include "unsorted/14143aaf0.h"
#include "unsorted/1419fefb0.h"
#include "unsorted/141bea350.h"
#include "unsorted/1425314f0.h"
#include "unsorted/1432ee170.h"
#include "unsorted/1437e84d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/145044160.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/1455db8cc.h"

void sub_1425306c0(struct s_1425306c0_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2;
    struct s_1425306c0_34 *v3;
    struct s_1425306c0_35 *v4;
    uint32_t local_2c;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = sub_1450e1520(v1);
    v3 = (struct s_1425306c0_34 *)a1->f0x8_64;
    v4 = (struct s_1425306c0_35 *)sub_1450449c0(v3->f0x9c_32);
    if (v2 == 0 || v4 == NULL) {
        return;
    }
    if ((*(uint8_t *)(sub_144e59150(v1) + 16) & 2) == 0 && (v4->f0x10_8 & 1) == 0) {
        v5 = a1->f0x18_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v3 = (struct s_1425306c0_34 *)a1->f0x8_64;
        }
        local_2c = a1->f0x14_32;
        sub_1425307f0(v2 + 88, v3, (void *)a1 + 16, &local_2c, v5);
    }
    return;
}

void sub_142530770(struct s_142530770_0 *a1, struct s_142530770_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    a1->f0x10_32 = a2->f0x10_32;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x14_32 = 0;
    }
    a1->f0x14_32 = a2->f0x14_32;
    a1->f0x18_32 = a2->f0x18_32;
    return;
}

void sub_1425307f0(struct s_1425307f0_0 *a1, struct s_1425307f0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    void *v1, *v9, *v10, *v15, *v16, *v25, *v30, *v50;
    uint64_t v2, v3, v11, v17, v18, v23, v26, v29;
    struct s_1425307f0_33 *v4;
    struct s_1425307f0_34 *v5;
    struct s_1425307f0_35 *v6, *v13;
    uint32_t v7, v8, v12, v19, v20, v21, v22, v28, v51, v52, v53, v54, v56, v57, v58, v60;
    int32_t v14;
    struct s_1425307f0_36 *v24;
    v256_t v27;
    struct s_1425307f0_40 *v31;
    struct s_1401d89d0_1 *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44,
        *v45, *v46, *v47, *v48, *v49;
    struct s_1425307f0_42 *v55;
    struct s_1425307f0_46 *v59;
    uint128_t v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129;
    uint32_t local_38c;
    uint64_t local_388;
    uint32_t local_380;
    uint32_t local_37c;
    uint8_t local_378[32];
    uint128_t local_358;
    uint128_t local_348;
    uint8_t local_338[64];
    uint8_t local_2f8[64];
    uint8_t local_2b8[424];

    sub_1450e13f0(local_2b8, sub_144eaa5a0(a2->f0x9c_32), 0);
    v1 = (void *)sub_141092ec0(local_2b8);
    *(uint32_u *)&local_2b8[412] = 0;
    v2 = *(uint64_u *)&local_2b8[416];
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&local_2b8[408] = 0;
    *(uint64_u *)&local_2b8[416] = 0;
    *(uint32_u *)&local_2b8[380] = 0;
    v3 = *(uint64_u *)&local_2b8[384];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    if (v1 == NULL) {
        return;
    }
    v4 = (struct s_1425307f0_33 *)sub_1432ee170(v1, *(uint32_u *)a3);
    if (v4 == NULL) {
        return;
    }
    v5 = *(ptr_u *)&g_148568370;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v7 = v4->f0xc_32;
        if (v7 == 0) {
            v6 = NULL;
        } else {
            if (v5->f0x20_8 != 1 || v5->f0x21_8 == 1) {
                v8 = v5->f0x14_32;
                if (v8 == 0) {
                    v6 = NULL;
                    goto L_b26;
                }
                v9 = (void *)v5->f0x18_64;
                v10 = *(ptr_u *)&g_14ab83ec0;
                v11 = 0;
                for (;;) {
                    v12 = *(uint32_u *)(v9 + v11);
                    v13 = v10 + v12;
                    if (*(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == v7) break;
                    v11 = v11 + 4;
                    if ((uint64_t)v8 << 2 == v11) {
                        v6 = NULL;
                        goto L_b26;
                    }
                }
            } else {
                v14 = v5->f0x14_32 - 1;
                if (v14 < 0) {
                    v6 = NULL;
                    goto L_b26;
                }
                v15 = (void *)v5->f0x18_64;
                v16 = *(ptr_u *)&g_14ab83ec0;
                v17 = 0;
                v18 = (uint32_t)v14;
                for (;;) {
                    v19 = (uint32_t)(v17 + v18) >> 1;
                    v20 = *(uint32_u *)(v15 + ((uint64_t)v19 << 2));
                    v13 = v16 + v20;
                    v21 = *(uint32_u *)((v20 != 0 ? (uint64_t)v13 : (uint64_t)v20) + 32);
                    if (v21 == v7) break;
                    if (v21 > v7) {
                        v18 = v19 - 1;
                    } else {
                        v17 = v19 + 1;
                    }
                    if ((int32_t)v17 > (int32_t)v18) {
                        v6 = NULL;
                        goto L_b26;
                    }
                }
            }
            if (v13 == NULL) {
                v6 = NULL;
            } else {
                v6 = v13->f0x19_8 != 0 ? v13 : NULL;
            }
        }
    }
L_b26:
    sub_1425314f0(&local_37c, v6, 0, a2);
    v22 = local_37c;
    v23 = sub_141415480(a2, v22);
    if ((uint32_t)v23 == -1 || *(uint32_u *)a3 == 0) {
        return;
    }
    local_38c = v22;
    sub_1413f9310(local_378, v6, a2, (uint32_t)v23);
    *(uint64_u *)&local_2b8[48] = 0;
    *(uint64_u *)&local_2b8[56] = 0x3f80000000000000;
    *(uint128_t *)&local_2b8[64] = 0;
    *(uint16_u *)&local_2b8[85] = 0;
    v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    local_388 = (uint64_t)a3;
    if (v24->f0x8_8 == 0) {
        sub_1455db994();
        v25 = (void *)*(uint64_t __seg_gs *)0x58;
        v26 = *(uint64_u *)v25 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(v25 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    }
    if (*(uint64_u *)v26 == 0) {
        *(uint32_u *)&local_2b8[92] = 0;
    }
    v27 = *(v256_u *)local_378;
    *(uint32_u *)local_2b8 = 1024;
    *(uint32_u *)&local_2b8[80] = v23;
    *(v256_u *)&local_2b8[16] = v27;
    *(uint8_t *)&local_2b8[84] = 0;
    *(uint32_u *)&local_2b8[88] = *(uint32_u *)a4;
    v28 = *(uint32_u *)(sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)) + 156);
    v29 = sub_1451cada0(v28);
    if (v29 != 0) {
        v30 = (void *)(v29 + 5136);
        v31 = (struct s_1425307f0_40 *)sub_140087ad0(v30, 0);
        if (v31 != NULL) {
            v32 = (struct s_1401d89d0_1 *)v31->f0x0_64;
            if (v32 != NULL) {
                if (sub_1401d89d0((void *)v31 + 128, v32) == (uint64_t)a2) goto L_b89;
            }
        }
        v31 = (struct s_1425307f0_40 *)sub_140087ad0(v30, 1);
        if (v31 != NULL) {
            v33 = (struct s_1401d89d0_1 *)v31->f0x0_64;
            if (v33 != NULL) {
                if (sub_1401d89d0((void *)v31 + 128, v33) == (uint64_t)a2) goto L_b89;
            }
        }
        v31 = (struct s_1425307f0_40 *)sub_140087ad0(v30, 2);
        if (v31 != NULL) {
            v34 = (struct s_1401d89d0_1 *)v31->f0x0_64;
            if (v34 != NULL) {
                if (sub_1401d89d0((void *)v31 + 128, v34) == (uint64_t)a2) goto L_b89;
            }
        }
        v31 = (struct s_1425307f0_40 *)sub_140087ad0(v30, 3);
        if (v31 != NULL) {
            v35 = (struct s_1401d89d0_1 *)v31->f0x0_64;
            if (v35 != NULL) {
                if (sub_1401d89d0((void *)v31 + 128, v35) == (uint64_t)a2) goto L_b89;
            }
        }
        v31 = (struct s_1425307f0_40 *)sub_140087ad0(v30, 4);
        if (v31 != NULL) {
            v36 = (struct s_1401d89d0_1 *)v31->f0x0_64;
            if (v36 != NULL) {
                if (sub_1401d89d0((void *)v31 + 128, v36) == (uint64_t)a2) goto L_b89;
            }
        }
        v31 = (struct s_1425307f0_40 *)sub_140087ad0(v30, 5);
        if (v31 != NULL) {
            v37 = (struct s_1401d89d0_1 *)v31->f0x0_64;
            if (v37 != NULL) {
                if (sub_1401d89d0((void *)v31 + 128, v37) == (uint64_t)a2) goto L_b89;
            }
        }
        v31 = (struct s_1425307f0_40 *)sub_140087ad0(v30, 6);
        if (v31 != NULL) {
            v38 = (struct s_1401d89d0_1 *)v31->f0x0_64;
            if (v38 != NULL) {
                if (sub_1401d89d0((void *)v31 + 128, v38) == (uint64_t)a2) goto L_b89;
            }
        }
        v31 = (struct s_1425307f0_40 *)sub_140087ad0(v30, 7);
        if (v31 != NULL) {
            v39 = (struct s_1401d89d0_1 *)v31->f0x0_64;
            if (v39 != NULL) {
                if (sub_1401d89d0((void *)v31 + 128, v39) == (uint64_t)a2) goto L_b89;
            }
        }
        v31 = (struct s_1425307f0_40 *)sub_140087ad0(v30, 8);
        if (v31 != NULL) {
            v40 = (struct s_1401d89d0_1 *)v31->f0x0_64;
            if (v40 != NULL) {
                if (sub_1401d89d0((void *)v31 + 128, v40) == (uint64_t)a2) goto L_b89;
            }
        }
        v31 = (struct s_1425307f0_40 *)sub_140087ad0(v30, 9);
        if (v31 != NULL) {
            v41 = (struct s_1401d89d0_1 *)v31->f0x0_64;
            if (v41 != NULL) {
                if (sub_1401d89d0((void *)v31 + 128, v41) == (uint64_t)a2) goto L_b89;
            }
        }
        v31 = (struct s_1425307f0_40 *)sub_140087ad0(v30, 10);
        if (v31 != NULL) {
            v42 = (struct s_1401d89d0_1 *)v31->f0x0_64;
            if (v42 != NULL) {
                if (sub_1401d89d0((void *)v31 + 128, v42) == (uint64_t)a2) goto L_b89;
            }
        }
        v31 = (struct s_1425307f0_40 *)sub_140087ad0(v30, 11);
        if (v31 != NULL) {
            v43 = (struct s_1401d89d0_1 *)v31->f0x0_64;
            if (v43 != NULL) {
                if (sub_1401d89d0((void *)v31 + 128, v43) == (uint64_t)a2) goto L_b89;
            }
        }
        v31 = (struct s_1425307f0_40 *)sub_140087ad0(v30, 12);
        if (v31 != NULL) {
            v44 = (struct s_1401d89d0_1 *)v31->f0x0_64;
            if (v44 != NULL) {
                if (sub_1401d89d0((void *)v31 + 128, v44) == (uint64_t)a2) goto L_b89;
            }
        }
        v31 = (struct s_1425307f0_40 *)sub_140087ad0(v30, 13);
        if (v31 != NULL) {
            v45 = (struct s_1401d89d0_1 *)v31->f0x0_64;
            if (v45 != NULL) {
                if (sub_1401d89d0((void *)v31 + 128, v45) == (uint64_t)a2) goto L_b89;
            }
        }
        v31 = (struct s_1425307f0_40 *)sub_140087ad0(v30, 14);
        if (v31 != NULL) {
            v46 = (struct s_1401d89d0_1 *)v31->f0x0_64;
            if (v46 != NULL) {
                if (sub_1401d89d0((void *)v31 + 128, v46) == (uint64_t)a2) goto L_b89;
            }
        }
        v31 = (struct s_1425307f0_40 *)sub_140087ad0(v30, 15);
        if (v31 != NULL) {
            v47 = (struct s_1401d89d0_1 *)v31->f0x0_64;
            if (v47 != NULL) {
                if (sub_1401d89d0((void *)v31 + 128, v47) == (uint64_t)a2) goto L_b89;
            }
        }
        v31 = (struct s_1425307f0_40 *)sub_140087ad0(v30, 16);
        if (v31 != NULL) {
            v48 = (struct s_1401d89d0_1 *)v31->f0x0_64;
            if (v48 != NULL) {
                if (sub_1401d89d0((void *)v31 + 128, v48) == (uint64_t)a2) goto L_b89;
            }
        }
        v31 = (struct s_1425307f0_40 *)sub_140087ad0(v30, 17);
        if (v31 == NULL) goto L_b90;
        v49 = (struct s_1401d89d0_1 *)v31->f0x0_64;
        if (v49 == NULL) goto L_b90;
        if (sub_1401d89d0((void *)v31 + 128, v49) != (uint64_t)a2) goto L_b90;
    L_b89:
        sub_1425314f0(local_2f8, v6, 1, a2);
        sub_1413f9310(local_338, v6, a2, (uint32_t)v23);
        v31->f0xb4_32 = local_38c;
        v31->f0xb8_32 = *(uint32_u *)local_2f8;
        *(v256_u *)((void *)v31 + 208) = *(v256_u *)local_378;
        *(v256_u *)((void *)v31 + 240) = *(v256_u *)local_338;
        sub_141415420(v31);
    }
L_b90:
    v50 = (void *)local_388;
    v51 = *(uint32_u *)v50;
    if ((uint8_t)sub_1419fefb0(a2, sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)), v51, 5, local_2b8) == 0) {
        v52 = *(uint32_u *)(sub_140216ca0(a1, *(uint32_u *)v50, 0) + 32);
        sub_141138ef0(a1, v52);
        sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 936), a1->f0x0_64);
    } else {
        v53 = a5;
        if (v53 == 0) {
            return;
        }
        v54 = *(uint32_u *)(sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)) + 156);
        v55 = (struct s_1425307f0_42 *)sub_140890620(v54);
        if (v55 == NULL) {
            return;
        }
        v56 = *(uint32_u *)v50;
        if (v56 == 0) {
            v57 = 0;
        } else {
            sub_141bea350(*(uint64_u *)sub_140081ac0(v55->f0x30_64, v55->f0x40_64, v56), &local_380);
            v57 = local_380;
        }
        if ((uint8_t)VCALL(a2, 81)(a2)   == 0) {
            v58 = 0xffffffff;
        } else {
            sub_14006e840(VCALL(a2, 21)(a2), local_338, v57);
            if (*(uint8_t *)local_338 == 0) {
                v58 = 0xffffffff;
            } else {
                v58 = *(uint32_u *)&local_338[4];
            }
        }
        v59 = (struct s_1425307f0_46 *)sub_1450ed6c0(a2->f0x9c_32);
        if (v59 == NULL || v59->f0x14c_8 == 0) {
            v60 = 0xffffffff;
        } else {
            v60 = (int16_t)v59->f0x148_16;
        }
        *(v256_u *)local_338 = v256(0, 0, 0, 0);
        *(v256_u *)local_2f8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_338[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_338 = 0x3f800000;
        *(uint32_u *)&local_338[20] = 0x3f800000;
        *(uint32_u *)&local_338[40] = 0x3f800000;
        *(v256_u *)&local_2f8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_2f8 = 0x3f800000;
        *(uint32_u *)&local_2f8[20] = 0x3f800000;
        *(uint32_u *)&local_2f8[40] = 0x3f800000;
        class_1462e6510__vf27((struct class_1462e6510 *)a2, v60, local_338);
        class_1462e6510__vf27((struct class_1462e6510 *)a2, v58, local_2f8);
        v61 = *(uint128_t *)&local_2f8[16];
        v62 = *(uint128_t *)local_2f8;
        v63 = *(uint128_t *)&local_2f8[32];
        v64 = *(uint32_u *)&local_338[40];
        v65 = v_fsub32x4(*(uint128_t *)&local_338[48], *(uint128_u *)&local_2f8[48]);
        v66 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
        v67 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
        v68 = v_shuffle32x4(v62, v62, 2, 0, 5, 7);
        v69 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
        v70 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
        v71 = v_fmuladd32x4(v_fneg32x4(v69), v68, v_fmul32x4(v66, v67));
        v72 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
        v73 = v_fmuladd32x4(v_fneg32x4(v72), v67, v_fmul32x4(v69, v70));
        v74 = v_fmuladd32x4(v_fneg32x4(v66), v70, v_fmul32x4(v68, v72));
        v75 = v_shuffle32x4(v_fmul32x4(v71, v63), 0, 0, 1, 2, 7);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = rcpps(v77);
        v79 = v_shuffle32x4(v74, 0, 0, 4, 1, 5);
        v80 = v_shuffle32x4(v73, v71, 0, 4, 1, 5);
        v81 = *(uint32_u *)&local_338[8];
        v82 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v78, v78) & v_fcmp_une32x4(v77 ^ u128(0x8000000080000000, 0x8000000080000000), v77);
        v83 = *(uint32_u *)&local_338[24];
        v84 = v_fmul32x4(v82, v_shuffle32x4(v_shuffle32x4(v73, v71, 2, 6, 3, 7), v_shuffle32x4(v74, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v85 = v_fmul32x4(v82, v_shuffle32x4(v80, v79, 0, 4, 1, 5));
        v86 = v_fmul32x4(v82, v_shuffle32x4(v80, v79, 2, 6, 3, 7));
        v87 = *(uint32_u *)local_338;
        v88 = *(uint32_u *)&local_338[4];
        v89 = *(uint32_u *)&local_338[16];
        v90 = v_fmuladd32x4(v84, v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmuladd32x4(v86, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fmul32x4(v85, v_shuffle32x4(v87, v87, 0, 0, 0, 0))));
        v91 = *(uint32_u *)&local_338[20];
        v92 = *(uint32_u *)&local_338[32];
        v93 = v_fmuladd32x4(v84, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v86, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmul32x4(v85, v_shuffle32x4(v89, v89, 0, 0, 0, 0))));
        v94 = *(uint32_u *)&local_338[36];
        v95 = (uint32_t)v65;
        v96 = v_fmuladd32x4(v84, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v86, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v85)));
        v97 = v_fmuladd32x4(v84, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v85)));
        v98 = rcpps(u128(0x3f8000003f800000, 0x3f8000003f800000));
        v99 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v98, u128(0xbf800000bf800000, 0xbf800000bf800000))), v98, v98);
        v100 = v_fmul32x4(v99, u128(0x3f800000, 0x0));
        v101 = v_fmul32x4(v99, 0x3f800000);
        v102 = v_fmul32x4(0x3f80000000000000, v99);
        v103 = (uint32_t)v90;
        v104 = (uint32_t)v93;
        v105 = v_fmuladd32x4(v100, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmul32x4(v101, v_shuffle32x4(v103, v103, 0, 0, 0, 0))));
        v106 = (uint32_t)v96;
        v107 = v_fmuladd32x4(v100, v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(v101, v_shuffle32x4(v104, v104, 0, 0, 0, 0))));
        v108 = (uint32_t)v97;
        v109 = v_fmuladd32x4(v100, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v101, v_shuffle32x4(v106, v106, 0, 0, 0, 0))));
        v110 = v_fmuladd32x4(v100, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v102, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v101, v_shuffle32x4(v108, v108, 0, 0, 0, 0))));
        if ((~(uint8_t)movemask32x4(v_shl32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v110), 0) & (v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v105), 0x3f800000) & v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v107), 0x3f80000000000000) & (v_fcmp_ole32x4(0x3f80000000000000, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v107)) & v_fcmp_ole32x4(0x3f800000, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v105))) & (v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v110)) & (v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v109), u128(0x3f800000, 0x0)) & v_fcmp_ole32x4(u128(0x3f800000, 0x0), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v109))))), 31)) & 7) != 0) {
            v111 = v_shuffle32x4(v109, v_shuffle32x4(v105, v107, 0, 5, 2, 3), 4, 5, 2, 3);
            v112 = v_shuffle32x4(v_shuffle32x4(v105, v107, 4, 5, 2, 3), v109, 0, 5, 2, 3);
            local_358 = v110;
            v113 = v_shuffle32x4(v112, v112, 1, 2, 4, 4);
            v114 = v_fadd32x4(v_shuffle32x4(v111, v111, 2, 0, 5, 6), v_shuffle32x4(v111, v111, 1, 2, 4, 5));
            v115 = v_fadd32x4(v114, v_shuffle32x4(v111, v111, 0, 1, 6, 4));
            v116 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v111, v114), v115, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v117 = (uint32_t)v_fcmp_olt32x4(0, v115);
            v118 = rsqrtps(v116);
            v119 = v_shuffle32x4(v107, v107, 1, 1, 5, 5);
            v120 = v_shuffle32x4(v109, v109, 2, 2, 6, 6);
            v121 = v_shuffle32x4(v_shuffle32x4(v107, v109, 4, 5, 2, 3), v105, 2, 0, 5, 4);
            v122 = (uint32_t)v105;
            v123 = v_shuffle32x4(v122, v122, 0, 0, 0, 0);
            v124 = v_fadd32x4(v113, v121);
            v125 = v_fsub32x4(v121, v113);
            v126 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v118, v118), v116), u128(0x3f0000003f000000, 0x3f0000003f000000)), v118, v118), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v127 = v_shuffle32x4(v124, v125, 4, 1, 2, 3);
            v128 = v_shuffle32x4(v124, v125, 0, 5, 2, 3);
            v129 = (uint32_t)v126;
            local_348 = v_select32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v126, v126, 3, 3, 7, 7), v_shuffle32x4(v125, v116, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v123, v120) & v_fcmp_olt32x4(v119, v120), v_fmul32x4(v_shuffle32x4(v126, v126, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v124, v125, 1, 0, 6, 6), v116, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v123, v119), v_fmul32x4(v_shuffle32x4(v126, v126, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v128, v128, 1, 2), v116, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v127, v127, 0, 2, 5, 4), v116, 4, 1, 2, 3), v_shuffle32x4(v129, v129, 0, 0, 0, 0)))));
            sub_1437e93d0(v55, *(uint32_u *)v50, &local_358, &local_348, v53);
        }
    }
    return;
}
