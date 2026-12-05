#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144da8040.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/14162b2a0.h"
#include "unsorted/141e1cc40.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/14541f000.h"
#include "unsorted/14551d260.h"

void *sub_144da8040(uint32_t a1, uint32_t a2)
{
    void *v1, *v4, *v5, *v7, *v12, *v24, *v28, *v47, *v53, *v71, *v74;
    uint64_t v2, v3, v21, v22, v23, v25, v27, v32, v44, v45, v62, v63, v81, v83;
    uint32_t v6, v8, v10, v11, v14, v15, v16, v17, v18, v19, v20, v29, v30, v33, v36, v37, v46, v48, v49,
        v51, v52, v55, v56, v57, v58, v59, v60, v61, v66, v67, v68, v70, v76, v82;
    uint128_t v9, v13, v50, v54;
    struct s_144da8040_33 *v26, *v64;
    bool v31, v34, v39, v43, v69, v73, v77, v79;
    int64_t v35, v38, v40, v41, v42, v65, v72, v75, v78;
    uint8_t v80;
    uint32_t local_6c;
    uint8_t local_68[32];
    uint64_t local_48;

    local_6c = a2;
    if (a2 == 0) {
        v1 = NULL;
    } else {
        v2 = a1;
        v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4280;
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            v5 = v4 + (v2 << 4);
            v6 = *(uint32_u *)v5;
            if (v6 == 0) {
                v7 = *(ptr_u *)(v5 + 8);
                v8 = v6 << 4;
            } else {
                v7 = *(ptr_u *)(v5 + 8);
                v9 = (uint8_t)a2 & 0x7f;
                v10 = a2 >> 7;
                for (;;) {
                    v11 = v10 & (v6 - 1);
                    v12 = v7 + (uint64_t)v11 * 272;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(v12 + 16 + (v16 << 4)) != a2) goto continue_144da81f8;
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
                        continue_144da81f8:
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
        v22 = v2 * 88;
        v23 = *(uint64_u *)&g_1499fed18 + v22;
        v24 = (void *)(v23 + 24);
        v25 = *(uint64_u *)v24;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v26 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v26->f0x1440_8 = 1;
            v27 = sub_1400063f0();
            v26->f0x1438_64 = v27;
        } else {
            v27 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        *(uint64_u *)&local_68[24] = v22;
        if (v27 != v25) {
            v28 = (void *)(v23 + 8);
            v29 = *(uint32_u *)v23;
            for (;;) {
            continue_b28:
                if ((v29 & 0x1ff0000) == 0) {
                    v30 = *(uint32_u *)v23;
                    v31 = v29 == v30;
                    *(uint32_u *)v23 = v31 ? v29 + 1 : v30;
                    if (v31) break;
                    v29 = v31 ? (uint64_t)v29 : (uint64_t)v30;
                } else {
                    v32 = v29;
                    v33 = *(uint32_u *)v23;
                    v34 = v29 == v33;
                    *(uint32_u *)v23 = v34 ? v29 + 256 : v33;
                    if (v29 != v33) {
                        v29 = v34 ? v32 : (uint64_t)v33;
                        continue;
                    }
                    v35 = *(uint64_u *)v28;
                    v36 = ((uint32_t)*(uint64_u *)v28 >> 7) & 0xffffff;
                    v37 = v36;
                    while (v37 != 0) {
                        if (v35 < 4294967296) {
                            pause();
                            v35 = *(uint64_u *)v28;
                        } else {
                            v38 = *(uint64_u *)v28;
                            v39 = v35 == v38;
                            *(uint64_u *)v28 = v39 ? v35 + -4294967296 : v38;
                            v40 = v39 ? v35 : v38;
                            if (v35 == v40) {
                                v29 = v32;
                                goto continue_b28;
                            }
                            v35 = v40;
                        }
                        v37 = v37 - 1;
                    }
                    v41 = *(uint64_u *)v28;
                    do {
                        *(uint64_u *)local_68 = v41;
                        for (; v41 <= 4294967295; v41 = *(uint64_u *)local_68) {
                            if ((uint8_t)sub_140006180(v28, 1, local_68) != 0) {
                                v29 = v32;
                                goto continue_b28;
                            }
                        }
                        v42 = *(uint64_u *)v28;
                        v43 = v41 == v42;
                        *(uint64_u *)v28 = v43 ? v41 + -4294967296 : v42;
                        v41 = v43 ? v41 : v42;
                    } while (*(uint64_u *)local_68 != (uint64_t)v41);
                    v29 = v32;
                }
            }
        }
        v44 = v2 << 4;
        v45 = *(uint64_u *)&g_1499fed10 + v44;
        v46 = *(uint32_u *)v45;
        if (v46 == 0) {
            v47 = *(ptr_u *)(v45 + 8);
            v48 = v46 << 4;
        } else {
            v49 = local_6c;
            v47 = *(ptr_u *)(v45 + 8);
            v50 = (uint8_t)v49 & 0x7f;
            v51 = v49 >> 7;
            for (;;) {
                v52 = v51 & (v46 - 1);
                v53 = v47 + (uint64_t)v52 * 272;
                v54 = *(uint128_t *)v53;
                v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16(v50, v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v55 != 0) {
                    v56 = (uint16_t)v55;
                    do {
                        v57 = ctz32(v56);
                        if (*(uint32_u *)(v53 + 16 + (v57 << 4)) != v49) goto continue_144da8592;
                        v58 = v57 | (v52 << 4);
                        if (v58 == -1) {
                            v48 = v46 << 4;
                            goto L_b52;
                        }
                        v59 = v46 << 4;
                        if (v58 == v59) {
                            v48 = v58;
                            goto L_b52;
                        }
                        v48 = v58;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v48 >> 4) * 272 + (v48 & 0xf)))) goto L_b52;
                            v60 = v48 + 1;
                            if (v59 == v60) {
                                v48 = v59;
                                goto L_b52;
                            }
                            v48 = v60;
                        }
                    continue_144da8592:
                        v61 = (v56 - 1) & v56;
                        v56 = v61;
                    } while (v56 != 0);
                }
                if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) break;
                v51 = v52 + 1;
            }
            v48 = v46 << 4;
        }
    L_b52:
        v62 = (uint64_t)(v48 >> 4) * 272 + (uint8_t)(v48 << 4);
        if (v62 == (uint64_t)(v46 & 0xfffffff) * 272) {
            v1 = NULL;
        } else {
            v1 = *(ptr_u *)(v47 + (v62 + 16) + 8);
        }
        v63 = *(uint64_u *)v24;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v64 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v64->f0x1440_8 = 1;
            v65 = sub_1400063f0();
            v64->f0x1438_64 = v65;
        } else {
            v65 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if ((uint64_t)v65 != v63) {
            v66 = *(uint32_u *)v23 - 1;
            *(uint32_u *)v23 = v66;
            if ((uint8_t)v66 == 0) {
                if ((v66 & 0xff0000) == 0) {
                    if ((v66 & 0xff00) != 0) {
                        v67 = *(uint32_u *)v23;
                        for (;;) {
                            v68 = *(uint32_u *)v23;
                            v69 = v67 == v68;
                            *(uint32_u *)v23 = v69 ? v67 & 0xffff00ff : v68;
                            v65 = v69 ? (uint64_t)v67 : (uint64_t)v68;
                            if (v67 != v68) {
                                v67 = v65;
                            } else {
                                break;
                            }
                        }
                        v70 = ((uint32_t)v65 >> 8) & 0xff;
                        if (v70 != 0) {
                            v71 = (void *)(v23 + 8);
                            v65 = *(uint64_u *)v71;
                            *(uint64_u *)local_68 = v65;
                            for (;;) {
                                if (v65 < 0) {
                                    v65 = sub_1400062d0(v71, v70, local_68);
                                    if ((uint8_t)v65 != 0) break;
                                    v65 = *(uint64_u *)local_68;
                                } else {
                                    v72 = *(uint64_u *)v71;
                                    v73 = v65 == v72;
                                    *(uint64_u *)v71 = v73 ? v65 + ((uint64_t)v70 << 32) : (uint64_t)v72;
                                    v65 = v73 ? v65 : v72;
                                    if (*(uint64_u *)local_68 == (uint64_t)v65) break;
                                    *(uint64_u *)local_68 = v65;
                                }
                            }
                        }
                    }
                } else {
                    v74 = (void *)(v23 + 16);
                    v75 = v66;
                    do {
                        if (((uint32_t)v75 & 0xff0000) == 0) break;
                        v76 = *(uint32_u *)v23;
                        v77 = (uint32_t)v75 == v76;
                        *(uint32_u *)v23 = v77 ? (uint32_t)(v75 - 0x10000) : v76;
                        v65 = v77 ? (uint64_t)(uint32_t)v75 : (uint64_t)v76;
                        if ((uint32_t)v75 != v76) {
                            v75 = v65;
                        } else {
                            v65 = *(uint64_u *)v74;
                            for (;;) {
                                *(uint64_u *)local_68 = v65;
                                for (;;) {
                                    if (v65 > -1) {
                                        v78 = *(uint64_u *)v74;
                                        v79 = v65 == v78;
                                        *(uint64_u *)v74 = v79 ? v65 + 4294967296 : v78;
                                        v65 = v79 ? v65 : v78;
                                        if (*(uint64_u *)local_68 == (uint64_t)v65) goto break_b89;
                                        break;
                                    }
                                    v65 = sub_1400062d0(v74, 1, local_68);
                                    if ((uint8_t)v65 != 0) goto break_b89;
                                    v65 = *(uint64_u *)local_68;
                                }
                            }
                        }
                    break_b89:;
                    } while (!v77);
                }
            }
        }
        if (v1 == NULL) {
            v80 = 0;
        } else {
            v80 = *(uint64_u *)v3 != 0;
        }
        if (v80 == 0) {
            return v1;
        }
        v81 = *(uint64_u *)(*(uint64_u *)&g_1499fed18 + *(uint64_u *)&local_68[24] + 56);
        if (v81 == 0) {
            v81 = sub_14551d260();
        }
        sub_144fd9dd0(&local_48, v81);
        sub_14541f310(v44 + *(uint64_u *)v3, local_68, &local_6c);
        if (*(uint8_t *)&local_68[16] == 1) {
            v82 = *(uint32_u *)&local_68[12];
            v83 = ((v82 & 0xf) << 4) + ((uint64_t)(v82 >> 4) * 272 + *(uint64_u *)local_68);
            *(uint32_u *)(v83 + 16) = local_6c;
            *(ptr_u *)(v83 + 24) = v1;
        }
        sub_144fd9d80(local_48);
    }
    return v1;
}
