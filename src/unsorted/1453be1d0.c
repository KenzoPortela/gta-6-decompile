#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453be1d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14017c310.h"
#include "unsorted/140772170.h"
#include "unsorted/1407721c0.h"
#include "unsorted/14095e550.h"
#include "unsorted/1420047e0.h"
#include "unsorted/1431d2ad0.h"

int8_t sub_1453be1d0(struct s_1453be1d0_0 *a1, uint8_t a2)
{
    uint8_t v1, v2, v3;
    uint32_t v4, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v19, v21, v22, v23, v26, v27, v28, v29,
        v30, v31, v32, v34, v35, v37, v38, v41, v42, v43, v44, v45, v46, v47, v49, v51, v52, v53, v55,
        v56, v58, v59, v62, v63, v64, v65, v66, v67, v68, v70, v72, v73, v75, v77, v78, v79, v80, v81;
    void *v5, *v20, *v33, *v39, *v50, *v54, *v60;
    uint64_t v9, v18, v24, v48, v69, v76, v82;
    struct s_1453be1d0_32 *v10;
    struct s_1453be1d0_33 *v25;
    uint128_t v36, v40, v57, v61;
    struct s_1453be1d0_34 *v71, *v74;
    uint8_t local_6d;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a1->f0x13c8_8;
    v2 = v1;
    v3 = a1->f0x13c9_8;
    if ((v3 & a2) != 0) {
        a1->f0x13c9_8 = v3 & ~a2;
        v4 = a1->f0x1610_32;
        v5 = (void *)a1->f0x1620_64;
        v6 = v4 << 4;
        if (v6 == 0) {
            v7 = 0;
        } else {
            v7 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                v8 = v7 + 1;
                if (v6 == v8) {
                    v7 = v6;
                    break;
                }
                v7 = v8;
            }
        }
        v9 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
        if (v9 != (uint64_t)(v4 & 0xfffffff) * 272) {
            v10 = v5 + (v9 + 16);
            v11 = v6;
            v12 = v4;
            for (;;) {
                if (((uint32_t)a2 >> (v10->f0x4_32 & 0x1f)) & 1) {
                    if (v7 != v11) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                            v13 = v7 + 1;
                            if (v11 == v13) {
                                v7 = v11;
                                break;
                            }
                            v7 = v13;
                        }
                    }
                    sub_1407721c0((void *)a1 + 5648, v7);
                    v14 = a1->f0x1610_32;
                    v5 = (void *)a1->f0x1620_64;
                    v15 = v14 << 4;
                    if (v7 == v15) {
                        v12 = v14;
                        v11 = v7;
                    } else {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) {
                                v12 = v14;
                                v11 = v15;
                                break;
                            }
                            v16 = v7 + 1;
                            if (v15 == v16) {
                                v11 = v15;
                                v12 = v14;
                                v7 = v11;
                                break;
                            }
                            v7 = v16;
                        }
                    }
                } else if (v7 == v11) {
                    v11 = v7;
                } else {
                    for (;;) {
                        v17 = v7 + 1;
                        if (v17 >= v11) {
                            if (v17 == v11) break;
                            v7 = v17;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) {
                                v7 = v17;
                                goto L_b23;
                            }
                            v7 = v17;
                        }
                    }
                    v7 = v11;
                }
            L_b23:
                v18 = (uint8_t)(v7 << 4) + (uint64_t)(v7 >> 4) * 272;
                if (v18 == (uint64_t)(v12 & 0xfffffff) * 272) break;
                v10 = v5 + v18 + 16;
            }
        }
    }
    if ((v1 & a2) == 0) {
        return (v2 & a2) != 0;
    }
    local_6d = v1;
    local_6c = a2;
    a1->f0x13c8_8 = a1->f0x13c8_8 & ~a2;
    a1->f0x13bc_8 = 1;
    v19 = a1->f0x13d0_32;
    v20 = (void *)a1->f0x13e0_64;
    v21 = v19 << 4;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v22 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
            v23 = v22 + 1;
            if (v21 == v23) {
                v22 = v21;
                break;
            }
            v22 = v23;
        }
    }
    v24 = (uint64_t)(v22 >> 4) * 272 + (uint8_t)(v22 << 4);
    if (v24 == (uint64_t)(v19 & 0xfffffff) * 272) {
        v2 = local_6d;
        a1->f0x13bc_8 = 0;
        return (v2 & a2) != 0;
    }
    local_60 = (uint64_t)&a1->f0x1610_32;
    local_68 = (uint64_t)&a1->f0x13d0_32;
    v25 = v20 + (v24 + 16);
    v26 = v21;
    v27 = v19;
    for (;;) {
        if (v25->f0xe_16 == 0) {
            if (v22 != v26) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
                    v28 = v22 + 1;
                    if (v26 == v28) {
                        v22 = v26;
                        break;
                    }
                    v22 = v28;
                }
            }
            sub_1407721c0(local_68, v22);
            v29 = a1->f0x13d0_32;
            v20 = (void *)a1->f0x13e0_64;
            v30 = v29 << 4;
            if (v22 == v30) {
                v27 = v29;
                v2 = 0;
                v26 = v22;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) {
                        v27 = v29;
                        v2 = 0;
                        v26 = v30;
                        break;
                    }
                    v31 = v22 + 1;
                    if (v30 == v31) {
                        v26 = v30;
                        v27 = v29;
                        v2 = 0;
                        v22 = v26;
                        break;
                    }
                    v22 = v31;
                }
            }
        } else if ((local_6c >> (v25->f0x4_32 & 0x1f)) & 1) {
            v32 = *(uint32_u *)&g_149aa4190;
            v33 = *(ptr_u *)&g_149aa41a0;
            if (v32 == 0) {
                v34 = v32 << 4;
            } else {
                v35 = v25->f0x0_32;
                v36 = (uint8_t)v35 & 0x7f;
                v37 = v35 >> 7;
                for (;;) {
                    v38 = v37 & (v32 - 1);
                    v39 = v33 + (uint64_t)v38 * 144;
                    v40 = *(uint128_t *)v39;
                    v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v41 != 0) {
                        v42 = (uint16_t)v41;
                        do {
                            v43 = ctz32(v42);
                            if (*(uint32_u *)(v39 + ((uint64_t)v43 << 3) + 16) != v35) goto continue_1453be4d7;
                            v44 = v43 | (v38 << 4);
                            if (v44 == -1) {
                                v34 = v32 << 4;
                                goto L_b44;
                            }
                            v45 = v32 << 4;
                            if (v44 == v45) {
                                v34 = v44;
                                goto L_b44;
                            }
                            v34 = v44;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v34 >> 4) * 144 + (v34 & 0xf)))) goto L_b44;
                                v46 = v34 + 1;
                                if (v45 == v46) {
                                    v34 = v45;
                                    goto L_b44;
                                }
                                v34 = v46;
                            }
                        continue_1453be4d7:
                            v47 = (v42 - 1) & v42;
                            v42 = v47;
                        } while (v42 != 0);
                    }
                    if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
                    v37 = v38 + 1;
                }
                v34 = v32 << 4;
            }
        L_b44:
            v48 = (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3);
            if (v48 != (uint64_t)(v32 << 4) * 9) {
                v49 = *(uint32_u *)&g_14800b04c;
                if (v49 != 0) {
                    v50 = (void *)&g_14800b064;
                    v51 = *(uint8_t *)(v33 + (v48 + 16) + 4);
                    v52 = v49;
                    for (;;) {
                        if (v25->f0x0_32 != *(uint32_u *)(v50 - 4)) goto continue_b108;
                        if (((uint32_t)*(uint8_t *)v50 >> (v25->f0x4_32 & 0x1f)) & 1) {
                            sub_1431db590(a1->f0x13c0_64, v50 - 20);
                        }
                        if (v51 == 1) break;
                        v52 = *(uint32_u *)&g_14800b04c;
                        v51 = v51 - 1;
                    continue_b108:
                        if ((uint64_t)v50 + 4 == (uint64_t)v52 * 24 + (uint64_t)&g_14800b050) break;
                        v50 = v50 + 24;
                    }
                }
            }
            v53 = a1->f0x880_32;
            v54 = (void *)a1->f0x890_64;
            if (v53 == 0) {
                v55 = v53 << 4;
            } else {
                v56 = v25->f0x0_32;
                v57 = (uint8_t)v56 & 0x7f;
                v58 = v56 >> 7;
                for (;;) {
                    v59 = v58 & (v53 - 1);
                    v60 = v54 + (uint64_t)v59 * 144;
                    v61 = *(uint128_t *)v60;
                    v62 = movemask8x16(v_eq8x16(v61, v_shuffle8x16(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v62 != 0) {
                        v63 = (uint16_t)v62;
                        do {
                            v64 = ctz32(v63);
                            if (*(uint32_u *)(v60 + ((uint64_t)v64 << 3) + 16) != v56) goto continue_1453be57e;
                            v65 = v64 | (v59 << 4);
                            if (v65 == -1) {
                                v55 = v53 << 4;
                                goto L_b53;
                            }
                            v66 = v53 << 4;
                            if (v65 == v66) {
                                v55 = v65;
                                goto L_b53;
                            }
                            v55 = v65;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v54 + (uint64_t)(v55 >> 4) * 144 + (v55 & 0xf)))) goto L_b53;
                                v67 = v55 + 1;
                                if (v66 == v67) {
                                    v55 = v66;
                                    goto L_b53;
                                }
                                v55 = v67;
                            }
                        continue_1453be57e:
                            v68 = (v63 - 1) & v63;
                            v63 = v68;
                        } while (v63 != 0);
                    }
                    if (movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0)) != 0) break;
                    v58 = v59 + 1;
                }
                v55 = v53 << 4;
            }
        L_b53:
            v69 = (uint64_t)(v55 >> 4) * 144 + ((uint64_t)(v55 & 0xf) << 3);
            if (v69 != (uint64_t)(v53 << 4) * 9) {
                v70 = a1->f0x4_32;
                if (v70 != 0) {
                    v71 = (struct s_1453be1d0_34 *)a1->f0x8_64;
                    v72 = *(uint8_t *)(v54 + (v69 + 16) + 4);
                    v73 = v70;
                    v74 = v71;
                    for (;;) {
                        if (v25->f0x0_32 != v71->f0x0_32) goto continue_b57;
                        if (((uint32_t)v71->f0x5_8 >> (v25->f0x4_32 & 0x1f)) & 1) {
                            *(uint32_u *)local_58 = v25->f0x8_32;
                            if ((uint8_t)sub_140772170(v71, v25->f0x0_32)   != 0) {
                                a1->f0x13ca_8 = 1;
                                v71->f0x4_8 = v71->f0x4_8 | 4;
                            }
                        }
                        if (v72 == 1) break;
                        v73 = a1->f0x4_32;
                        v74 = (struct s_1453be1d0_34 *)a1->f0x8_64;
                        v72 = v72 - 1;
                    continue_b57:
                        v71 = (void *)v71 + 24;
                        if ((uint64_t)v71 == (uint64_t)v74 + (uint64_t)v73 * 24) break;
                    }
                }
            }
            sub_14095e760(local_60, local_58, v25);
            if (*(uint8_t *)&local_58[16] == 1) {
                v75 = *(uint32_u *)&local_58[12];
                v76 = ((v75 & 0xf) << 4) + ((uint64_t)(v75 >> 4) * 272 + *(uint64_u *)local_58);
                *(uint64_u *)(v76 + 16) = v25->f0x0_64;
                *(uint64_u *)(v76 + 24) = v25->f0x8_64;
            }
            a1->f0x13c9_8 = a1->f0x13c9_8 | (uint8_t)((uint32_t)1 << (v25->f0x4_8 & 0x1f));
            if (v22 != v26) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
                    v77 = v22 + 1;
                    if (v26 == v77) {
                        v22 = v26;
                        break;
                    }
                    v22 = v77;
                }
            }
            sub_1407721c0(local_68, v22);
            v78 = a1->f0x13d0_32;
            v20 = (void *)a1->f0x13e0_64;
            v79 = v78 << 4;
            if (v22 == v79) {
                v27 = v78;
                v2 = 0;
                v26 = v22;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) {
                        v27 = v78;
                        v2 = 0;
                        v26 = v79;
                        break;
                    }
                    v80 = v22 + 1;
                    if (v79 == v80) {
                        v26 = v79;
                        v27 = v78;
                        v2 = 0;
                        v22 = v26;
                        break;
                    }
                    v22 = v80;
                }
            }
        } else if (v22 != v26) {
            for (;;) {
                v81 = v22 + 1;
                if (v81 >= v26) {
                    if (v81 == v26) break;
                    v22 = v81;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v81 >> 4) * 272 + (v81 & 0xf)))) {
                        v22 = v81;
                        goto L_b71;
                    }
                    v22 = v81;
                }
            }
            v22 = v26;
        } else {
            v26 = v22;
        }
    L_b71:
        v82 = (uint8_t)(v22 << 4) + (uint64_t)(v22 >> 4) * 272;
        if (v82 == (uint64_t)(v27 & 0xfffffff) * 272) break;
        v25 = v20 + v82 + 16;
    }
    v2 = local_6d;
    a1->f0x13bc_8 = 0;
    return (v2 & a2) != 0;
}
