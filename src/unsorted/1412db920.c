#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412db920.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/140c31d00.h"
#include "unsorted/141cbef70.h"
#include "unsorted/141f66c70.h"

void sub_1412db920(void)
{
    uint32_t v1, v2, v4, v5, v7, v9, v10, v11, v16, v19, v24, v26, v27, v30, v31, v32, v33, v34, v35,
        v36, v37, v39, v40, v41, v43, v45, v47, v49, v57, v59, v61;
    bool v3, v6, v46, v51, v55, v58, v63, v67;
    void *v8, *v17, *v18, *v21, *v28, *v38;
    uint64_t v12, v13, v14, v20, v22, v23, v42, v44, v56;
    struct s_1412db920_32 *v15;
    uint8_t v25;
    uint128_t v29;
    int64_t v48, v50, v52, v53, v54, v60, v62, v64, v65, v66;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_1471292c0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_1471292c0;
            v3 = v1 == v2;
            *(uint32_u *)&g_1471292c0 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1471292a8;
            for (;;) {
                if ((v4 & 0x10000ff) == 0) {
                    v5 = *(uint32_u *)&g_1471292a8;
                    v6 = v4 == v5;
                    *(uint32_u *)&g_1471292a8 = v6 ? v4 | 0x1000000 : v5;
                    if (v4 != v5) {
                        v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                        continue;
                    }
                    v7 = *(uint32_u *)&g_1471292e8;
                    v8 = *(ptr_u *)&g_1471292f0;
                    v9 = v7 << 4;
                    if (v9 == 0) {
                        v10 = 0;
                    } else {
                        v10 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
                            v11 = v10 + 1;
                            if (v9 == v11) {
                                v10 = v9;
                                break;
                            }
                            v10 = v11;
                        }
                    }
                    v12 = (uint64_t)(v7 & 0xfffffff) * 272;
                    *(uint64_u *)&local_58[8] = v12;
                    v13 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4);
                    if (v13 != v12) {
                        *(uint64_u *)&local_58[8] = *(uint64_u *)&local_58[8] + 16;
                        *(ptr_u *)&local_58[16] = v8;
                        v14 = v13 + 16;
                        do {
                            v15 = *(ptr_u *)(v8 + v14 + 8);
                            v16 = v15->f0x4_32;
                            if (v16 != 0) {
                                v17 = (void *)v15->f0x8_64;
                                v18 = v17;
                                for (;;) {
                                    v19 = *(uint32_u *)&g_1471292d8;
                                    if (v19 != 0) {
                                        v20 = *(uint64_u *)v18;
                                        v21 = *(ptr_u *)&g_1471292e0;
                                        v22 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
                                        v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
                                        v24 = (v23 >> 33) ^ v23;
                                        v25 = (uint8_t)v24 & 0x7f;
                                        v26 = v24 >> 7;
                                        for (;;) {
                                            v27 = v26 & (v19 - 1);
                                            v28 = v21 + (uint64_t)v27 * 2448;
                                            v29 = *(uint128_t *)v28;
                                            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v30 != 0) {
                                                v31 = (uint16_t)v30;
                                                do {
                                                    if (*(uint64_u *)(v28 + 16 + (uint64_t)ctz32(v31) * 152) == v20) goto break_b56;
                                                    v32 = (v31 - 1) & v31;
                                                    v31 = v32;
                                                } while (v31 != 0);
                                            }
                                            v33 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                                            if (v33 == 0) goto continue_1412dbc40;
                                            v34 = *(uint32_u *)&g_1471292dc;
                                            if (v34 == v19 * 1392 / 100) {
                                                v35 = v34;
                                                goto L_b59;
                                            }
                                            v36 = ctz32(v33);
                                            *(uint8_t *)(v28 + v36) = v25;
                                            *(uint32_u *)&g_1471292dc = *(uint32_u *)&g_1471292dc + 1;
                                            v37 = (v27 << 4) | v36;
                                            v38 = *(ptr_u *)&g_1471292e0;
                                            v39 = *(uint32_u *)&g_1471292d8 << 4;
                                            if (v37 == v39) {
                                                v40 = v37;
                                            } else {
                                                v40 = v37;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v40 >> 4) * 2448 + (v40 & 0xf)))) break;
                                                    v41 = v40 + 1;
                                                    if (v39 == v41) {
                                                        v40 = v39;
                                                        break;
                                                    }
                                                    v40 = v41;
                                                }
                                            }
                                            v42 = (uint64_t)(v40 & 0xf) * 152 + ((uint64_t)v38 + (uint64_t)(v40 >> 4) * 2448);
                                            *(uint64_u *)(v42 + 16) = *(uint64_u *)v18;
                                            memcpy(v42 + 24, v18 + 8, 144);
                                            break;
                                        continue_1412dbc40:
                                            v26 = v27 + 1;
                                        }
                                    break_b56:
                                        v18 = v18 + 152;
                                        if ((uint64_t)v18 != (uint64_t)v16 * 152 + (uint64_t)v17) continue;
                                        break;
                                    }
                                    v35 = 0;
                                L_b59:
                                    sub_141f66c70(v35 << 1);
                                }
                            }
                            v8 = *(ptr_u *)&local_58[16];
                            if (v10 == v9) {
                                v43 = v9;
                                goto continue_b68;
                            }
                            v43 = v10 + 1;
                            for (;;) {
                                if (v43 >= v9) {
                                    if (v43 == v9) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v43 >> 4) * 272 + (v43 & 0xf)))) goto continue_b68;
                                v43 = v43 + 1;
                            }
                            v43 = v9;
                        continue_b68:
                            v14 = (uint64_t)(v43 >> 4) * 272 + (uint8_t)(v43 << 4) + 16;
                            v10 = v43;
                        } while (v14 != *(uint64_u *)&local_58[8]);
                    }
                    sub_140465670(&g_1471292a8);
                    sub_140323580(&g_1471292c0);
                    sub_141cbef70(); return;
                }
                v44 = v4;
                v45 = *(uint32_u *)&g_1471292a8;
                v46 = v4 == v45;
                *(uint32_u *)&g_1471292a8 = v46 ? v4 + 0x10000 : v45;
                if (v4 != v45) {
                    v4 = v46 ? v44 : (uint64_t)v45;
                    continue;
                }
                v47 = ((uint32_t)*(uint64_u *)&g_1471292b8 >> 7) & 0xffffff;
                v48 = *(uint64_u *)&g_1471292b8;
                v49 = v47;
                while (v49 != 0) {
                    if (v48 < 4294967296) {
                        pause();
                        v48 = *(uint64_u *)&g_1471292b8;
                    } else {
                        v50 = *(uint64_u *)&g_1471292b8;
                        v51 = v48 == v50;
                        *(uint64_u *)&g_1471292b8 = v51 ? v48 + -4294967296 : v50;
                        v52 = v51 ? v48 : v50;
                        if (v48 == v52) goto L_b32;
                        v48 = v52;
                    }
                    v49 = v49 - 1;
                }
                v53 = *(uint64_u *)&g_1471292b8;
                do {
                    *(uint64_u *)local_58 = v53;
                    for (; v53 <= 4294967295; v53 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(&g_1471292b8, 1, local_58) != 0) goto L_b32;
                    }
                    v54 = *(uint64_u *)&g_1471292b8;
                    v55 = v53 == v54;
                    *(uint64_u *)&g_1471292b8 = v55 ? v53 + -4294967296 : v54;
                    v53 = v55 ? v53 : v54;
                } while (*(uint64_u *)local_58 != (uint64_t)v53);
            L_b32:
                v4 = v44;
            }
        } else {
            v56 = v1;
            v57 = *(uint32_u *)&g_1471292c0;
            v58 = v1 == v57;
            *(uint32_u *)&g_1471292c0 = v58 ? v1 + 256 : v57;
            if (v1 != v57) {
                v1 = v58 ? v56 : (uint64_t)v57;
                continue;
            }
            v59 = ((uint32_t)*(uint64_u *)&g_1471292c8 >> 7) & 0xffffff;
            v60 = *(uint64_u *)&g_1471292c8;
            v61 = v59;
            while (v61 != 0) {
                if (v60 < 4294967296) {
                    pause();
                    v60 = *(uint64_u *)&g_1471292c8;
                } else {
                    v62 = *(uint64_u *)&g_1471292c8;
                    v63 = v60 == v62;
                    *(uint64_u *)&g_1471292c8 = v63 ? v60 + -4294967296 : v62;
                    v64 = v63 ? v60 : v62;
                    if (v60 == v64) goto L_b16;
                    v60 = v64;
                }
                v61 = v61 - 1;
            }
            v65 = *(uint64_u *)&g_1471292c8;
            do {
                *(uint64_u *)local_58 = v65;
                for (; v65 <= 4294967295; v65 = *(uint64_u *)local_58) {
                    if ((uint8_t)sub_140006180(&g_1471292c8, 1, local_58) != 0) goto L_b16;
                }
                v66 = *(uint64_u *)&g_1471292c8;
                v67 = v65 == v66;
                *(uint64_u *)&g_1471292c8 = v67 ? v65 + -4294967296 : v66;
                v65 = v67 ? v65 : v66;
            } while (*(uint64_u *)local_58 != (uint64_t)v65);
        L_b16:
            v1 = v56;
        }
    }
}
