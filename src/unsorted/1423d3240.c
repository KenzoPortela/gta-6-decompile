#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423d3240.h"
#include "unsorted/14004bd60.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1407f8e40.h"
#include "unsorted/140f012a0.h"
#include "unsorted/141a44cc0.h"
#include "unsorted/141a44d10.h"

int8_t sub_1423d3240(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v20, v22, v23, v24, v25, v27,
        v28, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v42, v43, v45, v46, v49, v50, v51, v52,
        v53, v54, v55, v58, v59, v61, v64, v67, v72, v75, v79, v80;
    void *v2, *v10, *v21, *v29, *v39, *v47, *v62, *v65, *v68, *v70, *v73, *v76, *v78;
    uint128_t v7, v11, v26, v30, v44, v48;
    uint64_t v19, v56, v57, v60, v63, v66, v69, v74, v77;
    struct s_1423d3240_32 *v71;

    v1 = *(uint32_u *)&g_1475289b8;
    v2 = *(ptr_u *)&g_1475289c0;
    if (v1 == 0) {
        v3 = v1 << 4;
    } else {
        v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = v2 + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a1) goto continue_1423d32d8;
                    v15 = v14 | (v9 << 4);
                    if (v15 == -1) {
                        v3 = v1 << 4;
                        goto L_b15;
                    }
                    v16 = v1 << 4;
                    if (v15 == v16) {
                        v3 = v15;
                        goto L_b15;
                    }
                    v3 = v15;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 144 + (v3 & 0xf)))) goto L_b15;
                        v17 = v3 + 1;
                        if (v16 == v17) {
                            v3 = v16;
                            goto L_b15;
                        }
                        v3 = v17;
                    }
                continue_1423d32d8:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
        v3 = v1 << 4;
    }
L_b15:
    v19 = (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3);
    if (v19 == (uint64_t)(v1 << 4) * 9) {
        v20 = *(uint32_u *)&g_1475289c8;
        v21 = *(ptr_u *)&g_1475289d0;
        if (v20 == 0) {
            v22 = v20 << 4;
        } else {
            v23 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
            v25 = (v24 >> 16) ^ v24;
            v26 = (uint8_t)v25 & 0x7f;
            v27 = v25 >> 7;
            for (;;) {
                v28 = v27 & (v20 - 1);
                v29 = v21 + (uint64_t)v28 * 144;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v31 != 0) {
                    v32 = (uint16_t)v31;
                    do {
                        v33 = ctz32(v32);
                        if (*(uint32_u *)(v29 + ((uint64_t)v33 << 3) + 16) != a1) goto continue_1423d33f3;
                        v34 = v33 | (v28 << 4);
                        if (v34 == -1) {
                            v22 = v20 << 4;
                            goto L_b32;
                        }
                        v35 = v20 << 4;
                        if (v34 == v35) {
                            v22 = v34;
                            goto L_b32;
                        }
                        v22 = v34;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v22 >> 4) * 144 + (v22 & 0xf)))) goto L_b32;
                            v36 = v22 + 1;
                            if (v35 == v36) {
                                v22 = v35;
                                goto L_b32;
                            }
                            v22 = v36;
                        }
                    continue_1423d33f3:
                        v37 = (v32 - 1) & v32;
                        v32 = v37;
                    } while (v32 != 0);
                }
                if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
                v27 = v28 + 1;
            }
            v22 = v20 << 4;
        }
    L_b32:
        v38 = *(uint32_u *)&g_1475289d8;
        v39 = *(ptr_u *)&g_1475289e0;
        if (v38 == 0) {
            v40 = v38 << 4;
        } else {
            v41 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
            v43 = (v42 >> 16) ^ v42;
            v44 = (uint8_t)v43 & 0x7f;
            v45 = v43 >> 7;
            for (;;) {
                v46 = v45 & (v38 - 1);
                v47 = v39 + (uint64_t)v46 * 144;
                v48 = *(uint128_t *)v47;
                v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v49 != 0) {
                    v50 = (uint16_t)v49;
                    do {
                        v51 = ctz32(v50);
                        if (*(uint32_u *)(v47 + ((uint64_t)v51 << 3) + 16) != a1) goto continue_1423d34e8;
                        v52 = v51 | (v46 << 4);
                        if (v52 == -1) {
                            v40 = v38 << 4;
                            goto L_b47;
                        }
                        v53 = v38 << 4;
                        if (v52 == v53) {
                            v40 = v52;
                            goto L_b47;
                        }
                        v40 = v52;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v39 + (uint64_t)(v40 >> 4) * 144 + (v40 & 0xf)))) goto L_b47;
                            v54 = v40 + 1;
                            if (v53 == v54) {
                                v40 = v53;
                                goto L_b47;
                            }
                            v40 = v54;
                        }
                    continue_1423d34e8:
                        v55 = (v50 - 1) & v50;
                        v50 = v55;
                    } while (v50 != 0);
                }
                if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) break;
                v45 = v46 + 1;
            }
            v40 = v38 << 4;
        }
    L_b47:
        v56 = (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3);
        if (v56 != (uint64_t)(v20 << 4) * 9) {
            v57 = (uint64_t)(v40 >> 4) * 144 + ((uint64_t)(v40 & 0xf) << 3);
            if (v57 != (uint64_t)(v38 << 4) * 9) {
                v58 = *(uint32_u *)(v21 + (v56 + 16) + 4);
                v59 = *(uint32_u *)(v39 + (v57 + 16) + 4);
                v60 = *(uint64_u *)(*(uint64_u *)&g_1475289a0 + ((uint64_t)v58 << 5) + 8) + ((uint64_t)v59 << 6);
                if (*(uint32_u *)(v60 + 48) == a1) {
                    v61 = *(uint32_u *)(v60 + 4);
                    if (v61 != 0) {
                        v62 = *(ptr_u *)(v60 + 8);
                        v63 = 0;
                        do {
                            if (*(uint32_u *)v62 == a2) {
                                sub_141a44d10(v58, v59, v63);
                                return 1;
                            }
                            v63 = v63 + 1;
                            v62 = v62 + 16;
                        } while (v61 != v63);
                    }
                    v64 = *(uint32_u *)(v60 + 20);
                    if (v64 != 0) {
                        v65 = *(ptr_u *)(v60 + 24);
                        v66 = 0;
                        do {
                            if (*(uint32_u *)v65 == a2) {
                                sub_1423d3790(v58, v59, v66);
                                return 1;
                            }
                            v66 = v66 + 1;
                            v65 = v65 + 32;
                        } while (v64 != v66);
                    }
                }
            }
        }
        v67 = *(uint32_u *)&g_14752899c;
        if (v67 == 0) {
            return 0;
        }
        v68 = *(ptr_u *)&g_1475289a0;
        v69 = 0;
        do {
            v70 = v68 + (v69 << 5);
            if (*(uint32_u *)(v70 + 16) != a1) goto continue_1423d367d;
            v71 = *(ptr_u *)(v70 + 8);
            v72 = v71->f0x4_32;
            if (v72 != 0) {
                v73 = (void *)v71->f0x8_64;
                v74 = 0;
                do {
                    if (*(uint32_u *)v73 == a2) {
                        sub_141a44cc0((uint32_t)v69, (uint32_t)v74);
                        return 1;
                    }
                    v74 = v74 + 1;
                    v73 = v73 + 16;
                } while (v72 != v74);
            }
            v75 = v71->f0x14_32;
            if (v75 == 0) goto continue_1423d367d;
            v76 = (void *)v71->f0x18_64;
            v77 = 0;
            do {
                if (*(uint32_u *)v76 != a2) goto continue_1423d3671;
                v78 = v70 + 4;
                if (*(uint32_u *)v78 == 0) {
                } else {
                    v79 = 0;
                    do {
                        sub_1423d3790((uint32_t)v69, v79, (uint32_t)v77);
                        v80 = v79 + 1;
                        v79 = v80;
                    } while (v79 < *(uint32_u *)v78);
                }
                *(uint32_u *)(v70 + 20) = v77;
                *(uint8_t *)(v70 + 28) = 1;
                return 1;
            continue_1423d3671:
                v77 = v77 + 1;
                v76 = v76 + 32;
            } while (v75 != v77);
        continue_1423d367d:
            v69 = v69 + 1;
        } while (v69 != v67);
        return 0;
    }
    sub_1423d36f0(*(uint32_u *)(v2 + (v19 + 16) + 4), a2);
    return 1;
}

void sub_1423d36f0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v10;
    uint32_t v3, v6, v8, v11;
    void *v4, *v7, *v9, *v12;

    v1 = *(uint64_u *)&g_1475289b0 + (uint64_t)a1 * 24;
    v2 = *(uint64_u *)(*(uint64_u *)&g_1475289a0 + ((uint64_t)*(uint32_u *)v1 << 5) + 8) + ((uint64_t)*(uint32_u *)(v1 + 4) << 6);
    v3 = *(uint32_u *)(v2 + 4);
    if (v3 != 0) {
        v4 = *(ptr_u *)(v2 + 8);
        v5 = 0;
        v6 = 0;
        do {
            if (*(uint32_u *)(v4 + v5) == a2) {
                *(uint32_u *)(v1 + 12) = v6;
                v7 = (void *)(v1 + 20);
                *(uint8_t *)v7 = (*(uint8_t *)v7 & 0xf9) | 2;
                return;
            }
            v5 = v5 + 16;
            v6 = v6 + 1;
        } while ((uint64_t)v3 << 4 != v5);
    }
    v8 = *(uint32_u *)(v2 + 20);
    if (v8 == 0) {
        return;
    }
    v9 = *(ptr_u *)(v2 + 24);
    v10 = 0;
    v11 = 0;
    while (*(uint32_u *)(v9 + v10) != a2) {
        v10 = v10 + 32;
        if ((uint64_t)v8 << 5 == v10) {
            return;
        }
        v11 = v11 + 1;
    }
    *(uint32_u *)(v1 + 12) = v11;
    v12 = (void *)(v1 + 20);
    *(uint8_t *)v12 = *(uint8_t *)v12 | 6;
    return;
}

void sub_1423d3790(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v5, v6;
    uint32_t v2;
    void *v3, *v4, *v7, *v8;

    v1 = *(uint64_u *)(*(uint64_u *)&g_1475289a0 + ((uint64_t)a1 << 5) + 8) + ((uint64_t)a2 << 6);
    v2 = *(uint32_u *)(v1 + 36);
    if (v2 != 0) {
        v3 = *(ptr_u *)(v1 + 40);
        v4 = *(ptr_u *)&g_1475289b0;
        v5 = 0;
        do {
            v6 = v5 + 4;
            v7 = v4 + (uint64_t)*(uint32_u *)(v3 + v5) * 24;
            *(uint32_u *)(v7 + 12) = a3;
            v8 = v7 + 20;
            *(uint8_t *)v8 = *(uint8_t *)v8 | 6;
            v5 = v6;
        } while ((uint64_t)v2 << 2 != v5);
    }
    *(uint8_t *)(v1 + 56) = 1;
    *(uint32_u *)(v1 + 52) = a3;
    return;
}
