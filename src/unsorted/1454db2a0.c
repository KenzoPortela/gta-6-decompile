#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454db2a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004380.h"
#include "unsorted/140019db0.h"
#include "unsorted/140088c70.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1400bcb20.h"
#include "unsorted/14045ca60.h"
#include "unsorted/1405489f0.h"
#include "unsorted/140a2d8b0.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/1411a1610.h"
#include "unsorted/1412ffe10.h"
#include "unsorted/141324e60.h"
#include "unsorted/1419f3a50.h"
#include "unsorted/141b8fa10.h"
#include "unsorted/1425bef70.h"
#include "unsorted/1425c41f0.h"
#include "unsorted/14261fa70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144f8c4b0.h"
#include "unsorted/145024b40.h"
#include "unsorted/145220e10.h"
#include "unsorted/145252bd0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14580bfa0.h"

int32_t sub_1454db2a0(void)
{
    uint64_t v1, v2, v8, v9, v10, v11, v13, v14, v16, v17, v23, v26, v27, v32, v35, v40, v45, v49, v50,
        v56, v65, v70, v71, v72, v73, v76, v82, v87, v88, v90, v91, v92, v93, v94, v101, v102, v103;
    uint32_t v3, v5, v6, v7, v12, v22, v24, v33, v34, v37, v44, v47, v51, v53, v54, v55, v58, v59, v60,
        v61, v62, v63, v64;
    void *v4, *v18, *v20, *v21, *v30, *v31, *v36, *v38, *v52, *v74, *v75, *v77, *v78, *v85, *v86, *v89,
        *v95, *v99, *v100;
    uint16_t v15, v19, v29, v66, v67, v68, v69, v80, v81, v83, v84;
    bool v25;
    v256_t v28, v79, v96, v97, v98;
    struct s_1454db2a0_38 *v39;
    uint8_t v41, v42, v46;
    struct s_1454db2a0_39 *v43;
    uint128_t v48;
    struct s_1454db2a0_40 *v57;
    uint8_t local_3e1[9];
    uint8_t local_3d8[16];
    uint8_t local_3c1[89];
    uint8_t local_359[89];
    uint8_t local_2f8[132];
    uint8_t local_268[104];

    sub_140f70a80(sub_144e3bfa0(*(uint64_u *)&g_14a94d9f0));
    v1 = (uint64_t)(uint32_t)sub_140a2dde0() * 0x19fd0;
    v2 = sub_145220e10();
    v3 = *(uint32_u *)&g_1476aa820;
    v4 = *(ptr_u *)&g_1476aa828;
    *(uint8_t *)(g_147690840 + v1) = v2;
    v5 = v3 << 4;
    if (v5 != 0) {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 144 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    } else {
        v6 = 0;
    }
    v8 = v1 + (uint64_t)g_147676880;
    v9 = (uint64_t)v5 * 9;
    v10 = (uint64_t)(v6 >> 4) * 144 + ((uint64_t)(v6 & 0xf) << 3);
    if (v10 != v9) {
        v11 = v10 + 16;
        for (;;) {
            *(uint8_t *)(v4 + v11 + 4) = 0;
            if (v6 != v5) {
                v12 = v6 + 1;
                for (;;) {
                    if (v12 >= v5) {
                        if (v12 == v5) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v12 >> 4) * 144 + (v12 & 0xf)))) goto L_b72;
                    v12 = v12 + 1;
                }
                v12 = v5;
            } else {
                v12 = v5;
            }
        L_b72:
            v11 = (uint64_t)(v12 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 16;
            if (v11 == v9 + 16) break;
            v6 = v12;
        }
    }
    v13 = v1 + (uint64_t)g_147676884;
    *(uint32_u *)v13 = 0;
    *(uint32_u *)v8 = 350;
    v14 = v1 + (uint64_t)g_147690838;
    *(uint16_u *)v14 = 0;
    v15 = *(uint16_u *)&g_14ab83df0;
    if (v15 != 0) {
        v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v17 = 0;
        v18 = *(ptr_u *)&g_14ab83de8;
        v19 = v15;
        do {
            v20 = v18 + v17 * 304;
            v21 = v20 + 12;
            if (*(uint32_u *)v21 == -1) goto continue_b12;
            v22 = *(uint32_u *)v8;
            v23 = *(uint32_u *)v13;
            for (;;) {
                if ((uint32_t)v23 == v22) break;
                v24 = *(uint32_u *)v13;
                v25 = (uint32_t)v23 == v24;
                *(uint32_u *)v13 = v25 ? (uint32_t)(v23 + 1) : v24;
                v26 = v25 ? v23 : (uint64_t)v24;
                if ((uint32_t)v23 == v24) {
                    v27 = v1 + (uint64_t)&g_147676890 + (uint64_t)(uint32_t)v26 * 304;
                    *(uint64_u *)v27 = *(uint64_u *)v20;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v18 = *(ptr_u *)&g_14ab83de8;
                    }
                    if (*(uint64_u *)v16 == 0) {
                        *(uint32_u *)(v27 + 8) = 0;
                    }
                    *(uint32_u *)(v27 + 8) = *(uint32_u *)(v20 + 8);
                    *(uint64_u *)(v27 + 12) = *(uint64_u *)v21;
                    *(uint8_t *)(v27 + 20) = *(uint8_t *)(v20 + 20);
                    memcpy(v27 + 24, v20 + 24, 172);
                    v19 = *(uint16_u *)&g_14ab83df0;
                    *(uint128_t *)(v27 + 208) = *(uint128_t *)(v20 + 208);
                    *(uint128_t *)(v27 + 224) = *(uint128_t *)(v20 + 224);
                    v28 = *(v256_u *)(v20 + 240);
                    *(v256_u *)(v27 + 268) = *(v256_u *)(v20 + 268);
                    *(v256_u *)(v27 + 240) = v28;
                    break;
                }
                v23 = v26;
            }
        continue_b12:
            v17 = v17 + 1;
        } while (v17 < v19);
    }
    v29 = *(uint16_u *)&g_14ab83e30;
    if (v29 != 0) {
        v30 = *(ptr_u *)&g_14ab83e28;
        v31 = (void *)g_147690830 + v1;
        v32 = 0;
        v33 = *(uint16_u *)v14;
        for (;;) {
            v34 = *(uint32_u *)(v30 + v32);
            if ((uint16_t)v33 == *(uint16_u *)(g_14769083a + v1)) {
                v35 = (uint16_t)v33;
                sub_1411a1610(v31, v35 + 16, v35);
                v33 = *(uint16_u *)v14;
            }
            v36 = *(ptr_u *)v31;
            v37 = v33 + 1;
            v32 = v32 + 4;
            *(uint16_u *)v14 = v37;
            *(uint32_u *)(v36 + ((uint64_t)(uint16_t)v33 << 2)) = v34;
            if ((uint32_t)v29 << 2 == v32) break;
            v33 = v37;
        }
    }
    *(uint32_u *)&local_2f8[128] = 0;
    *(v256_u *)&local_2f8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_2f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_2f8 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v38 = (void *)*(uint64_t __seg_gs *)0x58;
        v39 = *(ptr_u *)(v38 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v40 = *(uint64_u *)v38 + 4824;
        v41 = v39->f0x8_8;
        if (((*(uint8_t *)v40 & 6) | v41) != 0) {
            v42 = v41;
        } else {
            sub_1455db994();
            v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v42 = v43->f0x8_8;
        }
        if (v42 == 0) {
            sub_1455db994();
        }
    } else {
        v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    }
    v44 = *(uint32_u *)v40;
    if (((uint8_t)v44 & 6) != 0) {
        v45 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v46 = *(uint32_u *)v40;
        } else {
            v46 = v44;
        }
        if ((v46 & 0x20) == 0) {
            v45 = 88;
        } else {
            v45 = 92;
        }
    }
    sub_145252bd0(local_2f8, g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v45) * 1840, 0);
    v47 = *(uint32_u *)&g_14ab56f70;
    *(uint8_t *)local_3e1 = 0;
    if (v47 != 0) {
        *(uint128_t *)local_3d8 = *(uint128_t *)&g_14ab56f50;
    } else {
        sub_144f8c5c0(local_3d8);
    }
    v48 = *(uint128_t *)local_3d8;
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_268[32] = v48;
    *(uint64_u *)&local_268[48] = 0x143480000;
    *(uint8_t *)&local_268[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v49 = *(uint64_u *)&g_14ab775b0;
    *(uint32_u *)&local_268[88] = 109;
    *(ptr_u *)local_3d8 = (void *)&g_1466dea50;
    v50 = (uint64_t)local_3c1 & 0xfffffffffffffff0;
    *(uint128_u *)&local_268[72] = 0;
    *(uint128_u *)&local_268[60] = 0;
    *(uint32_u *)&local_268[80] = 0x100000;
    *(uint32_u *)&local_268[92] = 2;
    *(uint64_u *)&local_268[96] = v49;
    if (v50 != 0) {
        *(ptr_u *)v50 = local_2f8;
        *(uint64_u *)(v50 + 8) = v8;
        *(ptr_u *)(v50 + 16) = local_3e1;
    }
    *(uint64_u *)&local_3e1[1] = v50;
    *(ptr_u *)&local_3c1[65] = (void *)sub_1419f3a50;
    *(ptr_u *)&local_3c1[73] = (void *)sub_14580bfa0;
    *(ptr_u *)&local_3c1[81] = (void *)sub_140004380;
    *(uint128_u *)&local_359[65] = 0;
    *(uint64_u *)&local_359[81] = 0;
    sub_145024b40(local_268, local_3d8);
    v51 = *(uint32_u *)&g_1476aa820;
    v52 = *(ptr_u *)&g_1476aa828;
    v53 = v51 << 4;
    if (v53 != 0) {
        v54 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v54 >> 4) * 144 + (v54 & 0xf)))) break;
            v55 = v54 + 1;
            if (v53 == v55) {
                v54 = v53;
                break;
            }
            v54 = v55;
        }
    } else {
        v54 = 0;
    }
    v56 = (uint64_t)(v54 >> 4) * 144 + ((uint64_t)(v54 & 0xf) << 3);
    if (v56 != (uint64_t)v53 * 9) {
        v57 = v52 + (v56 + 16);
        v58 = v53;
        v59 = v51;
        for (;;) {
            if (v57->f0x4_8 != 1) {
                *(uint8_t *)local_3e1 = 1;
                if (v54 != v58) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v54 >> 4) * 144 + (v54 & 0xf)))) break;
                        v60 = v54 + 1;
                        if (v58 == v60) {
                            v54 = v58;
                            break;
                        }
                        v54 = v60;
                    }
                }
                sub_14261fa70(v54);
                v61 = *(uint32_u *)&g_1476aa820;
                v52 = *(ptr_u *)&g_1476aa828;
                v62 = v61 << 4;
                if (v54 != v62) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v54 >> 4) * 144 + (v54 & 0xf)))) {
                            v59 = v61;
                            v58 = v62;
                            break;
                        }
                        v63 = v54 + 1;
                        if (v62 == v63) {
                            v58 = v62;
                            v59 = v61;
                            v54 = v58;
                            break;
                        }
                        v54 = v63;
                    }
                } else {
                    v59 = v61;
                    v58 = v54;
                }
            } else if (v54 == v58) {
                v58 = v54;
            } else {
                for (;;) {
                    v64 = v54 + 1;
                    if (v64 >= v58) {
                        if (v64 == v58) break;
                        v54 = v64;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v52 + (uint64_t)(v64 >> 4) * 144 + (v64 & 0xf)))) {
                            v54 = v64;
                            goto L_b107;
                        }
                        v54 = v64;
                    }
                }
                v54 = v58;
            }
        L_b107:
            v65 = (uint64_t)(v54 >> 4) * 144 + ((uint64_t)(v54 & 0xf) << 3);
            if (v65 == (uint64_t)(v59 << 4) * 9) break;
            v57 = v52 + v65 + 16;
        }
    }
    if (*(uint8_t *)local_3e1 != 0) {
        *(uint32_u *)&g_14ab83e48 = *(uint32_u *)&g_14a94378c;
    }
    v66 = *(uint16_u *)&g_14ab83e00;
    v67 = *(uint16_u *)&g_14ab83df0;
    if (v66 == v67 || *(uint16_u *)&g_14ab83e02 == 0) {
        v68 = v66;
        v69 = v67;
    } else {
        v70 = *(uint64_u *)&g_14ab83df8;
        if (v70 == 0) {
            v68 = v66;
            v69 = v67;
        } else {
            sub_144d9c130(v70);
            v68 = *(uint16_u *)&g_14ab83e00;
            v69 = *(uint16_u *)&g_14ab83df0;
        }
    }
    if (v68 != v69) {
        *(uint16_u *)&g_14ab83e00 = v69;
        *(uint16_u *)&g_14ab83e02 = v69;
        if (v69 == 0) {
            *(uint64_u *)&g_14ab83df8 = 0;
            goto L_b35;
        }
        v71 = (uint64_t)v69 * 304;
        v72 = sub_144d9c140(16, v71);
        v73 = 0;
        do {
            v74 = (void *)(v72 + v73);
            if (v74 != NULL) {
                sub_140f708a0(v74);
            }
            v73 = v73 + 304;
        } while (v71 != v73);
        *(uint64_u *)&g_14ab83df8 = v72;
        v69 = *(uint16_u *)&g_14ab83e00;
    } else {
        v72 = *(uint64_u *)&g_14ab83df8;
    }
    if (v69 != 0) {
        v75 = *(ptr_u *)&g_14ab83de8;
        v76 = 0;
        do {
            v77 = v75 + v76;
            v78 = (void *)(v72 + v76);
            *(uint64_u *)v78 = *(uint64_u *)v77;
            *(uint32_u *)(v78 + 8) = *(uint32_u *)(v77 + 8);
            *(uint64_u *)(v78 + 12) = *(uint64_u *)(v77 + 12);
            *(uint8_t *)(v78 + 20) = *(uint8_t *)(v77 + 20);
            memcpy(v78 + 24, v77 + 24, 172);
            *(uint128_t *)(v78 + 208) = *(uint128_t *)(v77 + 208);
            *(uint128_t *)(v78 + 224) = *(uint128_t *)(v77 + 224);
            v79 = *(v256_u *)(v77 + 240);
            *(v256_u *)(v78 + 268) = *(v256_u *)(v77 + 268);
            *(v256_u *)(v78 + 240) = v79;
            v76 = v76 + 304;
        } while ((uint64_t)v77 + 304 != (uint64_t)v69 * 304 + (uint64_t)v75);
    }
L_b35:
    v80 = *(uint16_u *)&g_14ab83e20;
    v81 = *(uint16_u *)&g_14ab83e10;
    if (v80 != v81) {
        if (*(uint16_u *)&g_14ab83e22 != 0) {
            v82 = *(uint64_u *)&g_14ab83e18;
            if (v82 == 0) {
                v83 = v80;
                v84 = v81;
            } else {
                sub_144d9c130(v82);
                v83 = *(uint16_u *)&g_14ab83e20;
                v84 = *(uint16_u *)&g_14ab83e10;
            }
        } else {
            v83 = v80;
            v84 = v81;
        }
    } else {
        v83 = v80;
        v84 = v81;
    }
    if (v83 == v84) {
        v85 = *(ptr_u *)&g_14ab83e18;
    } else {
        *(uint16_u *)&g_14ab83e20 = v84;
        *(uint16_u *)&g_14ab83e22 = v84;
        if (v84 == 0) {
            *(uint64_u *)&g_14ab83e18 = 0;
            goto L_b51;
        }
        v85 = (void *)sub_144d9c140(4, (uint32_t)v84 << 2);
        *(ptr_u *)&g_14ab83e18 = v85;
        v84 = *(uint16_u *)&g_14ab83e20;
    }
    if (v84 != 0) {
        v86 = *(ptr_u *)&g_14ab83e08;
        v87 = v84;
        v88 = (v87 - 1) & 0x3fffffffffffffff;
        if (v88 < 31 || (uint64_t)v85 - (uint64_t)v86 < 128) {
            v89 = v86;
        } else {
            v90 = v88 + 1;
            v91 = v90 & 0xffffffffffffffe0;
            v92 = v91 << 2;
            v93 = 0;
            do {
                v94 = v93 << 2;
                v95 = v86 + v94;
                v96 = *(v256_u *)(v95 + 32);
                v97 = *(v256_u *)(v95 + 64);
                v98 = *(v256_u *)(v95 + 96);
                v99 = v85 + v94;
                *(v256_u *)v99 = *(v256_u *)v95;
                *(v256_u *)(v99 + 32) = v96;
                *(v256_u *)(v99 + 64) = v97;
                *(v256_u *)(v99 + 96) = v98;
                v93 = v93 + 32;
            } while (v91 != v93);
            if (v90 == v91) goto L_b51;
            v89 = v86 + v92;
            v85 = v85 + v92;
        }
        do {
            v100 = v89 + 4;
            *(uint32_u *)v85 = *(uint32_u *)v89;
            v89 = v100;
            v85 = v85 + 4;
        } while ((uint64_t)v89 != (uint64_t)v86 + (v87 << 2));
    }
L_b51:
    sub_140f70e50();
    *(ptr_u *)local_3d8 = (void *)&g_1466dea50;
    v101 = *(uint64_u *)&local_359[81];
    if (v101 != 0) {
        ((fn_t)v101)((uint64_t)local_359 & 0xfffffffffffffff0);
    }
    v102 = *(uint64_u *)&local_3c1[81];
    v103 = *(uint64_u *)&local_3e1[1];
    if (v102 != 0) {
        ((fn_t)v102)(v103);
    }
    return sub_140f70c40();
}
