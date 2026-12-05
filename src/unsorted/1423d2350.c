#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423d2350.h"
#include "unsorted/14004bd60.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140f012a0.h"
#include "unsorted/141616af0.h"
#include "unsorted/141a44cc0.h"
#include "unsorted/141a44d10.h"

uint64_t sub_1423d2350(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v22, v24, v25, v26, v27, v29,
        v30, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v47, v48, v51, v52, v53, v54,
        v55, v56, v57, v60, v62;
    void *v2, *v10, *v31, *v41, *v49, *v63;
    uint128_t v7, v11, v28, v32, v46, v50;
    uint64_t v19, v20, v21, v23, v58, v59, v61, v64, v65, v66, v67;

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
                    if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a1) goto continue_1423d23df;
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
                continue_1423d23df:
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
    v19 = v3 & 0xf;
    v20 = (uint64_t)(v3 >> 4) * 144;
    v21 = v20 + (v19 << 3);
    if (v21 == (uint64_t)(v1 << 4) * 9) {
        v22 = *(uint32_u *)&g_1475289c8;
        v23 = *(uint64_u *)&g_1475289d0;
        if (v22 == 0) {
            v24 = v22 << 4;
        } else {
            v25 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
            v27 = (v26 >> 16) ^ v26;
            v28 = (uint8_t)v27 & 0x7f;
            v29 = v27 >> 7;
            for (;;) {
                v30 = v29 & (v22 - 1);
                v31 = (void *)(v23 + (uint64_t)v30 * 144);
                v32 = *(uint128_t *)v31;
                v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v33 != 0) {
                    v34 = (uint16_t)v33;
                    do {
                        v35 = ctz32(v34);
                        if (*(uint32_u *)(v31 + ((uint64_t)v35 << 3) + 16) != a1) goto continue_1423d24f5;
                        v36 = v35 | (v30 << 4);
                        if (v36 == -1) {
                            v24 = v22 << 4;
                            goto L_b32;
                        }
                        v37 = v22 << 4;
                        if (v36 == v37) {
                            v24 = v36;
                            goto L_b32;
                        }
                        v24 = v36;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v24 & 0xf) + ((uint64_t)(v24 >> 4) * 144 + v23)))) goto L_b32;
                            v38 = v24 + 1;
                            if (v37 == v38) {
                                v24 = v37;
                                goto L_b32;
                            }
                            v24 = v38;
                        }
                    continue_1423d24f5:
                        v39 = (v34 - 1) & v34;
                        v34 = v39;
                    } while (v34 != 0);
                }
                if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                v29 = v30 + 1;
            }
            v24 = v22 << 4;
        }
    L_b32:
        v40 = *(uint32_u *)&g_1475289d8;
        v41 = *(ptr_u *)&g_1475289e0;
        if (v40 == 0) {
            v42 = v40 << 4;
        } else {
            v43 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
            v45 = (v44 >> 16) ^ v44;
            v46 = (uint8_t)v45 & 0x7f;
            v47 = v45 >> 7;
            for (;;) {
                v48 = v47 & (v40 - 1);
                v49 = v41 + (uint64_t)v48 * 144;
                v50 = *(uint128_t *)v49;
                v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v51 != 0) {
                    v52 = (uint16_t)v51;
                    do {
                        v53 = ctz32(v52);
                        if (*(uint32_u *)(v49 + ((uint64_t)v53 << 3) + 16) != a1) goto continue_1423d2624;
                        v54 = v53 | (v48 << 4);
                        if (v54 == -1) {
                            v42 = v40 << 4;
                            goto L_b47;
                        }
                        v55 = v40 << 4;
                        if (v54 == v55) {
                            v42 = v54;
                            goto L_b47;
                        }
                        v42 = v54;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v41 + (uint64_t)(v42 >> 4) * 144 + (v42 & 0xf)))) goto L_b47;
                            v56 = v42 + 1;
                            if (v55 == v56) {
                                v42 = v55;
                                goto L_b47;
                            }
                            v42 = v56;
                        }
                    continue_1423d2624:
                        v57 = (v52 - 1) & v52;
                        v52 = v57;
                    } while (v52 != 0);
                }
                if (movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0)) != 0) break;
                v47 = v48 + 1;
            }
            v42 = v40 << 4;
        }
    L_b47:
        v58 = (uint64_t)(v24 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3);
        if (v58 != (uint64_t)(v22 << 4) * 9) {
            v59 = (uint64_t)(v42 >> 4) * 144 + ((uint64_t)(v42 & 0xf) << 3);
            if (v59 != (uint64_t)(v40 << 4) * 9) {
                v60 = *(uint32_u *)(v23 + (v58 + 16) + 4);
                v61 = *(uint32_u *)(v41 + (v59 + 16) + 4);
                if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_1475289a0 + ((uint64_t)v60 << 5) + 8) + (v61 << 6) + 48) == a1) {
                    return sub_141a44d10(v60, v61, 0xffffffff);
                }
                v23 = v60;
            }
        }
        v62 = *(uint32_u *)&g_14752899c;
        if (v62 == 0) {
            return v23;
        }
        v63 = (void *)(*(uint64_u *)&g_1475289a0 + 16);
        v23 = 0;
        while (*(uint32_u *)v63 != a1) {
            v23 = v23 + 1;
            if (v62 == v23) {
                return v23;
            }
            v63 = v63 + 32;
        }
        return sub_141a44cc0((uint32_t)v23, 0xffffffff);
    }
    v64 = ((fn_t)*(uint64_u *)*(uint64_u *)&g_146842f88)(*(uint64_u *)&g_147528a10, v19, v20, v21);
    v65 = (uint64_t)v2 + (v21 + 16) + 4;
    sub_141616b50(*(uint32_u *)v65, (uint16_t)v64);
    v66 = *(uint32_u *)v65;
    v67 = *(uint64_u *)&g_1475289b0 + v66 * 24 + 20;
    *(uint8_t *)v67 = *(uint8_t *)v67 & 0xfd;
    return v66 * 3;
}
