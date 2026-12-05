#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14519fde0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003b570.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402169a0.h"
#include "unsorted/1402d6a10.h"
#include "unsorted/1402d6a30.h"
#include "unsorted/14519f120.h"
#include "unsorted/14519fd90.h"

void sub_14519fde0(struct class_1464807a0 *a1, void *a2, uint64_t a3)
{
    struct s_14519fde0_32 *v1, *v6, *v12, *v18;
    uint32_t v2, v7, v13, v17, v19, v23, v25, v26, v30, v31, v32, v37, v38, v41, v42, v43, v44, v46, v47,
        v52, v55, v56, v59, v60, v63, v64, v65, v66, v69, v70, v71, v72, v73, v75;
    void *v3, *v8, *v14, *v20, *v27, *v28, *v35, *v39, *v49, *v54, *v61, *v67;
    uint64_t v4, v9, v11, v15, v21, v33, v34, v45, v48, v53;
    struct s_14519fde0_33 *v5;
    struct s_14519fde0_34 *v10;
    struct s_14519fde0_35 *v16;
    struct s_14519fde0_36 *v22;
    struct s_14519fde0_37 *v24;
    struct class_14647c950 *v29;
    uint128_t v36, v40, v57, v58, v62, v68;
    uint8_t v50;
    struct s_14519fde0_38 *v51;
    bool v74;
    uint8_t local_5d[29];

    *(ptr_u *)&local_5d[21] = a2;
    *(uint128_u *)a2 = 0;
    v1 = (struct s_14519fde0_32 *)a1->f0x8_64;
    for (;;) {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b61;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if (v5 == NULL) goto continue_b60;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x24e7293a)   == 0) goto continue_b60;
            v6 = (struct s_14519fde0_32 *)a1->f0x8_64;
            for (;;) {
                v7 = v6->f0xc_32;
                if (v7 == 0) goto continue_b11;
                v8 = (void *)v6->f0x10_64;
                v9 = 0;
                for (;;) {
                    v10 = *(ptr_u *)(v8 + v9);
                    if (v10 != NULL) {
                        if ((uint8_t)VCALL(v10, 0)(v10, 0xa89cbb7d)   != 0) break;
                    }
                    v9 = v9 + 8;
                    if ((uint64_t)v7 << 3 == v9) goto continue_b11;
                }
            L_b13:
                v11 = v5->f0x20_64;
                v12 = (struct s_14519fde0_32 *)a1->f0x8_64;
                *(uint64_u *)&local_5d[5] = a3;
                *(uint64_u *)&local_5d[13] = v11;
                for (;;) {
                    v13 = v12->f0xc_32;
                    if (v13 != 0) {
                        v14 = (void *)v12->f0x10_64;
                        v15 = 0;
                        do {
                            v16 = *(ptr_u *)(v14 + v15);
                            if (v16 == NULL) goto continue_b18;
                            if ((uint8_t)VCALL(v16, 0)(v16, 0x645ca269)   != 0) {
                                v17 = v16->f0x20_32;
                                goto break_b22;
                            }
                        continue_b18:
                            v15 = v15 + 8;
                        } while ((uint64_t)v13 << 3 != v15);
                    }
                    v12 = (struct s_14519fde0_32 *)v12->f0x28_64;
                    if (v12 == NULL) {
                        v17 = 0;
                        break;
                    }
                }
            break_b22:
                v18 = (struct s_14519fde0_32 *)a1->f0x8_64;
                *(uint32_u *)&local_5d[1] = v17;
                for (;;) {
                    v19 = v18->f0xc_32;
                    if (v19 != 0) {
                        v20 = (void *)v18->f0x10_64;
                        v21 = 0;
                        do {
                            v22 = *(ptr_u *)(v20 + v21);
                            if (v22 == NULL) goto continue_b27;
                            if ((uint8_t)VCALL(v22, 0)(v22, 0x40b0f13b)   != 0) {
                                v23 = v22->f0x20_32;
                                goto break_b31;
                            }
                        continue_b27:
                            v21 = v21 + 8;
                        } while ((uint64_t)v19 << 3 != v21);
                    }
                    v18 = (struct s_14519fde0_32 *)v18->f0x28_64;
                    if (v18 == NULL) {
                        v23 = 0;
                        break;
                    }
                }
            break_b31:
                v24 = *(ptr_u *)&local_5d[5];
                v25 = *(uint32_u *)&local_5d[1];
                v26 = v24->f0x4_32;
                if (v26 == 0) {
                    return;
                }
                v27 = (void *)v24->f0x8_64;
                *(uint64_u *)&local_5d[5] = 0;
                v28 = v27;
                do {
                    v29 = *(ptr_u *)(v28 + 16);
                    if (v29 == NULL) goto continue_b38;
                    v30 = (uint32_t)sub_14519fa20(a1->f0x10_64, v29);
                    if (!((*(uint32_u *)((void *)a1 + ((uint64_t)(v30 >> 5) << 2) + 72) >> (v30 & 0x1f)) & 1)) goto continue_b38;
                    if (a1->f0x68_32 == 2) {
                        v31 = a1->f0x70_32;
                        if (v31 == 0) {
                            v32 = 0xffffffff;
                            v33 = *(uint64_u *)&local_5d[5];
                            v25 = *(uint32_u *)&local_5d[1];
                            *(uint64_u *)&local_5d[5] = (v33 & 0xffffffffffffff00) | ((uint8_t)v33 | (v32 != -1));
                        } else {
                            v34 = v29->f0x8_64;
                            v35 = (void *)a1->f0x78_64;
                            v36 = (uint8_t)v34 & 0x7f;
                            v37 = (uint32_t)v34 >> 7;
                            for (;;) {
                                v38 = v37 & (v31 - 1);
                                v39 = v35 + (uint64_t)v38 * 272;
                                v40 = *(uint128_t *)v39;
                                v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v41 != 0) {
                                    v42 = (uint16_t)v41;
                                    do {
                                        v43 = ctz32(v42);
                                        if (*(uint64_u *)(v39 + 16 + (v43 << 4)) != v34) goto continue_1451a0192;
                                        v44 = v43 | (v38 << 4);
                                        v45 = *(uint64_u *)&local_5d[5];
                                        v25 = *(uint32_u *)&local_5d[1];
                                        *(uint64_u *)&local_5d[5] = (v45 & 0xffffffffffffff00) | ((uint8_t)v45 | (v44 != -1));
                                        goto L_b36;
                                    continue_1451a0192:
                                        v46 = (v42 - 1) & v42;
                                        v42 = v46;
                                    } while (v42 != 0);
                                }
                                if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) break;
                                v37 = v38 + 1;
                            }
                            v47 = 0xffffffff;
                            v48 = *(uint64_u *)&local_5d[5];
                            v25 = *(uint32_u *)&local_5d[1];
                            *(uint64_u *)&local_5d[5] = (v48 & 0xffffffffffffff00) | ((uint8_t)v48 | (v47 != -1));
                        }
                    }
                L_b36:
                    if ((uint8_t)sub_14519fa60(v29, v5->f0x20_64, v25, v23) != 0) {
                        v49 = (void *)v29->vt->vf4(v29, *(uint64_u *)&local_5d[13]);
                        if (v49 == NULL) {
                            if ((uint8_t)v29->vt->vf9(v29, *(uint64_u *)&local_5d[13])   == 0) {
                                v25 = *(uint32_u *)&local_5d[1];
                                goto continue_b38;
                            }
                        } else if (v10 != NULL) {
                            if ((uint8_t)sub_14519fd90(v10, v49) != 0) {
                                v25 = *(uint32_u *)&local_5d[1];
                                goto continue_b38;
                            }
                        }
                        v50 = *(uint64_u *)&local_5d[5];
                        *(uint8_t *)local_5d = 0;
                        if ((uint8_t)sub_1402d75e0(a1, v29, v50 & 1, local_5d) == 0) {
                            v51 = *(ptr_u *)&local_5d[21];
                            v51->f0x0_64 = (uint64_t)v29;
                            v51->f0x8_64 = (uint64_t)v49;
                            return;
                        }
                        v25 = *(uint32_u *)&local_5d[1];
                        if (*(uint8_t *)local_5d == 0) {
                            return;
                        }
                    } else {
                        if (a1->f0x68_32 != 3) goto continue_b38;
                        v52 = a1->f0x70_32;
                        if (v52 == 0) goto continue_b38;
                        v53 = v29->f0x8_64;
                        v54 = (void *)a1->f0x78_64;
                        v55 = v52 - 1;
                        v56 = (uint32_t)v53 >> 7;
                        v57 = (uint8_t)v53 & 0x7f;
                        v58 = v_shuffle8x16(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                        v59 = v56;
                        for (;;) {
                            v60 = v59 & v55;
                            v61 = v54 + (uint64_t)v60 * 272;
                            v62 = *(uint128_t *)v61;
                            v63 = movemask8x16(v_eq8x16(v62, v58));
                            if (v63 != 0) {
                                v64 = (uint16_t)v63;
                                do {
                                    v65 = ctz32(v64);
                                    if (*(uint64_u *)(v61 + 16 + (v65 << 4)) != v53) goto continue_1451a01b4;
                                    if ((v65 | (v60 << 4)) == -1) {
                                        v25 = *(uint32_u *)&local_5d[1];
                                        goto continue_b38;
                                    }
                                    for (;;) {
                                        v66 = v56 & v55;
                                        v67 = v54 + (uint64_t)v66 * 272;
                                        v68 = *(uint128_t *)v67;
                                        v69 = movemask8x16(v_eq8x16(v68, v58));
                                        if (v69 != 0) {
                                            v70 = (uint16_t)v69;
                                            do {
                                                v71 = ctz32(v70);
                                                if (*(uint64_u *)(v67 + 16 + (v71 << 4)) == v53) {
                                                    v72 = v71 | (v66 << 4);
                                                    v25 = *(uint32_u *)&local_5d[1];
                                                    goto break_b78;
                                                }
                                                v73 = (v70 - 1) & v70;
                                                v70 = v73;
                                            } while (v70 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0)) != 0) {
                                            v72 = 0xffffffff;
                                            v25 = *(uint32_u *)&local_5d[1];
                                            break;
                                        }
                                        v56 = v66 + 1;
                                    }
                                break_b78:
                                    v74 = v72 == -1;
                                    *(uint8_t *)(v74 ? 0 : (v74 ? 0 : ((v72 & 0xf) << 4) + ((uint64_t)v54 + (uint64_t)(v72 >> 4) * 272) + 16) + 8) = 1;
                                    goto continue_b38;
                                continue_1451a01b4:
                                    v75 = (v64 - 1) & v64;
                                    v64 = v75;
                                } while (v64 != 0);
                            }
                            if (movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0) break;
                            v59 = v60 + 1;
                        }
                        v25 = *(uint32_u *)&local_5d[1];
                    }
                continue_b38:
                    v28 = v28 + 32;
                } while ((uint64_t)v28 != ((uint64_t)v26 << 5) + (uint64_t)v27);
                return;
            continue_b11:
                v6 = (struct s_14519fde0_32 *)v6->f0x28_64;
                if (v6 == NULL) {
                    v10 = NULL;
                    goto L_b13;
                }
            }
        continue_b60:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b61:
        v1 = (struct s_14519fde0_32 *)v1->f0x28_64;
        if (v1 == NULL) break;
    }
    return;
}
