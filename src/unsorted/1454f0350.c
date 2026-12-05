#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454f0350.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1401a5f20.h"
#include "unsorted/1404cfc50.h"
#include "unsorted/140ec2ac0.h"
#include "unsorted/1410741d0.h"
#include "unsorted/141074200.h"
#include "unsorted/1410749c0.h"
#include "unsorted/141074a90.h"
#include "unsorted/141226960.h"
#include "unsorted/141cb3580.h"
#include "unsorted/141fa7dd0.h"
#include "unsorted/14271a3f0.h"
#include "unsorted/142760950.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1455db8cc.h"

void sub_1454f0350(void)
{
    uint32_t v1, v5, v11, v16, v17, v20, v22, v23, v26, v27, v28, v29, v31, v33, v35, v40, v42, v44, v46,
        v47, v48, v49, v52, v54, v55, v58, v59, v60, v61, v62, v65, v69, v71, v72, v75, v76, v77, v78,
        v79, v80, v82;
    int32_t v2, v4, v7, v9, v12, v84;
    uint64_t v3, v13, v15, v18, v19, v24, v32, v38, v39, v50, v51, v56, v63, v64, v66, v67, v68, v73,
        v83;
    void *v6, *v8, *v14, *v30, *v34, *v36, *v37, *v41, *v81;
    int64_t v10;
    uint128_t v21, v25, v53, v57, v70, v74;
    struct s_1454f0350_35 *v43;
    struct s_1454f0350_36 *v45;
    uint64_t local_60;
    uint8_t local_58[17];

    sub_140004b40(&g_1477e6f68);
    if (*(int32_u *)&g_147887830 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147887830);
        if (*(uint32_u *)&g_147887830 == -1) {
            *(uint128_u *)&g_147887820 = 0;
            atexit(sub_142760950);
            sub_1455db934(&g_147887830);
        }
    }
    v1 = *(uint32_u *)&g_1478873a0;
    if (*(uint32_u *)&g_147887820 < v1) {
        sub_141cb3580(&g_147887820, v1);
        v2 = *(uint32_u *)&g_1478873a0;
    } else {
        v2 = v1;
    }
    *(uint32_u *)&g_147887824 = 0;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = 0;
        do {
            v5 = *(uint32_u *)&g_147887824;
            v6 = *(ptr_u *)&g_147887828;
            *(uint32_u *)&g_147887824 = v5 + 1;
            *(uint32_u *)(v6 + ((uint64_t)v5 << 2)) = v4;
            v7 = v4 + 1;
            v4 = v7;
        } while (v4 < *(int32_u *)&g_1478873a0);
        v3 = *(uint32_u *)&g_147887824;
    }
    v8 = *(ptr_u *)&g_147887828;
    sub_141074200(v8, v8 + (v3 << 2), v3);
    v9 = *(uint32_u *)&g_1477e6fd0;
    if (v9 < 1) {
        sub_144d9dab0(&g_1477e6f68); return;
    }
    v10 = 0;
    v11 = 0;
    v12 = v9;
    do {
        v13 = v10 * 24;
        v14 = (void *)g_1477e6f88 + v13;
        if ((uint8_t)sub_1410741d0(v14) == 0) goto continue_b8;
        v15 = *(uint64_u *)v14;
        v16 = *(uint32_u *)&g_1478875f0;
        local_60 = v15;
        if (v16 == 0) {
            v17 = *(uint32_u *)(*(uint64_u *)&g_147887828 + ((uint64_t)v11 << 2));
        } else {
            v18 = ((v15 >> 33) ^ v15) * 0xff51afd7ed558ccd;
            v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
            v20 = (v19 >> 33) ^ v19;
            v21 = (uint8_t)v20 & 0x7f;
            v22 = v20 >> 7;
            for (;;) {
                v23 = v22 & (v16 - 1);
                v24 = (uint64_t)v23 * 272;
                v25 = *(uint128_t *)(g_147887600 + v24);
                v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v26 != 0) {
                    v27 = (uint16_t)v26;
                    for (;;) {
                        v28 = ctz32(v27);
                        if (*(uint64_u *)((void *)&g_147887610 + v24 + (v28 << 4)) == v15) {
                            if ((v28 | (v23 << 4)) == -1) {
                                v17 = *(uint32_u *)(*(uint64_u *)&g_147887828 + ((uint64_t)v11 << 2));
                                goto L_b26;
                            }
                            sub_141074a90(local_58, &local_60);
                            v29 = *(uint32_u *)&local_58[12];
                            v30 = *(ptr_u *)local_58;
                            v31 = v29 & 0xf;
                            v32 = v29 >> 4;
                            if (*(uint8_t *)&local_58[16] == 1) {
                                *(uint64_u *)(v30 + v32 * 272 + (v31 << 4) + 16) = v15;
                            }
                            v33 = *(uint32_u *)(v30 + v32 * 272 + (v31 << 4) + 24);
                            v34 = *(ptr_u *)&g_147887828;
                            v35 = *(uint32_u *)&g_147887824;
                            if (v35 == 0) {
                                v36 = v34;
                            } else {
                                v37 = v34;
                                v38 = (uint64_t)v35 << 2;
                                while (*(uint32_u *)v37 != v33) {
                                    if (v38 == 4) {
                                        v17 = v33;
                                        goto L_b26;
                                    }
                                    v37 = v37 + 4;
                                    v38 = v38 - 4;
                                }
                                if (v38 == 4) {
                                    v36 = v37;
                                } else {
                                    v39 = 4;
                                    v36 = v37;
                                    do {
                                        v40 = *(uint32_u *)(v37 + v39);
                                        if (v40 != v33) {
                                            *(uint32_u *)v36 = v40;
                                            v36 = v36 + 4;
                                        }
                                        v39 = v39 + 4;
                                    } while (v38 != v39);
                                }
                            }
                            v41 = v34 + ((uint64_t)v35 << 2);
                            if (v36 != v41) {
                                memmove(v36, v41, (*(uint32_u *)&g_147887824 - (uint64_t)v35) << 2);
                                *(uint32_u *)&g_147887824 = *(uint32_u *)&g_147887824 - (uint32_t)(((uint64_t)v41 - (uint64_t)v36) >> 2);
                            }
                            v17 = v33;
                            goto L_b26;
                        }
                        v42 = (v27 - 1) & v27;
                        if (v42 == 0) break;
                        v27 = v42;
                    }
                }
                if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
                v22 = v23 + 1;
            }
            v17 = *(uint32_u *)(*(uint64_u *)&g_147887828 + ((uint64_t)v11 << 2));
        }
    L_b26:
        if (*(int32_u *)&g_14788f860 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14788f860);
            if (*(uint32_u *)&g_14788f860 == -1) {
                *(uint64_u *)&g_14788f850 = 0;
                memset(&g_147887838, 0, 0x8014);
                *(uint32_u *)&g_14788f858 = 0xffffffff;
                *(uint8_t *)&g_14788f85c = 0;
                sub_1455db934(&g_14788f860);
            }
        }
        v43 = (struct s_1454f0350_35 *)local_60;
        v44 = *(uint32_u *)&g_14ab5d014;
        *(ptr_u *)&g_14788f850 = v43;
        *(uint8_t *)&g_14788f85c = 0;
        *(uint32_u *)&g_14788f858 = v44;
        v45 = (struct s_1454f0350_36 *)v43->f0x110_64;
        if (v45 == NULL) {
            v46 = 0;
        } else {
            v46 = v45->f0x180_16;
        }
        v47 = v46 > 8195 ? 8196 : v46;
        *(uint32_u *)&g_14788f848 = v47;
        if ((uint8_t)sub_1410749c0(v14, v47 << 2) != 0) {
            v48 = *(uint32_u *)&g_14ab5d014;
            *(uint8_t *)&g_14788f85c = 1;
            *(uint64_u *)v14 = 0;
            *(uint32_u *)(g_1477e6f98 + v13) = 0;
            *(uint32_u *)&g_14788f858 = v48;
            v49 = *(uint32_u *)&g_1478873b0;
            if (v49 != 0) {
                v50 = (((uint64_t)v43 >> 33) ^ (uint64_t)v43) * 0xff51afd7ed558ccd;
                v51 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
                v52 = (v51 >> 33) ^ v51;
                v53 = (uint8_t)v52 & 0x7f;
                v54 = v52 >> 7;
                for (;;) {
                    v55 = v54 & (v49 - 1);
                    v56 = (uint64_t)v55 * 272;
                    v57 = *(uint128_t *)(g_1478873c0 + v56);
                    v58 = movemask8x16(v_eq8x16(v57, v_shuffle8x16(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v58 != 0) {
                        v59 = (uint16_t)v58;
                        for (;;) {
                            v60 = ctz32(v59);
                            if (*(uint64_u *)((void *)&g_1478873d0 + v56 + (v60 << 4)) == (uint64_t)v43) {
                                v61 = v60 | (v55 << 4);
                                if (v61 == -1) goto break_1454f06c0;
                                sub_14122ce40(&g_1478873b0, v61);
                                goto break_1454f06c0;
                            }
                            v62 = (v59 - 1) & v59;
                            if (v62 == 0) break;
                            v59 = v62;
                        }
                    }
                    if (movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0)) != 0) break;
                    v54 = v55 + 1;
                }
            }
        break_1454f06c0:
            v63 = (uint64_t)v17 * 0x8028;
            v64 = v63 + (uint64_t)g_1477ef098;
            v65 = *(uint32_u *)&g_1478875f0;
            if (v65 != 0) {
                v66 = *(uint64_u *)v64;
                v67 = ((v66 >> 33) ^ v66) * 0xff51afd7ed558ccd;
                v68 = ((v67 >> 33) ^ v67) * 0xc4ceb9fe1a85ec53;
                v69 = (v68 >> 33) ^ v68;
                v70 = (uint8_t)v69 & 0x7f;
                v71 = v69 >> 7;
                for (;;) {
                    v72 = v71 & (v65 - 1);
                    v73 = (uint64_t)v72 * 272;
                    v74 = *(uint128_t *)(g_147887600 + v73);
                    v75 = movemask8x16(v_eq8x16(v74, v_shuffle8x16(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v75 != 0) {
                        v76 = (uint16_t)v75;
                        for (;;) {
                            v77 = ctz32(v76);
                            if (*(uint64_u *)((void *)&g_147887610 + v73 + (v77 << 4)) == v66) {
                                v78 = v77 | (v72 << 4);
                                if (v78 == -1) goto break_1454f07ae;
                                sub_141074ca0(v78);
                                goto break_1454f07ae;
                            }
                            v79 = (v76 - 1) & v76;
                            if (v79 == 0) break;
                            v76 = v79;
                        }
                    }
                    if (movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0)) != 0) break;
                    v71 = v72 + 1;
                }
            }
        break_1454f07ae:
            sub_141074a90(local_58, &local_60);
            v80 = *(uint32_u *)&local_58[12];
            v81 = *(ptr_u *)local_58;
            v82 = v80 & 0xf;
            v83 = v80 >> 4;
            if (*(uint8_t *)&local_58[16] == 1) {
                *(ptr_u *)(v81 + v83 * 272 + (v82 << 4) + 16) = v43;
            }
            *(uint32_u *)(v81 + v83 * 272 + (v82 << 4) + 24) = v17;
            if (v63 != 0xa07b8) {
                v84 = *(uint32_u *)&g_14788f848;
                *(uint32_u *)(g_1477ef090 + v63) = v84;
                if (v84 != 0) {
                    memcpy(g_1477e7080 + v63, &g_147887838, (int64_t)v84 << 2);
                }
            }
            *(uint64_u *)(g_1477ef09d + v63) = *(uint64_u *)&g_14788f855;
            *(uint64_u *)v64 = *(uint64_u *)&g_14788f850;
            v11 = (v11 + 1) % *(uint32_u *)&g_147887824;
        }
        v12 = *(uint32_u *)&g_1477e6fd0;
    continue_b8:
        v10 = v10 + 1;
    } while (v10 < v12);
    sub_144d9dab0(&g_1477e6f68); return;
}
