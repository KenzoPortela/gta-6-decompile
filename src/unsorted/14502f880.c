#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14502f880.h"
#include "unsorted/140005030.h"
#include "unsorted/1402529b0.h"
#include "unsorted/1411ccdd0.h"
#include "unsorted/14502fd00.h"
#include "unsorted/14502fd80.h"
#include "unsorted/14502fdc0.h"
#include "unsorted/14502fe10.h"

void *sub_14502f880(void *a1, struct s_14502f880_1 *a2)
{
    uint8_t v1, v3, v12, v58;
    void *v2, *v17, *v21, *v30, *v46, *v60, *v62;
    struct s_14502f880_32 *v4, *v15;
    uint64_t v5, v11, v23, v24, v25, v40, v41, v57, v59, v61;
    uint32_t v6, v8, v10, v16, v18, v19, v22, v26, v28, v29, v32, v33, v34, v35, v36, v37, v38, v39, v42,
        v44, v45, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    struct s_14502f880_33 *v7;
    bool v9, v20;
    struct s_14502f880_34 *v13;
    struct s_14502f880_35 *v14;
    uint128_t v27, v31, v43, v47;

    if (a2->f0x0_64 == 0) {
        v1 = 0;
    } else {
        v1 = a2->f0x18_64 != 0;
    }
    v2 = (void *)a2->f0x20_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = v2 != NULL;
    }
    v4 = *(ptr_u *)a1;
    if (v3 == 0) {
        return (void *)v4 + 20;
    }
    if (v4->f0x8_32 == 0x8451f94f) {
        return (void *)v4 + 20;
    }
    v5 = sub_14502fdc0(a2);
    v6 = *(uint32_u *)*(uint64_u *)a2->f0x28_64;
    v7 = (struct s_14502f880_33 *)sub_14502fd00(v2);
    v8 = v4->f0x24_32;
    v9 = v5 == 0;
    if (v9) {
        v10 = v4->f0xc_32;
        v11 = sub_14502fd80(v2, v8, 0);
        v12 = 0;
    } else {
        v10 = v4->f0xc_32;
        v11 = sub_14502fd80(v2, v8, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v5 + 16) + 4));
        v13 = *(ptr_u *)v5;
        v12 = v13->f0x0_32 != *(uint32_u *)v13->f0x10_64;
    }
    if ((uint8_t)v11 == 0 && v10 != 1 && v12 == 0) {
        if (v9) {
            v14 = NULL;
        } else {
            v14 = *(ptr_u *)(*(uint64_u *)v5 + 16);
        }
        return sub_14502fe10(*(uint64_u *)a1, a2->f0x8_64, v14);
    }
    v15 = *(ptr_u *)a1;
    if (v15->f0x8_32 == 0x8451f94f) {
        if (v9) {
            v14 = NULL;
        } else {
            v14 = *(ptr_u *)(*(uint64_u *)v5 + 16);
        }
        return sub_14502fe10(*(uint64_u *)a1, a2->f0x8_64, v14);
    }
    if (v15->f0xc_32 == 1) {
        v16 = v15->f0x24_32;
        if (v16 < v7->f0x14_32) {
            v17 = (void *)(v7->f0x18_64 + (uint64_t)v16 * 12);
            if ((*(uint8_t *)(v17 + 8) & 1) == 0) {
                return v17;
            }
        }
    } else {
        v18 = v15->f0x24_32;
        v19 = v7->f0x0_32;
        v20 = v19 == 0;
        if (v20) {
            v21 = (void *)v7->f0x8_64;
            v22 = v19 << 4;
        } else {
            v23 = ((uint64_t)v6 << 32) | v18;
            v24 = ((v6 >> 1) ^ v23) * 0xff51afd7ed558ccd;
            v25 = ((v24 >> 33) ^ v24) * 0xc4ceb9fe1a85ec53;
            v26 = (v25 >> 33) ^ v25;
            v21 = (void *)v7->f0x8_64;
            v27 = (uint8_t)v26 & 0x7f;
            v28 = v26 >> 7;
            for (;;) {
                v29 = v28 & (v19 - 1);
                v30 = v21 + (uint64_t)v29 * 400;
                v31 = *(uint128_t *)v30;
                v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v32 != 0) {
                    v33 = (uint16_t)v32;
                    for (;;) {
                        v34 = ctz32(v33);
                        if (*(uint64_u *)(v30 + 16 + (uint64_t)v34 * 24) == v23) {
                            v35 = v34 | (v29 << 4);
                            if (v35 == -1) {
                                v22 = v19 << 4;
                                goto L_b27;
                            }
                            v36 = v19 << 4;
                            if (v35 == v36) {
                                v22 = v35;
                            } else {
                                v22 = v35;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) break;
                                    v37 = v22 + 1;
                                    if (v36 == v37) {
                                        v22 = v36;
                                        break;
                                    }
                                    v22 = v37;
                                }
                            }
                            goto L_b27;
                        }
                        v38 = (v33 - 1) & v33;
                        if (v38 == 0) break;
                        v33 = v38;
                    }
                }
                if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
                v28 = v29 + 1;
            }
            v22 = v19 << 4;
        }
    L_b27:
        if (v20) {
            v39 = v19 << 4;
        } else {
            v40 = (uint64_t)v18 * 0xff51afd7ed558ccd;
            v41 = ((v40 >> 33) ^ v40) * 0xc4ceb9fe1a85ec53;
            v42 = (v41 >> 33) ^ v41;
            v43 = (uint8_t)v42 & 0x7f;
            v44 = v42 >> 7;
            for (;;) {
                v45 = v44 & (v19 - 1);
                v46 = v21 + (uint64_t)v45 * 400;
                v47 = *(uint128_t *)v46;
                v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v48 != 0) {
                    v49 = (uint16_t)v48;
                    for (;;) {
                        v50 = ctz32(v49);
                        if (*(uint64_u *)(v46 + 16 + (uint64_t)v50 * 24) == v18) {
                            v51 = v50 | (v45 << 4);
                            if (v51 == -1) {
                                v39 = v19 << 4;
                                goto L_b43;
                            }
                            v52 = v19 << 4;
                            if (v51 == v52) {
                                v39 = v52;
                                goto L_b43;
                            }
                            v53 = v51;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v53 >> 4) * 400 + (v53 & 0xf)))) {
                                    v39 = v53;
                                    goto L_b43;
                                }
                                v54 = v53 + 1;
                                v53 = v54;
                            } while (v52 != v53);
                            v39 = v52;
                            goto L_b43;
                        }
                        v55 = (v49 - 1) & v49;
                        if (v55 == 0) break;
                        v49 = v55;
                    }
                }
                if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                v44 = v45 + 1;
            }
            v39 = v19 << 4;
        }
    L_b43:
        v56 = v22 & 0xf;
        v57 = (uint64_t)(v19 & 0xfffffff) * 400;
        v58 = 1;
        v59 = v56 * 24 + (uint64_t)(v22 >> 4) * 400;
        v60 = v21 + v59;
        if (v59 != v57 && ((uint8_t)(v15->f0x18_32 ^ *(uint32_u *)(v60 + 28)) & 0xf) == 0) {
            v58 = *(uint8_t *)(v60 + 32);
        }
        v61 = (uint64_t)(v39 >> 4) * 400 + (v39 & 0xf) * 24;
        if (v61 + 16 != v57 + 16) {
            v62 = v21 + v61;
            if (((uint8_t)(v15->f0x18_32 ^ *(uint32_u *)(v62 + 28)) & 0xf) != 0) {
                v17 = NULL;
            } else if ((*(uint8_t *)(v62 + 32) & 1) != 0) {
                v17 = NULL;
            } else {
                v17 = v62 + 24;
            }
        } else {
            v17 = NULL;
        }
        if ((v58 & 1) == 0) {
            return v60 + 24;
        }
        if (v17 != NULL) {
            return v17;
        }
    }
    if (v9) {
        v14 = NULL;
    } else {
        v14 = *(ptr_u *)(*(uint64_u *)v5 + 16);
    }
    return sub_14502fe10(*(uint64_u *)a1, a2->f0x8_64, v14);
}
