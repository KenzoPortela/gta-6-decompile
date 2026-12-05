#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e3e020.h"
#include "unsorted/14285d8b0.h"
#include "unsorted/144d9a260.h"

void sub_141e3e020(struct s_141e3e020_0 *a1, struct s_141e3e020_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v11, v16, v17, v20, v21, v22, v23, v28, v33, v34, v35, v36, v41, v45,
        v46, v48, v49, v50, v54, v58, v61, v62, v65, v66, v67, v68, v73, v74, v77, v81, v82;
    void *v2, *v9, *v10, *v15, *v18, *v31, *v44, *v47, *v59, *v63, *v72, *v78;
    uint64_t v6, v7, v12, v13, v14, v19, v24, v25, v26, v29, v30, v32, v37, v38, v39, v42, v43, v51, v52,
        v55, v56, v57, v70, v71, v75, v76, v79, v80;
    bool v27, v40, v69;
    uint8_t v53;
    uint128_t v60, v64;
    uint32_t local_9c;
    uint8_t local_98[8];
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;

    v1 = a1->f0x370_32;
    v2 = (void *)a1->f0x378_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1296;
    v7 = (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf) * 80;
    if (v7 == v6) {
        local_70 = 0;
        local_9c = 0;
        v8 = 0;
        v9 = NULL;
        v10 = NULL;
        v11 = 0;
    } else {
        local_9c = 0;
        local_70 = 0;
        v12 = v7 + 16;
        v13 = 0;
        v14 = 0;
        v8 = 0;
        v9 = NULL;
        v10 = NULL;
        v11 = 0;
        do {
            v15 = v2 + v12;
            v16 = *(uint32_u *)v15;
            if (v16 != a2->f0x30_32) {
                local_90 = v13;
                local_88 = v14;
                v17 = a1->f0x384_32;
                if (v17 != 0) {
                    v18 = (void *)a1->f0x388_64;
                    v19 = 0;
                    do {
                        if (*(uint32_u *)(v18 + v19) == v16) goto L_b101;
                        v19 = v19 + 4;
                    } while ((uint64_t)v17 << 2 != v19);
                }
                v20 = *(uint32_u *)(v15 + 16);
                *(uint64_u *)local_98 = *(uint64_u *)(v15 + 24);
                v21 = v20 << 4;
                if (*(uint8_t *)(v15 + 72) > 2) {
                    if (v21 == 0) {
                        v22 = 0;
                    } else {
                        v22 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v22 & 0xf) + ((uint64_t)(v22 >> 4) * 80 + *(uint64_u *)local_98)))) break;
                            v23 = v22 + 1;
                            if (v21 == v23) {
                                v22 = v21;
                                break;
                            }
                            v22 = v23;
                        }
                    }
                    v24 = (uint64_t)v21 * 5;
                    v25 = (uint64_t)(v22 >> 4) * 80 + ((uint64_t)(v22 & 0xf) << 2);
                    if (v25 != v24) {
                        v26 = v25 + 16;
                        do {
                            *(uint64_u *)local_78 = v11;
                            v27 = v11 == 0;
                            if (!v27) {
                                v28 = *(uint32_u *)(*(uint64_u *)local_98 + v26);
                                v29 = *(uint64_u *)local_78 << 2;
                                v30 = 0;
                                do {
                                    if (*(uint32_u *)(v9 + v30) == v28) goto L_b114;
                                    v30 = v30 + 4;
                                } while (v29 != v30);
                            }
                            if (v11 != (uint32_t)v13) {
                                local_80 = (uint64_t)v9;
                                v31 = v9;
                            } else {
                                v13 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                                local_90 = v13;
                                v31 = (void *)sub_144d9c140(4, v13 << 2);
                                local_80 = (uint64_t)v31;
                                if (!v27) {
                                    memcpy(v31, v9, *(uint64_u *)local_78 << 2);
                                }
                                if (v9 != NULL) {
                                    sub_144d9c130(v9);
                                }
                            }
                            v32 = *(uint64_u *)local_78;
                            v33 = *(uint32_u *)(*(uint64_u *)local_98 + v26);
                            local_70 = (uint64_t)v31;
                            *(uint32_u *)(v31 + (v32 << 2)) = v33;
                            v9 = v31;
                            v11 = v11 + 1;
                        L_b114:
                            if (v22 == v21) {
                                v34 = v21;
                                goto continue_b115;
                            }
                            v34 = v22 + 1;
                            for (;;) {
                                if (v34 >= v21) {
                                    if (v34 == v21) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)((v34 & 0xf) + ((uint64_t)(v34 >> 4) * 80 + *(uint64_u *)local_98)))) goto continue_b115;
                                v34 = v34 + 1;
                            }
                            v34 = v21;
                        continue_b115:
                            v26 = (uint64_t)(v34 >> 4) * 80 + ((uint64_t)(v34 & 0xf) << 2) + 16;
                            v22 = v34;
                        } while (v26 != v24 + 16);
                    }
                } else {
                    if (v21 == 0) {
                        v35 = 0;
                    } else {
                        v35 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v35 & 0xf) + ((uint64_t)(v35 >> 4) * 80 + *(uint64_u *)local_98)))) break;
                            v36 = v35 + 1;
                            if (v21 == v36) {
                                v35 = v21;
                                break;
                            }
                            v35 = v36;
                        }
                    }
                    v37 = (uint64_t)v21 * 5;
                    v38 = (uint64_t)(v35 >> 4) * 80 + ((uint64_t)(v35 & 0xf) << 2);
                    if (v38 != v37) {
                        v39 = v38 + 16;
                        do {
                            *(uint64_u *)local_78 = v8;
                            v40 = v8 == 0;
                            if (!v40) {
                                v41 = *(uint32_u *)(*(uint64_u *)local_98 + v39);
                                v42 = *(uint64_u *)local_78 << 2;
                                v43 = 0;
                                do {
                                    if (*(uint32_u *)(v10 + v43) == v41) goto L_b81;
                                    v43 = v43 + 4;
                                } while (v42 != v43);
                            }
                            if (v8 != (uint32_t)v14) {
                                local_80 = (uint64_t)v10;
                                v44 = v10;
                            } else {
                                v14 = (v8 < 2 ? 1 : v8 >> 1) + v8;
                                local_88 = v14;
                                v44 = (void *)sub_144d9c140(4, v14 << 2);
                                local_80 = (uint64_t)v44;
                                if (!v40) {
                                    memcpy(v44, v10, *(uint64_u *)local_78 << 2);
                                }
                                if (v10 != NULL) {
                                    sub_144d9c130(v10);
                                }
                            }
                            v8 = v8 + 1;
                            local_9c = v8;
                            *(uint32_u *)(v44 + (*(uint64_u *)local_78 << 2)) = *(uint32_u *)(*(uint64_u *)local_98 + v39);
                            v10 = v44;
                        L_b81:
                            if (v35 == v21) {
                                v45 = v21;
                                goto continue_b82;
                            }
                            v45 = v35 + 1;
                            for (;;) {
                                if (v45 >= v21) {
                                    if (v45 == v21) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)((v45 & 0xf) + ((uint64_t)(v45 >> 4) * 80 + *(uint64_u *)local_98)))) goto continue_b82;
                                v45 = v45 + 1;
                            }
                            v45 = v21;
                        continue_b82:
                            v39 = (uint64_t)(v45 >> 4) * 80 + ((uint64_t)(v45 & 0xf) << 2) + 16;
                            v35 = v45;
                        } while (v39 != v37 + 16);
                    }
                }
            L_b101:;
            }
            if (v4 == v3) {
                v46 = v3;
                goto continue_b13;
            }
            v46 = v4 + 1;
            for (;;) {
                if (v46 >= v3) {
                    if (v46 == v3) {
                        v46 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v46 >> 4) * 1296 + (v46 & 0xf)))) break;
                v46 = v46 + 1;
            }
        continue_b13:
            v12 = (uint64_t)(v46 >> 4) * 1296 + (v46 & 0xf) * 80 + 16;
            v4 = v46;
        } while (v12 != v6 + 16);
    }
    v47 = (void *)a2->f0x8_64;
    v48 = a2->f0x0_32 << 4;
    if (v48 == 0) {
        v49 = 0;
    } else {
        v49 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v49 >> 4) * 80 + (v49 & 0xf)))) break;
            v50 = v49 + 1;
            if (v48 == v50) {
                v49 = v48;
                break;
            }
            v49 = v50;
        }
    }
    v51 = (uint64_t)v48 * 5;
    v52 = (uint64_t)(v49 >> 4) * 80 + ((uint64_t)(v49 & 0xf) << 2);
    if (v52 != v51) {
        v53 = a2->f0x38_8;
        v54 = a1->f0x2d0_32;
        *(uint32_u *)local_78 = a1->f0x2c0_32;
        *(uint8_t *)local_98 = v53;
        v55 = (uint64_t)v11 << 2;
        local_80 = v55;
        v56 = (uint64_t)v8 << 2;
        local_88 = v56;
        v57 = v52 + 16;
        do {
            if (v54 != 0) {
                v58 = *(uint32_u *)(v47 + v57);
                v59 = (void *)a1->f0x2d8_64;
                v60 = (uint8_t)v58 & 0x7f;
                v61 = v58 >> 7;
                for (;;) {
                    v62 = v61 & (v54 - 1);
                    v63 = v59 + (uint64_t)v62 * 400;
                    v64 = *(uint128_t *)v63;
                    v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v65 != 0) {
                        v66 = (uint16_t)v65;
                        do {
                            v67 = ctz32(v66);
                            if (*(uint32_u *)(v63 + 16 + (uint64_t)v67 * 24) != v58) goto continue_141e3e259;
                            v68 = (v62 << 4) | v67;
                            v69 = v68 == -1;
                            v70 = v69 ? 0 : (v69 ? 0 : (uint64_t)v59 + (uint64_t)(v68 >> 4) * 400 + (uint64_t)(v67 & 0xf) * 24 + 16) + 8;
                            if (v69) goto break_b26;
                            if (*(uint8_t *)local_98 < 3) {
                                if (v8 != 0) {
                                    v71 = 0;
                                    do {
                                        if (*(uint32_u *)(v10 + v71) == v58) goto break_b26;
                                        v71 = v71 + 4;
                                    } while (v56 != v71);
                                }
                                v72 = (void *)a1->f0x2c8_64;
                                v73 = *(uint32_u *)local_78;
                                local_90 = (uint64_t)v72;
                                v74 = (uint32_t)sub_142863ca0(v73, v72, v58);
                                if (v74 == -1) goto break_b26;
                                v75 = (uint64_t)(v74 & 0xf) * 56 + ((uint64_t)v72 + (uint64_t)(v74 >> 4) * 912) + 64;
                                *(uint8_t *)v75 = *(uint8_t *)v75 & 0xfd;
                                goto break_b26;
                            }
                            if (v11 != 0) {
                                v76 = 0;
                                for (;;) {
                                    if (*(uint32_u *)(v9 + v76) == v58) goto break_b26;
                                    v76 = v76 + 4;
                                    if (v55 == v76) break;
                                }
                            }
                            v77 = *(uint32_u *)(v70 + 4);
                            if (v77 == 0) goto break_b26;
                            v78 = *(ptr_u *)(v70 + 8);
                            v79 = 0;
                            do {
                                v80 = (uint64_t)v78 + v79 + 401;
                                *(uint8_t *)v80 = *(uint8_t *)v80 & 0xfd;
                                v79 = v79 + 448;
                            } while ((uint64_t)v77 * 448 != v79);
                            goto break_b26;
                        continue_141e3e259:
                            v81 = (v66 - 1) & v66;
                            v66 = v81;
                        } while (v66 != 0);
                    }
                    if (movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0)) != 0) break;
                    v61 = v62 + 1;
                }
            }
        break_b26:
            if (v49 == v48) {
                v82 = v48;
                goto continue_b31;
            }
            v82 = v49 + 1;
            for (;;) {
                if (v82 >= v48) {
                    if (v82 == v48) {
                        v82 = v48;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v47 + (uint64_t)(v82 >> 4) * 80 + (v82 & 0xf)))) break;
                v82 = v82 + 1;
            }
        continue_b31:
            v57 = (uint64_t)(v82 >> 4) * 80 + ((uint64_t)(v82 & 0xf) << 2) + 16;
            v49 = v82;
        } while (v57 != v51 + 16);
    }
    if (v9 != NULL) {
        sub_144d9c130(v9);
    }
    if (v10 != NULL) {
        sub_144d9c130(v10); return;
    }
    return;
}
