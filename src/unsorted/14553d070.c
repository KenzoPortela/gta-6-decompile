#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14553d070.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/14162b2a0.h"
#include "unsorted/141e1cce0.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145338110.h"
#include "unsorted/14551d260.h"
#include "unsorted/1458078c0.h"

void *sub_14553d070(uint32_t a1, uint64_t a2)
{
    void *v1, *v4, *v5, *v7, *v12, *v22, *v24, *v25, *v29, *v48, *v54, *v73, *v77;
    uint64_t v2, v21, v23, v26, v28, v33, v45, v46, v50, v63, v64, v66, v78, v84, v85, v87;
    struct s_14553d070_33 *v3, *v27, *v65;
    uint32_t v6, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v30, v31, v34, v37, v38, v47, v49, v52,
        v53, v56, v57, v58, v59, v60, v61, v62, v67, v68, v69, v71, v72, v79, v86;
    uint128_t v9, v13, v51, v55;
    bool v32, v35, v40, v44, v70, v76, v80, v83;
    int64_t v36, v39, v41, v42, v43, v74, v75, v81, v82;
    uint8_t local_70[17];
    uint8_t local_58[16];
    uint64_t local_48;

    *(uint64_u *)local_58 = a2;
    if (a2 == 0) {
        v1 = NULL;
    } else {
        v2 = a1;
        v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v4 = (void *)v3->f0x10b0_64;
        if (v4 != NULL) {
            v5 = v4 + (v2 << 4);
            v6 = *(uint32_u *)v5;
            if (v6 == 0) {
                v7 = *(ptr_u *)(v5 + 8);
                v8 = v6 << 4;
            } else {
                v7 = *(ptr_u *)(v5 + 8);
                v9 = (uint8_t)a2 & 0x7f;
                v10 = (uint32_t)a2 >> 7;
                for (;;) {
                    v11 = v10 & (v6 - 1);
                    v12 = v7 + (uint64_t)v11 * 272;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint64_u *)(v12 + 16 + (v16 << 4)) != a2) goto continue_14553d229;
                            v17 = v16 | (v11 << 4);
                            if (v17 == -1) {
                                v8 = v6 << 4;
                                goto L_b17;
                            }
                            v18 = v6 << 4;
                            if (v17 == v18) {
                                v8 = v17;
                                goto L_b17;
                            }
                            v8 = v17;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) goto L_b17;
                                v19 = v8 + 1;
                                if (v18 == v19) {
                                    v8 = v18;
                                    goto L_b17;
                                }
                                v8 = v19;
                            }
                        continue_14553d229:
                            v20 = (v15 - 1) & v15;
                            v15 = v20;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
                v8 = v6 << 4;
            }
        L_b17:
            v21 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4);
            if (v21 != (uint64_t)(v6 & 0xfffffff) * 272) {
                return *(ptr_u *)(v7 + (v21 + 16) + 8);
            }
        }
        v22 = *(ptr_u *)&g_1499fed30;
        v23 = v2 * 88;
        *(ptr_u *)&local_58[8] = v3;
        v24 = v22 + v23;
        v25 = v24 + 24;
        v26 = *(uint64_u *)v25;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v27 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v27->f0x1440_8 = 1;
            v28 = sub_1400063f0();
            v27->f0x1438_64 = v28;
        } else {
            v28 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v28 != v26) {
            v29 = v24 + 8;
            v30 = *(uint32_u *)v24;
            for (;;) {
            continue_b28:
                if ((v30 & 0x1ff0000) == 0) {
                    v31 = *(uint32_u *)v24;
                    v32 = v30 == v31;
                    *(uint32_u *)v24 = v32 ? v30 + 1 : v31;
                    if (v32) break;
                    v30 = v32 ? (uint64_t)v30 : (uint64_t)v31;
                } else {
                    v33 = v30;
                    v34 = *(uint32_u *)v24;
                    v35 = v30 == v34;
                    *(uint32_u *)v24 = v35 ? v30 + 256 : v34;
                    if (v30 != v34) {
                        v30 = v35 ? v33 : (uint64_t)v34;
                        continue;
                    }
                    v36 = *(uint64_u *)v29;
                    v37 = ((uint32_t)*(uint64_u *)v29 >> 7) & 0xffffff;
                    v38 = v37;
                    while (v38 != 0) {
                        if (v36 < 4294967296) {
                            pause();
                            v36 = *(uint64_u *)v29;
                        } else {
                            v39 = *(uint64_u *)v29;
                            v40 = v36 == v39;
                            *(uint64_u *)v29 = v40 ? v36 + -4294967296 : v39;
                            v41 = v40 ? v36 : v39;
                            if (v36 == v41) {
                                v30 = v33;
                                goto continue_b28;
                            }
                            v36 = v41;
                        }
                        v38 = v38 - 1;
                    }
                    v42 = *(uint64_u *)v29;
                    do {
                        *(uint64_u *)local_70 = v42;
                        for (; v42 <= 4294967295; v42 = *(uint64_u *)local_70) {
                            if ((uint8_t)sub_140006180(v29, 1, local_70) != 0) {
                                v30 = v33;
                                goto continue_b28;
                            }
                        }
                        v43 = *(uint64_u *)v29;
                        v44 = v42 == v43;
                        *(uint64_u *)v29 = v44 ? v42 + -4294967296 : v43;
                        v42 = v44 ? v42 : v43;
                    } while (*(uint64_u *)local_70 != (uint64_t)v42);
                    v30 = v33;
                }
            }
        }
        v45 = v2 << 4;
        v46 = *(uint64_u *)&g_1499fed28 + v45;
        v47 = *(uint32_u *)v46;
        if (v47 == 0) {
            v48 = *(ptr_u *)(v46 + 8);
            v49 = v47 << 4;
        } else {
            v50 = *(uint64_u *)local_58;
            v48 = *(ptr_u *)(v46 + 8);
            v51 = (uint8_t)v50 & 0x7f;
            v52 = (uint32_t)v50 >> 7;
            for (;;) {
                v53 = v52 & (v47 - 1);
                v54 = v48 + (uint64_t)v53 * 272;
                v55 = *(uint128_t *)v54;
                v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v56 != 0) {
                    v57 = (uint16_t)v56;
                    do {
                        v58 = ctz32(v57);
                        if (*(uint64_u *)(v54 + 16 + (v58 << 4)) != v50) goto continue_14553d5c9;
                        v59 = v58 | (v53 << 4);
                        if (v59 == -1) {
                            v49 = v47 << 4;
                            goto L_b52;
                        }
                        v60 = v47 << 4;
                        if (v59 == v60) {
                            v49 = v59;
                            goto L_b52;
                        }
                        v49 = v59;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v48 + (uint64_t)(v49 >> 4) * 272 + (v49 & 0xf)))) goto L_b52;
                            v61 = v49 + 1;
                            if (v60 == v61) {
                                v49 = v60;
                                goto L_b52;
                            }
                            v49 = v61;
                        }
                    continue_14553d5c9:
                        v62 = (v57 - 1) & v57;
                        v57 = v62;
                    } while (v57 != 0);
                }
                if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) break;
                v52 = v53 + 1;
            }
            v49 = v47 << 4;
        }
    L_b52:
        v63 = (uint64_t)(v49 >> 4) * 272 + (uint8_t)(v49 << 4);
        if (v63 == (uint64_t)(v47 & 0xfffffff) * 272) {
            v1 = NULL;
        } else {
            v1 = *(ptr_u *)(v48 + (v63 + 16) + 8);
        }
        v64 = *(uint64_u *)v25;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v65 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v65->f0x1440_8 = 1;
            v66 = sub_1400063f0();
            v65->f0x1438_64 = v66;
        } else {
            v66 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v66 != v64) {
            v67 = *(uint32_u *)v24 - 1;
            *(uint32_u *)v24 = v67;
            if ((uint8_t)v67 == 0) {
                if ((v67 & 0xff0000) == 0) {
                    if ((v67 & 0xff00) != 0) {
                        v68 = *(uint32_u *)v24;
                        for (;;) {
                            v69 = *(uint32_u *)v24;
                            v70 = v68 == v69;
                            *(uint32_u *)v24 = v70 ? v68 & 0xffff00ff : v69;
                            v71 = v70 ? (uint64_t)v68 : (uint64_t)v69;
                            if (v68 != v69) {
                                v68 = v71;
                            } else {
                                break;
                            }
                        }
                        v72 = (v71 >> 8) & 0xff;
                        if (v72 != 0) {
                            v73 = v24 + 8;
                            v74 = *(uint64_u *)v73;
                            *(uint64_u *)local_70 = v74;
                            for (;;) {
                                if (v74 < 0) {
                                    if ((uint8_t)sub_1400062d0(v73, v72, local_70) != 0) break;
                                    v74 = *(uint64_u *)local_70;
                                } else {
                                    v75 = *(uint64_u *)v73;
                                    v76 = v74 == v75;
                                    *(uint64_u *)v73 = v76 ? v74 + ((uint64_t)v72 << 32) : (uint64_t)v75;
                                    v74 = v76 ? v74 : v75;
                                    if (*(uint64_u *)local_70 == (uint64_t)v74) break;
                                    *(uint64_u *)local_70 = v74;
                                }
                            }
                        }
                    }
                } else {
                    v77 = v24 + 16;
                    v78 = v67;
                    do {
                        if (((uint32_t)v78 & 0xff0000) == 0) break;
                        v79 = *(uint32_u *)v24;
                        v80 = (uint32_t)v78 == v79;
                        *(uint32_u *)v24 = v80 ? (uint32_t)(v78 - 0x10000) : v79;
                        if ((uint32_t)v78 != v79) {
                            v78 = v80 ? (uint64_t)(uint32_t)v78 : (uint64_t)v79;
                        } else {
                            v81 = *(uint64_u *)v77;
                            for (;;) {
                                *(uint64_u *)local_70 = v81;
                                for (;;) {
                                    if (v81 > -1) {
                                        v82 = *(uint64_u *)v77;
                                        v83 = v81 == v82;
                                        *(uint64_u *)v77 = v83 ? v81 + 4294967296 : v82;
                                        v81 = v83 ? v81 : v82;
                                        if (*(uint64_u *)local_70 == (uint64_t)v81) goto break_b88;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v77, 1, local_70) != 0) goto break_b88;
                                    v81 = *(uint64_u *)local_70;
                                }
                            }
                        }
                    break_b88:;
                    } while (!v80);
                }
            }
        }
        if (v1 == NULL) {
            return v1;
        }
        v84 = *(uint64_u *)&local_58[8] + 4272;
        if (*(uint64_u *)v84 == 0) {
            return v1;
        }
        v85 = *(uint64_u *)(*(uint64_u *)&g_1499fed30 + v23 + 56);
        if (v85 == 0) {
            v85 = sub_14551d260();
        }
        sub_144fd9dd0(&local_48, v85);
        sub_1458078c0(v45 + *(uint64_u *)v84, local_70, local_58);
        if (*(uint8_t *)&local_70[16] == 1) {
            v86 = *(uint32_u *)&local_70[12];
            v87 = ((v86 & 0xf) << 4) + ((uint64_t)(v86 >> 4) * 272 + *(uint64_u *)local_70);
            *(uint64_u *)(v87 + 16) = *(uint64_u *)local_58;
            *(ptr_u *)(v87 + 24) = v1;
        }
        sub_144fd9d80(local_48);
    }
    return v1;
}
