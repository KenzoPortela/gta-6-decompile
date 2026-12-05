#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e569c0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140040120.h"
#include "unsorted/140445800.h"
#include "unsorted/14055f9b0.h"
#include "unsorted/140669c00.h"
#include "unsorted/1423dc190.h"
#include "unsorted/143258110.h"
#include "unsorted/143e4fc40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9ed60.h"
#include "unsorted/144eaa5c0.h"
#include "unsorted/14515f6e0.h"

void sub_143e569c0(int32_t a1)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3, v6, v7;
    struct s_143e569c0_32 *v5;

    v1 = *(uint32_u *)&g_1498d570c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1498d5710;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(v2 + (v3 << 3));
        v6 = v5->f0x28_64 >> 3;
        v7 = mulhi_u64(v6, 0x2492492492492493);
        if (v7 - (v7 << 3) + v6 == (uint64_t)a1) {
            sub_143e56a40(v5);
            v4 = *(uint32_u *)&g_1498d570c;
            v2 = *(ptr_u *)&g_1498d5710;
        }
        v3 = v3 + 1;
        if (v3 >= v4) break;
    }
    return;
}

void sub_143e56a40(struct s_143e56a40_0 *a1)
{
    struct s_143e56a40_32 *v1;
    void *v2;
    struct s_143e56a40_33 *v3;
    uint8_t v4;
    struct s_143e56ad0_1 *v5;

    v1 = (struct s_143e56a40_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    if (v1->f0x138_8 != 25) {
        sub_143e56b30(v2, v1, 0);
    } else {
        v3 = (struct s_143e56a40_33 *)sub_144eaa5c0(a1->f0x9c_32);
        v4 = (*(uint32_u *)&g_14ab5cc14 != 0) & (v3 != NULL);
        if (v3 == NULL || (v3->f0x205a_8 & 0xa) != 0) {
            v5 = NULL;
        } else {
            v5 = (struct s_143e56ad0_1 *)v3->f0x1fe8_64;
        }
        sub_143e56ad0(v1, v5, v4);
        if (v4 != 0) {
            return;
        }
    }
    a1->f0x95_8 = a1->f0x95_8 & 0xfd;
    return;
}

void sub_143e56ad0(struct s_143e56b30_1 *a1, struct s_143e56ad0_1 *a2, uint8_t a3)
{
    int32_t v1, v5;
    uint32_t v2, v3;
    void *v4;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x14_32;
    if (v1 < 1) {
        return;
    }
    v2 = v1;
    v3 = 0;
    do {
        v4 = (void *)sub_145160cb0(v2, a2->f0x18_64, v3);
        if (v4 != NULL) {
            sub_143e56b30(v4, a1, a3);
            v2 = a2->f0x14_32;
        }
        v5 = v3 + 1;
        v3 = v5;
    } while ((int32_t)v3 < (int32_t)v2);
    return;
}

uint64_t sub_143e56b30(void *a1, struct s_143e56b30_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v5, v8, v10, v11, v12, v29, v30, v41, v42, v43, v44, v45, v48, v50, v51, v52, v53,
        v78, v79, v82;
    struct s_143e56b30_35 *v2;
    uint16_t v4, v7, v9, v47;
    struct s_143e56b30_36 *v6;
    uint32_t v13, v15, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v54, v56, v58, v59, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v80, v83;
    uint8_t v14, v55;
    void *v16, *v19, *v57, *v60, *v81;
    uint128_t v20, v61;
    struct s_143e56b30_32 *v46;
    struct s_143e56b30_33 *v49;

    if (a3 == 0) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(a1 + (v1 << 3) + 80);
            if (v2 == NULL) {
                v3 = (uint64_t)a1;
                goto continue_b86;
            }
            v4 = v2->f0x8_16;
            if (v4 == 0) {
                v3 = v4;
                goto continue_b86;
            }
            v5 = 0;
            v3 = v4;
            do {
                v6 = *(ptr_u *)(v2->f0x0_64 + (v5 << 3));
                if (v6 == NULL) goto continue_b85;
                v7 = v6->f0x36_16;
                if (v7 == 0) goto continue_b85;
                v8 = 0;
                v9 = v7;
                do {
                    v10 = *(uint64_u *)(*(uint64_u *)(v6->f0x8_64 + (v8 << 3)) + 56);
                    if (v10 == 0) goto continue_b76;
                    v11 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
                    v12 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
                    v13 = (v12 >> 33) ^ v12;
                    v14 = (uint8_t)v13 & 0x7f;
                    for (;;) {
                        v15 = a2->f0x30_32;
                        if (v15 != 0) {
                            v16 = (void *)a2->f0x38_64;
                            v17 = v15 - 1;
                            v18 = v17 & (v13 >> 7);
                            for (;;) {
                                v19 = v16 + (uint64_t)v18 * 784;
                                v20 = *(uint128_t *)v19;
                                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v21 != 0) {
                                    v22 = (uint16_t)v21;
                                    do {
                                        v23 = ctz32(v22);
                                        if (*(uint64_u *)(v19 + 16 + v23 * 48) != v10) goto continue_143e56f26;
                                        v24 = v15 << 4;
                                        v25 = v23 | (v18 << 4);
                                        if (v25 != v24) {
                                            v26 = v25;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v26 >> 4) * 784 + (v26 & 0xf)))) {
                                                    v27 = v26;
                                                    goto L_b71;
                                                }
                                                v28 = v26 + 1;
                                                v26 = v28;
                                            } while (v24 != v26);
                                            v27 = v24;
                                        } else {
                                            v27 = v24;
                                        }
                                    L_b71:
                                        v29 = v27 >> 4;
                                        v30 = v27 & 0xf;
                                        goto break_b72;
                                    continue_143e56f26:
                                        v31 = (v22 - 1) & v22;
                                        v22 = v31;
                                    } while (v22 != 0);
                                }
                                v32 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                                if (v32 != 0) break;
                                v18 = (v18 + 1) & v17;
                            }
                            v33 = a2->f0x34_32;
                            if (v33 == v15 * 1392 / 100) {
                                v34 = v33;
                                goto continue_b63;
                            }
                            v35 = ctz32(v32);
                            *(uint8_t *)(v19 + v35) = v14;
                            a2->f0x34_32 = a2->f0x34_32 + 1;
                            v36 = (v18 << 4) | v35;
                            v16 = (void *)a2->f0x38_64;
                            v37 = a2->f0x30_32 << 4;
                            if (v36 != v37) {
                                v38 = v36;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v38 >> 4) * 784 + (v38 & 0xf)))) break;
                                    v39 = v38 + 1;
                                    if (v37 == v39) {
                                        v38 = v37;
                                        break;
                                    }
                                    v38 = v39;
                                }
                            } else {
                                v38 = v36;
                            }
                            v40 = v38 & 0xf;
                            v29 = v38 >> 4;
                            v41 = v40 * 48 + (v29 * 784 + (uint64_t)v16);
                            *(uint64_u *)(v41 + 16) = v10;
                            *(v256_u *)(v41 + 24) = v256(0, 0, 0, 0);
                            v30 = v40;
                            break;
                        }
                        v34 = 0;
                    continue_b63:
                        sub_14326d010((void *)a2 + 48, v34 << 1);
                    }
                break_b72:
                    v42 = ((uint32_t)(v30 * 3) << 4) + (v29 * 784 + (uint64_t)v16);
                    *(uint32_u *)(v42 + 28) = 0;
                    v43 = *(uint64_u *)(v42 + 32);
                    if (v43 != 0) {
                        sub_144d9c130(v43);
                    }
                    *(uint128_u *)(v42 + 24) = 0;
                    v44 = *(uint64_u *)(v42 + 48);
                    *(uint32_u *)(v42 + 44) = 0;
                    if (v44 != 0) {
                        sub_144d9c130(v44);
                    }
                    *(uint128_u *)(v42 + 40) = 0;
                    *(uint64_u *)(v42 + 56) = 0;
                    v9 = v6->f0x36_16;
                continue_b76:
                    v8 = v8 + 1;
                } while (v8 < v9);
                v3 = v2->f0x8_16;
            continue_b85:
                v5 = v5 + 1;
            } while (v5 < (uint16_t)v3);
        continue_b86:
            if (v1 == 3) {
                return v3;
            }
            v1 = v1 + 1;
        }
    }
    v45 = 0;
    do {
        v46 = *(ptr_u *)(a1 + (v45 << 3) + 80);
        if (v46 == NULL) {
            v3 = (uint64_t)a1;
            goto continue_b41;
        }
        v47 = v46->f0x8_16;
        if (v47 == 0) {
            v3 = v47;
            goto continue_b41;
        }
        v48 = 0;
        v3 = v47;
        do {
            v49 = *(ptr_u *)(v46->f0x0_64 + (v48 << 3));
            if (v49 == NULL) goto continue_b40;
            if (v49->f0x36_16 == 0) goto continue_b40;
            v50 = 0;
            do {
                v51 = *(uint64_u *)(*(uint64_u *)(v49->f0x8_64 + (v50 << 3)) + 56);
                if (v51 == 0) goto continue_b38;
                v52 = ((v51 >> 33) ^ v51) * 0xff51afd7ed558ccd;
                v53 = ((v52 >> 33) ^ v52) * 0xc4ceb9fe1a85ec53;
                v54 = (v53 >> 33) ^ v53;
                v55 = (uint8_t)v54 & 0x7f;
                for (;;) {
                    v56 = a2->f0x30_32;
                    if (v56 != 0) {
                        v57 = (void *)a2->f0x38_64;
                        v58 = v56 - 1;
                        v59 = v58 & (v54 >> 7);
                        for (;;) {
                            v60 = v57 + (uint64_t)v59 * 784;
                            v61 = *(uint128_t *)v60;
                            v62 = movemask8x16(v_eq8x16(v61, v_shuffle8x16((uint128_t)v55, (uint128_t)v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v62 != 0) {
                                v63 = (uint16_t)v62;
                                do {
                                    v64 = ctz32(v63);
                                    if (*(uint64_u *)(v60 + 16 + v64 * 48) != v51) goto continue_143e56c6e;
                                    v65 = v56 << 4;
                                    v66 = v64 | (v59 << 4);
                                    if (v66 == v65) {
                                        v67 = v65;
                                        goto break_b33;
                                    }
                                    v68 = v66;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v57 + (uint64_t)(v68 >> 4) * 784 + (v68 & 0xf)))) {
                                            v67 = v68;
                                            goto break_b33;
                                        }
                                        v69 = v68 + 1;
                                        v68 = v69;
                                    } while (v65 != v68);
                                    v67 = v65;
                                    goto break_b33;
                                continue_143e56c6e:
                                    v70 = (v63 - 1) & v63;
                                    v63 = v70;
                                } while (v63 != 0);
                            }
                            v71 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                            if (v71 != 0) break;
                            v59 = (v59 + 1) & v58;
                        }
                        v72 = a2->f0x34_32;
                        if (v72 == v56 * 1392 / 100) {
                            v73 = v72;
                            goto continue_b21;
                        }
                        v74 = ctz32(v71);
                        *(uint8_t *)(v60 + v74) = v55;
                        a2->f0x34_32 = a2->f0x34_32 + 1;
                        v75 = (v59 << 4) | v74;
                        v57 = (void *)a2->f0x38_64;
                        v76 = a2->f0x30_32 << 4;
                        if (v75 == v76) {
                            v67 = v75;
                        } else {
                            v67 = v75;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v57 + (uint64_t)(v67 >> 4) * 784 + (v67 & 0xf)))) break;
                                v77 = v67 + 1;
                                if (v76 == v77) {
                                    v67 = v76;
                                    break;
                                }
                                v67 = v77;
                            }
                        }
                        v78 = (v67 & 0xf) * 48 + ((uint64_t)(v67 >> 4) * 784 + (uint64_t)v57);
                        *(uint64_u *)(v78 + 16) = v51;
                        *(v256_u *)(v78 + 24) = v256(0, 0, 0, 0);
                        break;
                    }
                    v73 = 0;
                continue_b21:
                    sub_14326d010((void *)a2 + 48, v73 << 1);
                }
            break_b33:
                v79 = (v67 & 0xf) * 48 + ((uint64_t)(v67 >> 4) * 784 + (uint64_t)v57);
                v80 = *(uint32_u *)(v79 + 44);
                if (v80 == 0) goto continue_b38;
                v81 = *(ptr_u *)(v79 + 48);
                v82 = 0;
                do {
                    v83 = *(uint32_u *)(v81 + v82);
                    if ((~v83 & 0x3fffff) != 0) {
                        sub_144d9ed60(*(uint32_u *)&g_1498d5720, v83);
                    }
                    v82 = v82 + 4;
                } while ((uint64_t)v80 << 2 != v82);
            continue_b38:
                v50 = v50 + 1;
            } while (v50 < v49->f0x36_16);
            v3 = v46->f0x8_16;
        continue_b40:
            v48 = v48 + 1;
        } while (v48 < (uint16_t)v3);
    continue_b41:
        v45 = v45 + 1;
    } while (v45 != 4);
    return v3;
}
