#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141477970.h"
#include "unsorted/140006180.h"
#include "unsorted/14007a980.h"
#include "unsorted/140358c00.h"
#include "unsorted/140465670.h"
#include "unsorted/140989c90.h"
#include "unsorted/142105400.h"
#include "unsorted/14461a5c0.h"

void sub_141477970(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v15, v16, v19, v20, v21, v22, v23, v25, v27, v28, v31,
        v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v53, v54,
        v55, v56, v57, v58, v61, v63, v65;
    bool v4, v62, v67, v71;
    uint8_t v11;
    uint64_t v12, v24, v37, v49, v60;
    uint128_t v13, v18, v30, v52;
    void *v14, *v17, *v26, *v29, *v51;
    struct s_141477970_32 *v59;
    int64_t v64, v66, v68, v69, v70;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[32];

    local_78 = a2;
    local_7c = a1;
    local_74 = 0xffffffff;
    local_70 = 0;
    v1 = *(uint32_u *)&g_14aa31a9c;
    v2 = *(uint32_u *)&g_149e38b48;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_149e38b48;
            v4 = v2 == v3;
            *(uint32_u *)&g_149e38b48 = v4 ? v2 | 0x1000000 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = local_7c;
            v6 = *(uint32_u *)&g_149e38b38;
            v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = v9 >> 7;
            v11 = (uint8_t)v9 & 0x7f;
            if (v6 == 0) {
                v12 = v6;
                v13 = v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            } else {
                v14 = *(ptr_u *)&g_149e38b40;
                v13 = v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                v15 = v10;
                for (;;) {
                    v16 = v15 & (v6 - 1);
                    v17 = v14 + (uint64_t)v16 * 2128;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v13));
                    if (v19 != 0) {
                        v20 = (uint16_t)v19;
                        do {
                            v21 = ctz32(v20);
                            if (*(uint32_u *)(v17 + 16 + ((v21 << 7) + ((uint64_t)v21 << 2))) != v5) goto continue_141477b23;
                            v22 = (v16 << 4) | v21;
                            if (v22 == -1) {
                                v12 = v6;
                                goto break_b29;
                            }
                            v23 = v21 & 0xf;
                            v24 = (v23 << 7) + ((uint64_t)v23 << 2) + ((uint64_t)v14 + (uint64_t)(v22 >> 4) * 2128) + 16;
                            goto L_b54;
                        continue_141477b23:
                            v25 = (v20 - 1) & v20;
                            v20 = v25;
                        } while (v20 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) {
                        v12 = v6;
                        break;
                    }
                    v15 = v16 + 1;
                }
            }
            for (;;) {
            break_b29:
                if ((uint32_t)v12 != 0) {
                    v26 = *(ptr_u *)&g_149e38b40;
                    v27 = v12 - 1;
                    v28 = v10 & v27;
                    for (;;) {
                        v29 = v26 + (uint64_t)v28 * 2128;
                        v30 = *(uint128_t *)v29;
                        v31 = movemask8x16(v_eq8x16(v30, v13));
                        if (v31 != 0) {
                            v32 = (uint16_t)v31;
                            for (;;) {
                                v33 = ctz32(v32);
                                if (*(uint32_u *)(v29 + 16 + ((v33 << 7) + ((uint64_t)v33 << 2))) == v5) {
                                    v34 = (uint32_t)v12 << 4;
                                    v35 = v33 | (v28 << 4);
                                    if (v35 == v34) {
                                        v36 = v10;
                                        goto break_b46;
                                    }
                                    v37 = v35;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)((uint32_t)v37 >> 4) * 2128 + ((uint32_t)v37 & 0xf)))) {
                                            v36 = v10;
                                            goto break_b46;
                                        }
                                        if (v34 - 1 == (uint32_t)v37) {
                                            v36 = v10;
                                            goto break_b46;
                                        }
                                        v37 = (uint32_t)(v37 + 1);
                                    }
                                }
                                v38 = (v32 - 1) & v32;
                                if (v38 == 0) break;
                                v32 = v38;
                            }
                        }
                        v39 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        if (v39 != 0) break;
                        v28 = (v28 + 1) & v27;
                    }
                    v40 = *(uint32_u *)&g_149e38b3c;
                    if (v40 == (uint32_t)v12 * 1392 / 100) {
                        v41 = v40;
                        goto continue_b28;
                    }
                    v42 = ctz32(v39);
                    v43 = (uint32_t)v12 << 4;
                    v44 = (v28 << 4) | v42;
                    *(uint8_t *)(v29 + v42) = v11;
                    *(uint32_u *)&g_149e38b3c = v40 + 1;
                    if (v44 == v43) {
                        v45 = v43;
                    } else {
                        v46 = v44;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v46 >> 4) * 2128 + (v46 & 0xf)))) {
                                v45 = v46;
                                goto L_b45;
                            }
                            v47 = v46 + 1;
                            v46 = v47;
                        } while (v43 != v46);
                        v45 = v43;
                    }
                L_b45:
                    v48 = v45 & 0xf;
                    v49 = (v48 << 7) + ((uint64_t)v48 << 2) + ((uint64_t)(v45 >> 4) * 2128 + (uint64_t)v26);
                    *(uint32_u *)(v49 + 16) = v5;
                    *(v256_u *)(v49 + 20) = v256(0x0, 0xffffffff, 0x0, 0xffffffff);
                    *(v256_u *)(v49 + 52) = v256(0x0, 0xffffffff, 0x0, 0xffffffff);
                    *(v256_u *)(v49 + 84) = v256(0x0, 0xffffffff, 0x0, 0xffffffff);
                    *(v256_u *)(v49 + 116) = v256(0x0, 0xffffffff, 0x0, 0xffffffff);
                    v36 = v10;
                    break;
                }
                v41 = 0;
            continue_b28:
                sub_142105400(v41 << 1);
                v12 = *(uint32_u *)&g_149e38b38;
            }
            for (;;) {
            break_b46:
                v50 = v36 & v27;
                v51 = v26 + (uint64_t)v50 * 2128;
                v52 = *(uint128_t *)v51;
                v53 = movemask8x16(v_eq8x16(v52, v13));
                if (v53 != 0) {
                    v54 = (uint16_t)v53;
                    do {
                        v55 = ctz32(v54);
                        if (*(uint32_u *)(v51 + 16 + ((v55 << 7) + ((uint64_t)v55 << 2))) != v5) goto continue_141477ce8;
                        v56 = (v50 << 4) | v55;
                        if (v56 == -1) {
                            sub_140465670(&g_149e38b48);
                            return;
                        }
                        v57 = v55 & 0xf;
                        v24 = (v57 << 7) + ((uint64_t)v57 << 2) + ((uint64_t)v26 + (uint64_t)(v56 >> 4) * 2128) + 16;
                        goto L_b54;
                    continue_141477ce8:
                        v58 = (v54 - 1) & v54;
                        v54 = v58;
                    } while (v54 != 0);
                }
                if (movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0)) != 0) {
                    sub_140465670(&g_149e38b48);
                    return;
                }
                v36 = v50 + 1;
            }
        L_b54:
            *(ptr_u *)local_68 = &local_74;
            *(ptr_u *)&local_68[8] = &local_70;
            *(ptr_u *)&local_68[16] = &local_7c;
            *(ptr_u *)&local_68[24] = &local_78;
            v59 = (struct s_141477970_32 *)sub_14461a5c0(v24 + 4, local_68);
            if (v59 == NULL) {
                v59 = (struct s_141477970_32 *)local_70;
            }
            if (v59 == NULL) {
                sub_140465670(&g_149e38b48);
                return;
            }
            v59->f0x0_32 = local_7c;
            v59->f0x4_32 = local_78;
            v59->f0xc_32 = v1;
            v59->f0x8_32 = a3;
            sub_140465670(&g_149e38b48);
            return;
        }
        v60 = v2;
        v61 = *(uint32_u *)&g_149e38b48;
        v62 = v2 == v61;
        *(uint32_u *)&g_149e38b48 = v62 ? v2 + 0x10000 : v61;
        if (v2 != v61) {
            v2 = v62 ? v60 : (uint64_t)v61;
            continue;
        }
        v63 = ((uint32_t)*(uint64_u *)&g_149e38b58 >> 7) & 0xffffff;
        v64 = *(uint64_u *)&g_149e38b58;
        v65 = v63;
        while (v65 != 0) {
            if (v64 < 4294967296) {
                pause();
                v64 = *(uint64_u *)&g_149e38b58;
            } else {
                v66 = *(uint64_u *)&g_149e38b58;
                v67 = v64 == v66;
                *(uint64_u *)&g_149e38b58 = v67 ? v64 + -4294967296 : v66;
                v68 = v67 ? v64 : v66;
                if (v64 == v68) goto L_b16;
                v64 = v68;
            }
            v65 = v65 - 1;
        }
        v69 = *(uint64_u *)&g_149e38b58;
        do {
            *(uint64_u *)local_68 = v69;
            for (; v69 <= 4294967295; v69 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(&g_149e38b58, 1, local_68) != 0) goto L_b16;
            }
            v70 = *(uint64_u *)&g_149e38b58;
            v71 = v69 == v70;
            *(uint64_u *)&g_149e38b58 = v71 ? v69 + -4294967296 : v70;
            v69 = v71 ? v69 : v70;
        } while (*(uint64_u *)local_68 != (uint64_t)v69);
    L_b16:
        v2 = v60;
    }
}
