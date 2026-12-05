#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143345fc0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/140c99be0.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1415dd550.h"
#include "unsorted/1417f9670.h"
#include "unsorted/141c9ae40.h"
#include "unsorted/142370940.h"
#include "unsorted/142372030.h"
#include "unsorted/1423721a0.h"
#include "unsorted/142372260.h"
#include "unsorted/1423d2350.h"
#include "unsorted/142995040.h"
#include "unsorted/1430138d0.h"
#include "unsorted/143013910.h"
#include "unsorted/143013a50.h"
#include "unsorted/1443422d0.h"
#include "unsorted/144d9a260.h"

void sub_143345fc0(struct s_143346b50_2 *a1)
{
    struct s_143345fc0_32 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)&g_14856e340;
    sub_143346b50(v1->f0x0_32, v1->f0x8_64, a1); return;
}

void sub_143345fe0(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_143346000(*(uint64_u *)&g_14856e340, *(uint32_u *)a1); return;
}

void sub_143346000(struct s_143346000_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15, v16, v17, v23, v24, v27, v28, v29, v30,
        v37, v38, v43, v51;
    void *v2, *v9, *v21, *v25, *v33, *v40, *v41, *v47, *v49;
    uint128_t v6, v10, v22, v36;
    uint64_t v18, v19, v20, v26, v31, v32, v34, v39, v44, v45, v46, v48, v50;
    v256_t v35, v42;
    uint64_t local_48;

    sub_143346330(a1->f0x0_32, a1->f0x8_64, a2);
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v2 + (uint64_t)v8 * 1552;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + v13 * 96) != a2) goto continue_1433460a2;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = v14 >> 4;
                local_48 = (uint64_t)a1;
                v16 = v15;
                v17 = v13 & 0xf;
                v18 = v1;
                for (;;) {
                    v19 = v15;
                    v20 = v19 * 1552;
                    v21 = v2 + v20;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    v24 = v23 == 0 ? 16 : ctz32(v23);
                    if (v15 != v16) {
                        if (v24 == 0) break;
                        v25 = v21 + 16;
                        v26 = 0;
                        for (;;) {
                            v27 = *(uint32_u *)v25;
                            v28 = ((v27 >> 16) ^ v27) * 0x85ebca6b;
                            v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
                            v30 = ((v29 >> 7) ^ (v29 >> 23)) & (uint32_t)(v18 - 1);
                            if (v16 - v30 + (v16 < v30 ? (uint32_t)v18 : 0) <= (v15 < v30 ? (uint32_t)v18 : 0) + (v15 - v30)) break;
                            v26 = v26 + 1;
                            if (v24 == v26) {
                                v31 = v24;
                                goto L_b20;
                            }
                            v25 = v25 + 96;
                        }
                        v32 = v17;
                        v33 = v2 + (uint64_t)v16 * 1552;
                        *(uint8_t *)(v33 + v32) = *(uint8_t *)(v21 + v26);
                        v34 = v32 * 96 + (uint64_t)v33;
                        *(uint32_u *)(v34 + 16) = *(uint32_u *)v25;
                        v35 = *(v256_u *)(v25 + 32);
                        *(v256_u *)(v34 + 24) = *(v256_u *)(v25 + 8);
                        *(v256_u *)(v34 + 48) = v35;
                        sub_141c9ae40(v34 + 80, v25 + 64);
                        sub_141c9ae40(v34 + 96, v25 + 80);
                        v2 = (void *)a1->f0x8_64;
                        v21 = v2 + v20;
                        v36 = *(uint128_t *)v21;
                        v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                        v31 = v37 == 0 ? 16 : ctz32(v37);
                    } else {
                        v31 = v24;
                        v26 = v17;
                    }
                    v38 = v31 - 1;
                    if (v38 != (uint32_t)v26) {
                        v39 = (uint32_t)v26;
                        *(uint8_t *)(v21 + v39) = *(uint8_t *)(v21 + v38);
                        v40 = v21 + (uint64_t)v38 * 96;
                        v41 = v21 + v39 * 96;
                        *(uint32_u *)(v41 + 16) = *(uint32_u *)(v40 + 16);
                        v42 = *(v256_u *)(v40 + 48);
                        *(v256_u *)(v41 + 24) = *(v256_u *)(v40 + 24);
                        *(v256_u *)(v41 + 48) = v42;
                        sub_141c9ae40(v41 + 80, v40 + 80);
                        sub_141c9ae40(v41 + 96, v40 + 96);
                        v2 = (void *)a1->f0x8_64;
                        v16 = v19;
                        v17 = v38;
                        goto L_b22;
                    }
                    v16 = v19;
                    v17 = v26;
                L_b20:
                L_b22:
                    if ((uint32_t)v31 != 16) break;
                    v43 = a1->f0x0_32;
                    v15 = (v15 + 1) & (v43 - 1);
                    v18 = v43;
                }
                v44 = v17;
                v45 = (uint64_t)v16 * 1552 + (uint64_t)v2;
                *(uint8_t *)(v44 + v45) = 128;
                v46 = v44 * 96 + v45;
                sub_140c99be0(v46 + 96);
                v47 = (void *)(v46 + 104);
                v48 = *(uint64_u *)v47;
                if (v48 != 0) {
                    sub_144d9c130(v48);
                }
                *(uint64_u *)v47 = 0;
                sub_140c99be0(v46 + 80);
                v49 = (void *)(v46 + 88);
                v50 = *(uint64_u *)v49;
                if (v50 != 0) {
                    sub_144d9c130(v50);
                }
                *(uint64_u *)v49 = 0;
                a1->f0x4_32 = a1->f0x4_32 - 1;
                return;
            continue_1433460a2:
                v51 = (v12 - 1) & v12;
                v12 = v51;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}

uint128_t sub_143346330(uint64_t a1, void *a2, uint32_t a3)
{
    uint128_t xmm0;
    uint32_t v1, v2, v3, v5, v6, v9, v10, v11, v12, v18, v20, v21, v22, v26, v29, v30, v31, v35, v36,
        v37, v38, v42, v43, v44, v46, v48, v49, v52, v53, v54, v55, v56, v57, v58, v59, v62, v63, v64,
        v68, v69, v70, v72, v74, v75, v78, v79, v80, v81, v82, v83, v84, v85, v86;
    uint128_t v4, v8, v47, v51, v73, v77;
    void *v7, *v17, *v19, *v27, *v28, *v45, *v50, *v60, *v61, *v71, *v76;
    uint64_t v13, v15, v23, v24, v25, v32, v33, v34, v39, v40, v41, v65, v66, v67;
    bool v14;
    struct s_143346330_32 *v16;
    uint64_t local_48;

    if ((uint32_t)a1 == 0) {
        return xmm0;
    }
    v1 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v2 = ((v1 >> 13) ^ v1) * 0xc2b2ae35;
    v3 = (v2 >> 16) ^ v2;
    v4 = (uint8_t)v3 & 0x7f;
    xmm0 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v5 = v3 >> 7;
    for (;;) {
        v6 = v5 & (uint32_t)(a1 - 1);
        v7 = a2 + (uint64_t)v6 * 1552;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, xmm0));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + v11 * 96) != a3) goto continue_1433463c3;
                v12 = (v6 << 4) | v11;
                v13 = (v11 & 0xf) * 96 + ((uint64_t)(v12 >> 4) * 1552 + (uint64_t)a2);
                v14 = v12 == -1;
                v15 = v14 ? 0 : (v14 ? 0 : v13 + 16) + 8;
                if (v14) {
                    return xmm0;
                }
                v16 = (struct s_143346330_32 *)sub_143346a50((uint32_t)a1, a2, a3);
                v17 = (void *)(v13 + 80);
                v18 = *(uint32_u *)v17;
                v19 = *(ptr_u *)(v13 + 88);
                local_48 = (uint64_t)v17;
                v20 = v18 << 4;
                if (v16 == NULL) {
                    if (v20 == 0) {
                        v21 = 0;
                    } else {
                        v21 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v21 >> 4) * 80 + (v21 & 0xf)))) break;
                            v22 = v21 + 1;
                            if (v20 == v22) {
                                v21 = v20;
                                break;
                            }
                            v21 = v22;
                        }
                    }
                    v23 = (uint64_t)v20 * 5;
                    v24 = (uint64_t)(v21 >> 4) * 80 + ((uint64_t)(v21 & 0xf) << 2);
                    if (v24 != v23) {
                        v25 = v24 + 16;
                        do {
                            sub_144345060(*(uint32_u *)(v19 + v25));
                            if (v21 == v20) {
                                v26 = v20;
                                goto continue_b92;
                            }
                            v26 = v21 + 1;
                            for (;;) {
                                if (v26 >= v20) {
                                    if (v26 == v20) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v26 >> 4) * 80 + (v26 & 0xf)))) goto continue_b92;
                                v26 = v26 + 1;
                            }
                            v26 = v20;
                        continue_b92:
                            v25 = (uint64_t)(v26 >> 4) * 80 + ((uint64_t)(v26 & 0xf) << 2) + 16;
                            v21 = v26;
                        } while (v25 != v23 + 16);
                    }
                    v27 = (void *)(v15 + 72);
                    v28 = *(ptr_u *)(v15 + 80);
                    v29 = *(uint32_u *)v27 << 4;
                    if (v29 == 0) {
                        v30 = 0;
                    } else {
                        v30 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v30 >> 4) * 80 + (v30 & 0xf)))) break;
                            v31 = v30 + 1;
                            if (v29 == v31) {
                                v30 = v29;
                                break;
                            }
                            v30 = v31;
                        }
                    }
                    v32 = (uint64_t)v29 * 5;
                    v33 = (uint64_t)(v30 >> 4) * 80 + ((uint64_t)(v30 & 0xf) << 2);
                    if (v33 != v32) {
                        v34 = v33 + 16;
                        do {
                            sub_1423d2350(*(uint32_u *)(v28 + v34));
                            if (v30 == v29) {
                                v35 = v29;
                                goto continue_b109;
                            }
                            v35 = v30 + 1;
                            for (;;) {
                                if (v35 >= v29) {
                                    if (v35 == v29) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v28 + (uint64_t)(v35 >> 4) * 80 + (v35 & 0xf)))) goto continue_b109;
                                v35 = v35 + 1;
                            }
                            v35 = v29;
                        continue_b109:
                            v34 = (uint64_t)(v35 >> 4) * 80 + ((uint64_t)(v35 & 0xf) << 2) + 16;
                            v30 = v35;
                        } while (v34 != v32 + 16);
                    }
                    sub_140c99be0(v17);
                    sub_140c99be0(v27);
                    *(uint8_t *)&g_1492e0031 = 0;
                    sub_143013a50(0, 0, 0);
                    sub_1430138d0(5000);
                    sub_143013910(0);
                    sub_1423721a0(0);
                    if (*(uint8_t *)(v15 + 21) == 0) {
                        v36 = *(uint32_u *)&g_14ab461cc;
                        if (v36 == -1) {
                            if (*(uint32_u *)&g_14ab461b0 == -1) {
                                return ((uint64_t (*)(FD_ANYARGS))sub_142372030)();
                            }
                        } else {
                            sub_142370eb0(v36, 2.5f, 1);
                        }
                        return ((uint64_t (*)(FD_ANYARGS))sub_142372260)(*(uint32_u *)(v15 + 24));
                    }
                    sub_142370e70();
                    return ((uint64_t (*)(FD_ANYARGS))sub_142372030)();
                }
                if (v20 == 0) {
                    v37 = 0;
                } else {
                    v37 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v37 >> 4) * 80 + (v37 & 0xf)))) break;
                        v38 = v37 + 1;
                        if (v20 == v38) {
                            v37 = v20;
                            break;
                        }
                        v37 = v38;
                    }
                }
                v39 = (uint64_t)v20 * 5;
                v40 = (uint64_t)(v37 >> 4) * 80 + ((uint64_t)(v37 & 0xf) << 2);
                if (v40 != v39) {
                    v41 = v40 + 16;
                    do {
                        v42 = *(uint32_u *)(v19 + v41);
                        v43 = v16->f0x38_32;
                        if (v43 == 0) {
                            v44 = 0;
                        } else {
                            v45 = (void *)v16->f0x40_64;
                            v46 = v43 << 4;
                            v47 = (uint8_t)v42 & 0x7f;
                            v48 = v42 >> 7;
                            for (;;) {
                                v49 = v48 & (v43 - 1);
                                v50 = v45 + (uint64_t)v49 * 80;
                                v51 = *(uint128_t *)v50;
                                v52 = movemask8x16(v_eq8x16(v51, v_shuffle8x16(v47, v47, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v52 != 0) {
                                    v53 = (uint16_t)v52;
                                    do {
                                        v54 = ctz32(v53);
                                        if (*(uint32_u *)(v50 + ((uint64_t)v54 << 2) + 16) != v42) goto continue_14334656b;
                                        v55 = v54 | (v49 << 4);
                                        if (((v55 == v46) | (v55 == -1)) != 0) {
                                            v44 = v46;
                                            goto break_b37;
                                        }
                                        v56 = v55;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v45 + (uint64_t)(v56 >> 4) * 80 + (v56 & 0xf)))) {
                                                v44 = v56;
                                                goto break_b37;
                                            }
                                            v57 = v56 + 1;
                                            v56 = v57;
                                        } while (v46 != v56);
                                        v44 = v46;
                                        goto break_b37;
                                    continue_14334656b:
                                        v58 = (v53 - 1) & v53;
                                        v53 = v58;
                                    } while (v53 != 0);
                                }
                                if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) {
                                    v44 = v46;
                                    break;
                                }
                                v48 = v49 + 1;
                            }
                        }
                    break_b37:
                        if ((uint64_t)(v44 >> 4) * 80 + ((uint64_t)(v44 & 0xf) << 2) == (uint64_t)(v43 << 4) * 5) {
                            sub_144345060(v42);
                        }
                        if (v37 == v20) {
                            v59 = v20;
                            goto continue_b47;
                        }
                        v59 = v37 + 1;
                        for (;;) {
                            if (v59 >= v20) {
                                if (v59 == v20) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v59 >> 4) * 80 + (v59 & 0xf)))) goto continue_b47;
                            v59 = v59 + 1;
                        }
                        v59 = v20;
                    continue_b47:
                        v41 = (uint64_t)(v59 >> 4) * 80 + ((uint64_t)(v59 & 0xf) << 2) + 16;
                        v37 = v59;
                    } while (v41 != v39 + 16);
                }
                v60 = (void *)(v15 + 72);
                v61 = *(ptr_u *)(v15 + 80);
                v62 = *(uint32_u *)v60 << 4;
                if (v62 == 0) {
                    v63 = 0;
                } else {
                    v63 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v61 + (uint64_t)(v63 >> 4) * 80 + (v63 & 0xf)))) break;
                        v64 = v63 + 1;
                        if (v62 == v64) {
                            v63 = v62;
                            break;
                        }
                        v63 = v64;
                    }
                }
                v65 = (uint64_t)v62 * 5;
                v66 = (uint64_t)(v63 >> 4) * 80 + ((uint64_t)(v63 & 0xf) << 2);
                if (v66 == v65) {
                    sub_140c99be0(v17);
                    return ((uint64_t (*)(FD_ANYARGS))sub_140c99be0)(v60);
                }
                v67 = v66 + 16;
                do {
                    v68 = *(uint32_u *)(v61 + v67);
                    v69 = v16->f0x48_32;
                    if (v69 == 0) {
                        v70 = 0;
                    } else {
                        v71 = (void *)v16->f0x50_64;
                        v72 = v69 << 4;
                        v73 = (uint8_t)v68 & 0x7f;
                        v74 = v68 >> 7;
                        for (;;) {
                            v75 = v74 & (v69 - 1);
                            v76 = v71 + (uint64_t)v75 * 80;
                            v77 = *(uint128_t *)v76;
                            v78 = movemask8x16(v_eq8x16(v77, v_shuffle8x16(v73, v73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v78 != 0) {
                                v79 = (uint16_t)v78;
                                do {
                                    v80 = ctz32(v79);
                                    if (*(uint32_u *)(v76 + ((uint64_t)v80 << 2) + 16) != v68) goto continue_14334673c;
                                    v81 = v80 | (v75 << 4);
                                    if (((v81 == v72) | (v81 == -1)) != 0) {
                                        v70 = v72;
                                        goto break_b69;
                                    }
                                    v82 = v81;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v71 + (uint64_t)(v82 >> 4) * 80 + (v82 & 0xf)))) {
                                            v70 = v82;
                                            goto break_b69;
                                        }
                                        v83 = v82 + 1;
                                        v82 = v83;
                                    } while (v72 != v82);
                                    v70 = v72;
                                    goto break_b69;
                                continue_14334673c:
                                    v84 = (v79 - 1) & v79;
                                    v79 = v84;
                                } while (v79 != 0);
                            }
                            if (movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0)) != 0) {
                                v70 = v72;
                                break;
                            }
                            v74 = v75 + 1;
                        }
                    }
                break_b69:
                    if ((uint64_t)(v70 >> 4) * 80 + ((uint64_t)(v70 & 0xf) << 2) == (uint64_t)(v69 << 4) * 5) {
                        sub_1423d2350(v68);
                    }
                    if (v63 == v62) {
                        v85 = v62;
                        goto continue_b79;
                    }
                    v85 = v63 + 1;
                    for (;;) {
                        if (v85 >= v62) {
                            if (v85 == v62) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v61 + (uint64_t)(v85 >> 4) * 80 + (v85 & 0xf)))) goto continue_b79;
                        v85 = v85 + 1;
                    }
                    v85 = v62;
                continue_b79:
                    v67 = (uint64_t)(v85 >> 4) * 80 + ((uint64_t)(v85 & 0xf) << 2) + 16;
                    v63 = v85;
                } while (v67 != v65 + 16);
                sub_140c99be0(v17);
                return ((uint64_t (*)(FD_ANYARGS))sub_140c99be0)(v60);
            continue_1433463c3:
                v86 = (v10 - 1) & v10;
                v10 = v86;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return xmm0;
}

void *sub_143346a50(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v8;
    uint64_t v4, v5, v6;
    void *v7;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 1552 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 1552;
    v5 = (uint64_t)(v2 >> 4) * 1552 + (v2 & 0xf) * 96;
    if (v5 == v4) {
        return NULL;
    }
    v6 = v5 + 16;
    for (;;) {
        v7 = a2 + v6;
        if (*(uint32_u *)v7 != a3 && *(uint32_u *)(v7 + 12) != 0) break;
        if (v2 == v1) {
            v8 = v1;
            goto continue_b18;
        }
        v8 = v2 + 1;
        for (;;) {
            if (v8 >= v1) {
                if (v8 == v1) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v8 >> 4) * 1552 + (v8 & 0xf)))) goto continue_b18;
            v8 = v8 + 1;
        }
        v8 = v1;
    continue_b18:
        v6 = (uint64_t)(v8 >> 4) * 1552 + (v8 & 0xf) * 96 + 16;
        if (v6 == v4 + 16) {
            return NULL;
        }
        v2 = v8;
    }
    return v7 + 8;
}

void sub_143346b50(uint32_t a1, void *a2, struct s_143346b50_2 *a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13, v15;
    uint128_t v5, v9;
    void *v8;
    uint64_t v14;

    if (a1 == 0) {
        return;
    }
    v1 = a3->f0x0_32;
    v2 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & (a1 - 1);
        v8 = a2 + (uint64_t)v7 * 1552;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + v12 * 96) != v1) goto continue_143346bd5;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = (v12 & 0xf) * 96 + ((uint64_t)a2 + (uint64_t)(v13 >> 4) * 1552);
                *(ptr_u *)(v14 + 72) = a3;
                *(uint8_t *)(v14 + 44) = a3->f0x8_8;
                *(uint8_t *)(v14 + 45) = a3->f0x9_8;
                *(uint32_u *)(v14 + 48) = a3->f0xc_32;
                return;
            continue_143346bd5:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}
