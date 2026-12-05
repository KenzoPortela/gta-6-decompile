#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423d37f0.h"
#include "unsorted/140038aa0.h"
#include "unsorted/14004bd60.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140f012a0.h"

uint64_t sub_1423d37f0(void *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v25, v27, v28, v29, v30, v32,
        v33, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v48, v50, v51, v54, v55, v56, v57,
        v58, v59, v60, v64, v65, v68;
    void *v2, *v10, *v26, *v34, *v44, *v52;
    uint128_t v7, v11, v31, v35, v49, v53;
    uint64_t v19, v20, v22, v23, v24, v61, v62, v63, v67;
    struct s_1423d37f0_32 *v21;
    struct s_1423d37f0_33 *v66;

    v1 = *(uint32_u *)&g_1475289b8;
    v2 = *(ptr_u *)&g_1475289c0;
    if (v1 == 0) {
        v3 = v1 << 4;
    } else {
        v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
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
                    if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) != a2) goto continue_1423d3884;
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
                continue_1423d3884:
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
    if (v19 != (uint64_t)(v1 << 4) * 9) {
        v20 = *(uint64_u *)&g_1475289b0 + (uint64_t)*(uint32_u *)(v2 + (v19 + 16) + 4) * 24;
        v21 = (struct s_1423d37f0_32 *)(((uint64_t)*(uint32_u *)(v20 + 4) << 6) + *(uint64_u *)(*(uint64_u *)&g_1475289a0 + ((uint64_t)*(uint32_u *)v20 << 5) + 8));
        v22 = *(uint32_u *)(v20 + 12);
        if ((*(uint8_t *)(v20 + 20) & 6) != 2) {
            v23 = (v22 << 5) + v21->f0x18_64;
            v24 = *(uint32_u *)v23;
            *(uint32_u *)a1 = v24;
            return v24;
        }
    } else {
        v25 = *(uint32_u *)&g_1475289c8;
        v26 = *(ptr_u *)&g_1475289d0;
        if (v25 == 0) {
            v27 = v25 << 4;
        } else {
            v28 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
            v30 = (v29 >> 16) ^ v29;
            v31 = (uint8_t)v30 & 0x7f;
            v32 = v30 >> 7;
            for (;;) {
                v33 = v32 & (v25 - 1);
                v34 = v26 + (uint64_t)v33 * 144;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v36 != 0) {
                    v37 = (uint16_t)v36;
                    do {
                        v38 = ctz32(v37);
                        if (*(uint32_u *)(v34 + ((uint64_t)v38 << 3) + 16) != a2) goto continue_1423d399f;
                        v39 = v38 | (v33 << 4);
                        if (v39 == -1) {
                            v27 = v25 << 4;
                            goto L_b33;
                        }
                        v40 = v25 << 4;
                        if (v39 == v40) {
                            v27 = v39;
                            goto L_b33;
                        }
                        v27 = v39;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v27 >> 4) * 144 + (v27 & 0xf)))) goto L_b33;
                            v41 = v27 + 1;
                            if (v40 == v41) {
                                v27 = v40;
                                goto L_b33;
                            }
                            v27 = v41;
                        }
                    continue_1423d399f:
                        v42 = (v37 - 1) & v37;
                        v37 = v42;
                    } while (v37 != 0);
                }
                if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                v32 = v33 + 1;
            }
            v27 = v25 << 4;
        }
    L_b33:
        v43 = *(uint32_u *)&g_1475289d8;
        v44 = *(ptr_u *)&g_1475289e0;
        if (v43 == 0) {
            v45 = v43 << 4;
        } else {
            v46 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v47 = ((v46 >> 13) ^ v46) * 0xc2b2ae35;
            v48 = (v47 >> 16) ^ v47;
            v49 = (uint8_t)v48 & 0x7f;
            v50 = v48 >> 7;
            for (;;) {
                v51 = v50 & (v43 - 1);
                v52 = v44 + (uint64_t)v51 * 144;
                v53 = *(uint128_t *)v52;
                v54 = movemask8x16(v_eq8x16(v53, v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v54 != 0) {
                    v55 = (uint16_t)v54;
                    do {
                        v56 = ctz32(v55);
                        if (*(uint32_u *)(v52 + ((uint64_t)v56 << 3) + 16) != a2) goto continue_1423d3adb;
                        v57 = v56 | (v51 << 4);
                        if (v57 == -1) {
                            v45 = v43 << 4;
                            goto L_b48;
                        }
                        v58 = v43 << 4;
                        if (v57 == v58) {
                            v45 = v57;
                            goto L_b48;
                        }
                        v45 = v57;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v44 + (uint64_t)(v45 >> 4) * 144 + (v45 & 0xf)))) goto L_b48;
                            v59 = v45 + 1;
                            if (v58 == v59) {
                                v45 = v58;
                                goto L_b48;
                            }
                            v45 = v59;
                        }
                    continue_1423d3adb:
                        v60 = (v55 - 1) & v55;
                        v55 = v60;
                    } while (v55 != 0);
                }
                if (movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0)) != 0) break;
                v50 = v51 + 1;
            }
            v45 = v43 << 4;
        }
    L_b48:
        v61 = (uint64_t)(v27 >> 4) * 144 + ((uint64_t)(v27 & 0xf) << 3);
        if (v61 != (uint64_t)(v25 << 4) * 9) {
            v62 = (uint64_t)(v45 >> 4) * 144 + ((uint64_t)(v45 & 0xf) << 3);
            if (v62 != (uint64_t)(v43 << 4) * 9) {
                v63 = *(uint64_u *)(*(uint64_u *)&g_1475289a0 + ((uint64_t)*(uint32_u *)(v26 + (v61 + 16) + 4) << 5) + 8) + ((uint64_t)*(uint32_u *)(v44 + (v62 + 16) + 4) << 6);
                if (*(uint32_u *)(v63 + 48) == a2) {
                    v64 = *(uint32_u *)(v63 + 52);
                    if (v64 == -1) {
                        v24 = 0xe4df46d5;
                        *(uint32_u *)a1 = v24;
                        return v24;
                    }
                    if (*(uint8_t *)(v63 + 56) != 1) {
                        v23 = ((uint64_t)v64 << 4) + *(uint64_u *)(v63 + 8);
                        v24 = *(uint32_u *)v23;
                        *(uint32_u *)a1 = v24;
                        return v24;
                    }
                    v23 = ((uint64_t)v64 << 5) + *(uint64_u *)(v63 + 24);
                    v24 = *(uint32_u *)v23;
                    *(uint32_u *)a1 = v24;
                    return v24;
                }
            }
        }
        v65 = *(uint32_u *)&g_14752899c;
        if (v65 == 0) {
            v24 = 0x922edf8c;
            *(uint32_u *)a1 = v24;
            return v24;
        }
        v66 = *(ptr_u *)&g_1475289a0;
        v67 = v65;
        while (v66->f0x10_32 != a2) {
            if (v67 == 1) {
                v24 = 0x922edf8c;
                *(uint32_u *)a1 = v24;
                return v24;
            }
            v66 = (void *)v66 + 32;
            v67 = v67 - 1;
        }
        v68 = v66->f0x14_32;
        if (v68 == -1) {
            v24 = 0xe4df46d5;
            *(uint32_u *)a1 = v24;
            return v24;
        }
        v21 = (struct s_1423d37f0_32 *)v66->f0x8_64;
        if (v66->f0x1c_8 == 1) {
            v22 = v68;
            v23 = (v22 << 5) + v21->f0x18_64;
            v24 = *(uint32_u *)v23;
            *(uint32_u *)a1 = v24;
            return v24;
        }
        v22 = v68;
    }
    v23 = (v22 << 4) + v21->f0x8_64;
    v24 = *(uint32_u *)v23;
    *(uint32_u *)a1 = v24;
    return v24;
}
