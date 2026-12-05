#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442102c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000cce0.h"
#include "unsorted/141453dc0.h"
#include "unsorted/143211990.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450caf90.h"
#include "unsorted/1452e25d0.h"

void sub_1442102c0(struct s_1442102c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v7, v8, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v25, v26, v29,
        v30, v33, v34, v35, v36, v39, v40, v41, v42, v43, v44, v45, v47, v48, v51, v52, v55, v56, v57,
        v58, v61, v62, v63, v64, v65, v66;
    void *v2, *v9, *v15, *v24, *v31, *v37, *v46, *v53, *v59;
    uint128_t v5, v6, v10, v16, v27, v28, v32, v38, v49, v50, v54, v60;

    v1 = a1->f0x948_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x950_64;
        v3 = v1 - 1;
        v4 = (uint32_t)a2 >> 7;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v7 = v4;
        for (;;) {
            v8 = v7 & v3;
            v9 = v2 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v6));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v9 + 16 + (uint64_t)v13 * 24) != a2) goto continue_144210339;
                    if ((v13 | (v8 << 4)) == -1) goto break_b17;
                    for (;;) {
                        v14 = v4 & v3;
                        v15 = v2 + (uint64_t)v14 * 400;
                        v16 = *(uint128_t *)v15;
                        v17 = movemask8x16(v_eq8x16(v16, v6));
                        if (v17 != 0) {
                            v18 = (uint16_t)v17;
                            do {
                                v19 = ctz32(v18);
                                if (*(uint64_u *)(v15 + 16 + (uint64_t)v19 * 24) != a2) goto continue_144210399;
                                v20 = v19 | (v14 << 4);
                                if (v20 == -1) goto break_b17;
                                sub_1442105f0((void *)a1 + 2376, v20);
                                goto break_b17;
                            continue_144210399:
                                v21 = (v18 - 1) & v18;
                                v18 = v21;
                            } while (v18 != 0);
                        }
                        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) goto break_b17;
                        v4 = v14 + 1;
                    }
                continue_144210339:
                    v22 = (v12 - 1) & v12;
                    v12 = v22;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b17:
    v23 = a1->f0x958_32;
    if (v23 != 0) {
        v24 = (void *)a1->f0x960_64;
        v25 = v23 - 1;
        v26 = (uint32_t)a2 >> 7;
        v27 = (uint8_t)a2 & 0x7f;
        v28 = v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v29 = v26;
        for (;;) {
            v30 = v29 & v25;
            v31 = v24 + (uint64_t)v30 * 400;
            v32 = *(uint128_t *)v31;
            v33 = movemask8x16(v_eq8x16(v32, v28));
            if (v33 != 0) {
                v34 = (uint16_t)v33;
                do {
                    v35 = ctz32(v34);
                    if (*(uint64_u *)(v31 + 16 + (uint64_t)v35 * 24) != a2) goto continue_144210447;
                    if ((v35 | (v30 << 4)) == -1) goto break_b34;
                    for (;;) {
                        v36 = v26 & v25;
                        v37 = v24 + (uint64_t)v36 * 400;
                        v38 = *(uint128_t *)v37;
                        v39 = movemask8x16(v_eq8x16(v38, v28));
                        if (v39 != 0) {
                            v40 = (uint16_t)v39;
                            do {
                                v41 = ctz32(v40);
                                if (*(uint64_u *)(v37 + 16 + (uint64_t)v41 * 24) != a2) goto continue_1442104a7;
                                v42 = v41 | (v36 << 4);
                                if (v42 == -1) goto break_b34;
                                sub_1442105f0((void *)a1 + 2392, v42);
                                goto break_b34;
                            continue_1442104a7:
                                v43 = (v40 - 1) & v40;
                                v40 = v43;
                            } while (v40 != 0);
                        }
                        if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) goto break_b34;
                        v26 = v36 + 1;
                    }
                continue_144210447:
                    v44 = (v34 - 1) & v34;
                    v34 = v44;
                } while (v34 != 0);
            }
            if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
            v29 = v30 + 1;
        }
    }
break_b34:
    v45 = a1->f0x968_32;
    if (v45 == 0) {
        return;
    }
    v46 = (void *)a1->f0x970_64;
    v47 = v45 - 1;
    v48 = (uint32_t)a2 >> 7;
    v49 = (uint8_t)a2 & 0x7f;
    v50 = v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v51 = v48;
    for (;;) {
        v52 = v51 & v47;
        v53 = v46 + (uint64_t)v52 * 400;
        v54 = *(uint128_t *)v53;
        v55 = movemask8x16(v_eq8x16(v54, v50));
        if (v55 != 0) {
            v56 = (uint16_t)v55;
            do {
                v57 = ctz32(v56);
                if (*(uint64_u *)(v53 + 16 + (uint64_t)v57 * 24) != a2) goto continue_144210551;
                if ((v57 | (v52 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v58 = v48 & v47;
                    v59 = v46 + (uint64_t)v58 * 400;
                    v60 = *(uint128_t *)v59;
                    v61 = movemask8x16(v_eq8x16(v60, v50));
                    if (v61 != 0) {
                        v62 = (uint16_t)v61;
                        do {
                            v63 = ctz32(v62);
                            if (*(uint64_u *)(v59 + 16 + (uint64_t)v63 * 24) != a2) goto continue_1442105a8;
                            v64 = v63 | (v58 << 4);
                            if (v64 == -1) {
                                return;
                            }
                            sub_1442105f0((void *)a1 + 2408, v64); return;
                        continue_1442105a8:
                            v65 = (v62 - 1) & v62;
                            v62 = v65;
                        } while (v62 != 0);
                    }
                    if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) {
                        return;
                    }
                    v48 = v58 + 1;
                }
            continue_144210551:
                v66 = (v56 - 1) & v56;
                v56 = v66;
            } while (v56 != 0);
        }
        if (movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0)) != 0) break;
        v51 = v52 + 1;
    }
    return;
}

void sub_1442105f0(struct s_1442105f0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v8, v9, v10, v13, v22, v28, v29, v31, v32, v43, v44, v52, v64;
    uint64_t v3, v5, v12, v14, v15, v23, v34, v35, v38, v45, v53, v58, v59, v65;
    void *v4, *v6, *v16, *v17, *v19, *v20, *v21, *v24, *v25, *v27, *v30, *v33, *v37, *v39, *v40, *v47,
        *v48, *v49, *v50, *v51, *v54, *v55, *v57, *v60, *v61, *v62, *v63, *v66, *v67;
    uint128_t v7, v42;
    struct s_1442105f0_32 *v11;
    struct s_1442105f0_33 *v18;
    struct s_1452e2b10_0 *v26;
    struct s_1450caf90_0 *v36;
    struct s_1452e2b10_0 *v41;
    uint8_t v46;
    struct s_1452e2b10_0 *v56;
    struct s_1452e2b10_0 *v68;
    uint8_t local_58[8];
    uint64_t local_50;
    uint64_t local_48;

    local_50 = (uint64_t)a1;
    v1 = a2 >> 4;
    *(uint32_u *)local_58 = a2 & 0xf;
    v2 = v1;
    for (;;) {
        v3 = v1;
        v4 = (void *)a1->f0x8_64;
        v5 = v3 * 400;
        v6 = v4 + v5;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0));
        v9 = v8 == 0 ? 16 : ctz32(v8);
        if (v1 != v2) {
            if (v9 == 0) break;
            v10 = a1->f0x0_32;
            local_48 = v5;
            v11 = v6 + 16;
            v12 = 0;
            while ((v13 = (v11->f0x0_32 >> 7) & (v10 - 1), v2 - v13 + (v2 < v13 ? v10 : 0) > (v1 < v13 ? v10 : 0) + (v1 - v13))) {
                v12 = v12 + 1;
                if (v9 == v12) {
                    v14 = v9;
                    goto L_b47;
                }
                v11 = (void *)v11 + 24;
            }
            v15 = *(uint32_u *)local_58;
            v16 = v4 + (uint64_t)v2 * 400;
            *(uint8_t *)(v16 + v15) = *(uint8_t *)(v6 + v12);
            v17 = v16 + v15 * 24;
            v18 = v17 + 16;
            *(uint64_u *)v18 = v11->f0x0_64;
            if ((void *)v11 != v18) {
                v19 = v17 + 32;
                v20 = *(ptr_u *)v19;
                v21 = v17 + 28;
                v22 = *(uint32_u *)v21;
                if (v22 != 0) {
                    v23 = 0;
                    do {
                        v24 = v20 + v23;
                        v25 = v24 + 8;
                        v26 = *(ptr_u *)v25;
                        if (v26 != NULL) {
                            sub_1452e2b10(v26, *(uint16_u *)v24);
                        }
                        *(uint64_u *)v25 = 0;
                        v23 = v23 + 16;
                    } while ((uint64_t)v22 << 4 != v23);
                    v20 = *(ptr_u *)v19;
                }
                *(uint32_u *)v21 = 0;
                if (v20 != NULL) {
                    sub_144d9c130(v20);
                }
                *(uint64_u *)v19 = 0;
                v27 = v17 + 24;
                *(uint32_u *)v27 = 0;
                v28 = v11->f0xc_32;
                v29 = v11->f0x8_32;
                if (((v29 != 0) | (v28 == 0)) != 1) {
                    v30 = (void *)sub_144d9c140(8, (uint64_t)v28 << 4);
                    *(ptr_u *)v19 = v30;
                    if (v30 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v27 = v28;
                    v31 = v11->f0xc_32;
                    if (v31 == 0) {
                        v32 = 0;
                    } else {
                        v33 = (void *)v11->f0x10_64;
                        *(ptr_u *)local_58 = v18;
                        v34 = (uint64_t)v31 << 4;
                        v35 = 0;
                        do {
                            if ((uint64_t)v30 + v35 == 0) goto continue_b25;
                            v36 = *(ptr_u *)(v33 + v35 + 8);
                            v37 = v30 + 8 + v35;
                            *(ptr_u *)v37 = v36;
                            if (v36 != NULL) {
                                *(uint16_u *)(v37 - 8) = (uint16_t)sub_1450caf90(v36, v37);
                            }
                        continue_b25:
                            v35 = v35 + 16;
                        } while (v34 != v35);
                        v18 = *(ptr_u *)local_58;
                        v38 = 0;
                        do {
                            v39 = v33 + v38;
                            v40 = v39 + 8;
                            v41 = *(ptr_u *)v40;
                            if (v41 != NULL) {
                                sub_1452e2b10(v41, *(uint16_u *)v39);
                            }
                            *(uint64_u *)v40 = 0;
                            v38 = v38 + 16;
                        } while (v34 != v38);
                        v32 = v11->f0xc_32;
                        v30 = (void *)v18->f0x10_64;
                    }
                    v18->f0x8_32 = v11->f0x8_32;
                    v11->f0x8_32 = 0;
                    v18->f0xc_32 = v32;
                    v11->f0xc_32 = 0;
                    if (v30 != NULL) {
                        sub_144d9c130(v30);
                    }
                } else {
                    *(uint32_u *)v27 = v29;
                    *(uint32_u *)v21 = v28;
                    v11->f0xc_32 = 0;
                }
                v18->f0x10_64 = 0;
                v18->f0x10_64 = v11->f0x10_64;
                v11->f0x10_64 = 0;
                v11->f0x8_32 = 0;
            }
            v6 = (void *)(a1->f0x8_64 + v5);
            v42 = *(uint128_t *)v6;
            v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
            v14 = v43 == 0 ? 16 : ctz32(v43);
        } else {
            v14 = v9;
            v12 = *(uint32_u *)local_58;
        }
        v44 = v14 - 1;
        if (v44 != (uint32_t)v12) {
            *(uint32_u *)local_58 = v44;
            v45 = (uint32_t)v12;
            v46 = *(uint8_t *)(v6 + v44);
            local_48 = (uint64_t)v44 * 3;
            v47 = v6 + v45 * 24;
            *(uint8_t *)(v6 + v45) = v46;
            v48 = v6 + (uint64_t)v44 * 24;
            *(uint64_u *)(v47 + 16) = *(uint64_u *)(v48 + 16);
            v49 = v47 + 32;
            v50 = *(ptr_u *)v49;
            v51 = v47 + 28;
            v52 = *(uint32_u *)v51;
            if (v52 != 0) {
                v53 = 0;
                do {
                    v54 = v50 + v53;
                    v55 = v54 + 8;
                    v56 = *(ptr_u *)v55;
                    if (v56 != NULL) {
                        sub_1452e2b10(v56, *(uint16_u *)v54);
                    }
                    *(uint64_u *)v55 = 0;
                    v53 = v53 + 16;
                } while ((uint64_t)v52 << 4 != v53);
                v50 = *(ptr_u *)v49;
            }
            *(uint32_u *)v51 = 0;
            if (v50 != NULL) {
                sub_144d9c130(v50);
            }
            v57 = v47 + 24;
            *(uint64_u *)v49 = 0;
            *(uint32_u *)v57 = 0;
            sub_1432127c0(v57, v48 + 24);
            v2 = v3;
        } else {
            *(uint32_u *)local_58 = v12;
            v2 = v3;
        }
    L_b47:
        if ((uint32_t)v14 != 16) {
            v4 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v58 = (uint64_t)v2 * 400 + (uint64_t)v4;
    v59 = *(uint32_u *)local_58;
    *(uint8_t *)(v59 + v58) = 128;
    v60 = (void *)(v58 + v59 * 24);
    v61 = v60 + 32;
    v62 = *(ptr_u *)v61;
    v63 = v60 + 28;
    v64 = *(uint32_u *)v63;
    if (v64 != 0) {
        v65 = 0;
        do {
            v66 = v62 + v65;
            v67 = v66 + 8;
            v68 = *(ptr_u *)v67;
            if (v68 != NULL) {
                sub_1452e2b10(v68, *(uint16_u *)v66);
            }
            *(uint64_u *)v67 = 0;
            v65 = v65 + 16;
        } while ((uint64_t)v64 << 4 != v65);
        v62 = *(ptr_u *)v61;
    }
    *(uint32_u *)v63 = 0;
    if (v62 != NULL) {
        sub_144d9c130(v62);
    }
    *(uint32_u *)(v60 + 24) = 0;
    *(uint64_u *)v61 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
