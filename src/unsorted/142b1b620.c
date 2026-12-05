#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b1b620.h"
#include "unsorted/140003c30.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1402264d0.h"
#include "unsorted/14092c480.h"
#include "unsorted/142b0dcd0.h"
#include "unsorted/142f04300.h"

uint64_t sub_142b1b620(uint32_t a1)
{
    struct s_142b1b620_32 *v1;
    uint32_t v2, v6, v7, v10, v11, v12, v13, v14, v16, v20, v21, v24, v25, v26, v27, v28, v29, v32, v33,
        v36, v37, v38, v39, v43, v47, v49, v50, v53, v54, v55, v56, v57, v58, v62, v64, v65, v68, v69,
        v70, v71, v72, v73;
    bool v3, v17;
    void *v4, *v8, *v18, *v22, *v30, *v34, *v44, *v45, *v46, *v51, *v59, *v60, *v61, *v66;
    uint128_t v5, v9, v19, v23, v31, v35, v48, v52, v63, v67;
    struct s_142b1b620_33 *v15;
    uint64_t v40, v41;
    struct s_142b1b620_34 *v42;

    v1 = *(ptr_u *)&g_1498f80b8;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x40_32;
    v3 = v2 == 0;
    if (!v3) {
        v4 = (void *)v1->f0x48_64;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = a1 >> 7;
        for (;;) {
            v7 = v6 & (v2 - 1);
            v8 = v4 + (uint64_t)v7 * 784;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + 16 + v12 * 48) != a1) goto continue_142b1b6a6;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) goto break_142b1b6fb;
                    return sub_142b1ba40(v4 + (uint64_t)(v13 >> 4) * 784 + (v12 & 0xf) * 48 + 24);
                continue_142b1b6a6:
                    v14 = (v11 - 1) & v11;
                    v11 = v14;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_142b1b6fb:
    v15 = (struct s_142b1b620_33 *)sub_142f04fe0(a1);
    if (v15 != NULL) {
        return ((uint64_t)v15 & 0xffffffffffffff00) | ((v15->f0x10_8 & 0x40) >> 6);
    }
    v16 = v1->f0x30_32;
    v17 = v16 == 0;
    if (!v17) {
        v18 = (void *)v1->f0x38_64;
        v19 = (uint8_t)a1 & 0x7f;
        v20 = a1 >> 7;
        for (;;) {
            v21 = v20 & (v16 - 1);
            v22 = v18 + (uint64_t)v21 * 528;
            v23 = *(uint128_t *)v22;
            v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v24 != 0) {
                v25 = (uint16_t)v24;
                do {
                    v26 = ctz32(v25);
                    if (*(uint32_u *)(v22 + 16 + (v26 << 5)) != a1) goto continue_142b1b775;
                    v27 = (v21 << 4) | v26;
                    if (v27 == -1) goto break_b23;
                    return sub_142b1bc20(v18 + (uint64_t)(v27 >> 4) * 528 + ((v26 & 0xf) << 5) + 24);
                continue_142b1b775:
                    v28 = (v25 - 1) & v25;
                    v25 = v28;
                } while (v25 != 0);
            }
            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
            v20 = v21 + 1;
        }
    }
break_b23:
    v29 = v1->f0x20_32;
    if (v29 == 0) {
        return 0;
    }
    v30 = (void *)v1->f0x28_64;
    v31 = (uint8_t)a1 & 0x7f;
    v32 = a1 >> 7;
    for (;;) {
        v33 = v32 & (v29 - 1);
        v34 = v30 + (uint64_t)v33 * 528;
        v35 = *(uint128_t *)v34;
        v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v36 != 0) {
            v37 = (uint16_t)v36;
            do {
                v38 = ctz32(v37);
                if (*(uint32_u *)(v34 + 16 + (v38 << 5)) != a1) goto continue_142b1b827;
                v39 = (v33 << 4) | v38;
                if (v39 == -1) {
                    return 0;
                }
                v40 = ((v38 & 0xf) << 5) + ((uint64_t)v30 + (uint64_t)(v39 >> 4) * 528);
                if (*(uint8_t *)(v40 + 24) != 0) {
                    v41 = v40 + 16;
                    return (v41 & 0xffffffffffffff00) | 1;
                }
                v42 = *(ptr_u *)(v40 + 32);
                if (v42 == NULL) {
                    return 0;
                }
                v43 = v42->f0x1c_32;
                if (v43 != 0) {
                    if (!v3) {
                        v44 = (void *)v42->f0x20_64;
                        v45 = (void *)v1->f0x48_64;
                        v46 = v44;
                        do {
                            v47 = *(uint32_u *)v46;
                            v48 = (uint8_t)v47 & 0x7f;
                            v49 = v47 >> 7;
                            for (;;) {
                                v50 = v49 & (v2 - 1);
                                v51 = v45 + (uint64_t)v50 * 784;
                                v52 = *(uint128_t *)v51;
                                v53 = movemask8x16(v_eq8x16(v52, v_shuffle8x16(v48, v48, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v53 != 0) {
                                    v54 = (uint16_t)v53;
                                    do {
                                        v55 = ctz32(v54);
                                        if (*(uint32_u *)(v51 + 16 + v55 * 48) != v47) goto continue_142b1b8ff;
                                        v56 = (v50 << 4) | v55;
                                        if (v56 == -1) goto break_b47;
                                        v41 = sub_142b1ba40(v45 + (uint64_t)(v56 >> 4) * 784 + (v55 & 0xf) * 48 + 24);
                                        if ((uint8_t)v41 == 0) goto break_b47;
                                        return (v41 & 0xffffffffffffff00) | 1;
                                    continue_142b1b8ff:
                                        v57 = (v54 - 1) & v54;
                                        v54 = v57;
                                    } while (v54 != 0);
                                }
                                if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) break;
                                v49 = v50 + 1;
                            }
                        break_b47:
                            v46 = v46 + 40;
                        } while ((uint64_t)v46 != (uint64_t)v44 + (uint64_t)v43 * 40);
                    }
                }
                v58 = v42->f0xc_32;
                if (v58 == 0 || v17) {
                    return 0;
                }
                v59 = (void *)v42->f0x10_64;
                v60 = (void *)v1->f0x38_64;
                v61 = v59;
                do {
                    v62 = *(uint32_u *)v61;
                    v63 = (uint8_t)v62 & 0x7f;
                    v64 = v62 >> 7;
                    for (;;) {
                        v65 = v64 & (v16 - 1);
                        v66 = v60 + (uint64_t)v65 * 528;
                        v67 = *(uint128_t *)v66;
                        v68 = movemask8x16(v_eq8x16(v67, v_shuffle8x16(v63, v63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v68 != 0) {
                            v69 = (uint16_t)v68;
                            do {
                                v70 = ctz32(v69);
                                if (*(uint32_u *)(v66 + 16 + (v70 << 5)) != v62) goto continue_142b1b9cc;
                                v71 = (v65 << 4) | v70;
                                if (v71 == -1) goto break_b60;
                                v41 = sub_142b1bc20(v60 + (uint64_t)(v71 >> 4) * 528 + ((v70 & 0xf) << 5) + 24);
                                if ((uint8_t)v41 == 0) goto break_b60;
                                return (v41 & 0xffffffffffffff00) | 1;
                            continue_142b1b9cc:
                                v72 = (v69 - 1) & v69;
                                v69 = v72;
                            } while (v69 != 0);
                        }
                        if (movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0)) != 0) break;
                        v64 = v65 + 1;
                    }
                break_b60:
                    v61 = v61 + 40;
                } while ((uint64_t)v61 != (uint64_t)v59 + (uint64_t)v58 * 40);
                return 0;
            continue_142b1b827:
                v73 = (v37 - 1) & v37;
                v37 = v73;
            } while (v37 != 0);
        }
        if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
        v32 = v33 + 1;
    }
    return 0;
}

void *sub_142b1ba40(struct s_142b1ba40_0 *a1)
{
    struct s_142b1ba40_32 *v1;
    void *v2, *v6, *v7, *v8, *v13, *v22, *v23, *v24, *v29;
    struct s_142b1ba40_33 *v3;
    uint32_t v4, v5, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v25, v27, v28, v31, v32, v33, v34,
        v35;
    uint128_t v10, v14, v26, v30;

    v1 = *(ptr_u *)&g_1498f80b8;
    for (;;) {
        if (a1 == NULL) {
            return NULL;
        }
        if (a1->f0x0_8 != 0) {
            v2 = (void *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
            break;
        }
        v3 = (struct s_142b1ba40_33 *)a1->f0x18_64;
        if (v3 == NULL) {
            return NULL;
        }
        v4 = v3->f0xc_32;
        if (v4 != 0) {
            v5 = v1->f0x40_32;
            if (v5 != 0) {
                v6 = (void *)v3->f0x10_64;
                v7 = (void *)v1->f0x48_64;
                v8 = v6;
                for (;;) {
                    v9 = *(uint32_u *)v8;
                    v10 = (uint8_t)v9 & 0x7f;
                    v11 = v9 >> 7;
                    for (;;) {
                        v12 = v11 & (v5 - 1);
                        v13 = v7 + (uint64_t)v12 * 784;
                        v14 = *(uint128_t *)v13;
                        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v15 != 0) {
                            v16 = (uint16_t)v15;
                            do {
                                v17 = ctz32(v16);
                                if (*(uint32_u *)(v13 + 16 + v17 * 48) != v9) goto continue_142b1bae6;
                                v18 = (v12 << 4) | v17;
                                if (v18 != -1) goto continue_142b1bb17;
                                goto break_142b1bb0c;
                            continue_142b1bae6:
                                v19 = (v16 - 1) & v16;
                                v16 = v19;
                            } while (v16 != 0);
                        }
                        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                        v11 = v12 + 1;
                    }
                break_142b1bb0c:
                    v8 = v8 + 40;
                    if ((uint64_t)v8 == (uint64_t)v6 + (uint64_t)v4 * 40) break;
                }
            }
        }
        v20 = v3->f0x1c_32;
        if (v20 == 0) {
            return NULL;
        }
        v21 = v1->f0x30_32;
        if (v21 == 0) {
            return NULL;
        }
        v22 = (void *)v3->f0x20_64;
        v23 = (void *)v1->f0x38_64;
        v24 = v22;
        do {
            v25 = *(uint32_u *)v24;
            v26 = (uint8_t)v25 & 0x7f;
            v27 = v25 >> 7;
            for (;;) {
                v28 = v27 & (v21 - 1);
                v29 = v23 + (uint64_t)v28 * 528;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v31 != 0) {
                    v32 = (uint16_t)v31;
                    do {
                        v33 = ctz32(v32);
                        if (*(uint32_u *)(v29 + 16 + (v33 << 5)) != v25) goto continue_142b1bbb2;
                        v34 = (v28 << 4) | v33;
                        if (v34 == -1) goto break_142b1bbd9;
                        return sub_142b1bc20(v23 + (uint64_t)(v34 >> 4) * 528 + ((v33 & 0xf) << 5) + 24);
                    continue_142b1bbb2:
                        v35 = (v32 - 1) & v32;
                        v32 = v35;
                    } while (v32 != 0);
                }
                if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                v27 = v28 + 1;
            }
        break_142b1bbd9:
            v24 = v24 + 40;
        } while ((uint64_t)v24 != (uint64_t)v22 + (uint64_t)v20 * 40);
        return NULL;
    continue_142b1bb17:
        a1 = v7 + (uint64_t)(v18 >> 4) * 784 + (v17 & 0xf) * 48 + 24;
    }
    return v2;
}

void *sub_142b1bc20(struct s_142b1bc20_0 *a1)
{
    uint64_t rax;
    struct s_142b1bc20_32 *v1;
    uint32_t v2, v4, v8, v10, v11, v14, v15, v16, v17, v18;
    struct s_142b1bc20_33 *v3;
    void *v5, *v6, *v7, *v12;
    uint128_t v9, v13;

    if (a1 == NULL) {
        return NULL;
    }
    if (a1->f0x0_8 != 0) {
        return (void *)((rax & 0xffffffffffffff00) | 1);
    }
    v1 = (struct s_142b1bc20_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_1498f80b8;
    v4 = v3->f0x40_32;
    if (v4 == 0) {
        return NULL;
    }
    v5 = (void *)v1->f0x10_64;
    v6 = (void *)v3->f0x48_64;
    v7 = v5;
    do {
        v8 = *(uint32_u *)v7;
        v9 = (uint8_t)v8 & 0x7f;
        v10 = v8 >> 7;
        for (;;) {
            v11 = v10 & (v4 - 1);
            v12 = v6 + (uint64_t)v11 * 784;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v12 + 16 + v16 * 48) != v8) goto continue_142b1bcc7;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) goto break_142b1bcee;
                    return sub_142b1ba40(v6 + (uint64_t)(v17 >> 4) * 784 + (v16 & 0xf) * 48 + 24);
                continue_142b1bcc7:
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    break_142b1bcee:
        v7 = v7 + 40;
    } while ((uint64_t)v7 != (uint64_t)v5 + (uint64_t)v2 * 40);
    return NULL;
}
