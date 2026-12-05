#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c9f6b0.h"
#include "unsorted/140005a50.h"
#include "unsorted/140006180.h"
#include "unsorted/140066af0.h"
#include "unsorted/140465670.h"
#include "unsorted/140b478b0.h"
#include "unsorted/143811f10.h"
#include "unsorted/143811fd0.h"
#include "unsorted/143815240.h"
#include "unsorted/144c23c10.h"
#include "unsorted/144c33060.h"

void sub_144c9f6b0(void)
{
    uint32_t v1, v2, v4, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v22, v23, v26, v32, v33,
        v37, v38, v39, v40, v43, v45, v47;
    bool v3, v44, v49, v53;
    void *v5, *v20, *v30, *v35, *v36;
    uint64_t v9, v19, v25, v27, v28, v29, v34, v41, v42;
    struct s_144c9f6b0_32 *v10;
    uint128_t v21, v31;
    struct s_144c9f6b0_33 *v24;
    int64_t v46, v48, v50, v51, v52;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14ab4e6f8;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14ab4e6f8;
            v3 = v1 == v2;
            *(uint32_u *)&g_14ab4e6f8 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14ab4e710;
            v5 = *(ptr_u *)&g_14ab4e718;
            v6 = v4 << 4;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 208 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v7 >> 4) * 208 + (v7 & 0xf) * 12;
            if (v9 == (uint64_t)(v4 & 0xfffffff) * 208) {
                sub_140465670(&g_14ab4e6f8); return;
            }
            v10 = v5 + (v9 + 16);
            v11 = v6;
            for (;;) {
                if (v10->f0x4_32 == 0) {
                    sub_143815240(v10->f0x0_32);
                    if (v7 != v11) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 208 + (v7 & 0xf)))) break;
                            v12 = v7 + 1;
                            if (v11 == v12) {
                                v7 = v11;
                                break;
                            }
                            v7 = v12;
                        }
                    }
                    v13 = *(uint32_u *)&g_14ab4e710;
                    v5 = *(ptr_u *)&g_14ab4e718;
                    v14 = v7 >> 4;
                    v15 = v13 - 1;
                    local_4c = v15;
                    v16 = v14;
                    v17 = v7 & 0xf;
                    v18 = v15;
                    for (;;) {
                        v19 = v14;
                        v20 = v5 + v19 * 208;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                        v23 = v22 == 0 ? 16 : ctz32(v22);
                        if (v14 != v16) {
                            if (v23 == 0) break;
                            v24 = v20 + 16;
                            v25 = 0;
                            while ((v26 = (v24->f0x0_32 >> 7) & (v13 + 0x1ffffff), (v16 < v26 ? v13 : 0) + (v16 - v26) > (v14 < v26 ? v13 : 0) + (v14 - v26))) {
                                v25 = v25 + 1;
                                if (v23 == v25) {
                                    v27 = v23;
                                    v18 = local_4c;
                                    goto L_b48;
                                }
                                v24 = (void *)v24 + 12;
                            }
                            v28 = v17;
                            v29 = (uint64_t)v16 * 208 + (uint64_t)v5;
                            *(uint8_t *)(v28 + v29) = *(uint8_t *)(v20 + v25);
                            v30 = (void *)(v29 + v28 * 12);
                            *(uint32_u *)(v30 + 24) = v24->f0x8_32;
                            *(uint64_u *)(v30 + 16) = v24->f0x0_64;
                            v31 = *(uint128_t *)v20;
                            v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                            v27 = v32 == 0 ? 16 : ctz32(v32);
                            v18 = local_4c;
                        } else {
                            v27 = v23;
                            v25 = v17;
                        }
                        v33 = v27 - 1;
                        if (v33 != (uint32_t)v25) {
                            v34 = (uint32_t)v25;
                            *(uint8_t *)(v20 + v34) = *(uint8_t *)(v20 + v33);
                            v35 = v20 + (uint64_t)v33 * 12;
                            v36 = v20 + v34 * 12;
                            *(uint32_u *)(v36 + 24) = *(uint32_u *)(v35 + 24);
                            *(uint64_u *)(v36 + 16) = *(uint64_u *)(v35 + 16);
                            v16 = v19;
                            v17 = v33;
                        } else {
                            v16 = v19;
                            v17 = v25;
                        }
                    L_b48:
                        if ((uint32_t)v27 != 16) break;
                        v14 = (v14 + 1) & v18;
                    }
                    v37 = v13 << 4;
                    *(uint8_t *)(v5 + (uint64_t)v16 * 208 + v17) = 128;
                    *(uint32_u *)&g_14ab4e714 = *(uint32_u *)&g_14ab4e714 - 1;
                    if (v7 == v37) {
                        v11 = v7;
                    } else {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 208 + (v7 & 0xf)))) {
                                v11 = v37;
                                break;
                            }
                            v38 = v7 + 1;
                            if (v37 == v38) {
                                v11 = v37;
                                v7 = v11;
                                break;
                            }
                            v7 = v38;
                        }
                    }
                } else {
                    v39 = v10->f0x8_32;
                    if (v39 != 0) {
                        if (v39 != 1) goto L_b57;
                    } else {
                        if ((uint8_t)sub_143812160(v10->f0x0_32) == 0) {
                            v10->f0x8_32 = 2;
                            if ((uint64_t)v10 != *(uint64_u *)&g_14ab4e718 + (uint64_t)(*(uint32_u *)&g_14ab4e710 & 0xfffffff) * 208 + 16) continue;
                            break;
                        }
                        v10->f0x8_32 = 1;
                    }
                    if ((uint8_t)sub_143811f10(v10->f0x0_32) != 0) {
                        v10->f0x8_32 = 2;
                    }
                L_b57:
                    if (v7 != v11) {
                        for (;;) {
                            v40 = v7 + 1;
                            if (v40 >= v11) {
                                if (v40 == v11) break;
                                v7 = v40;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v40 >> 4) * 208 + (v40 & 0xf)))) {
                                    v7 = v40;
                                    goto L_b64;
                                }
                                v7 = v40;
                            }
                        }
                        v7 = v11;
                    } else {
                        v11 = v7;
                    }
                }
            L_b64:
                v41 = (uint64_t)(v7 >> 4) * 208 + (uint64_t)v5 + (uint64_t)(v7 & 0xf) * 12;
                if (v41 == (uint64_t)(*(uint32_u *)&g_14ab4e710 & 0xfffffff) * 208 + *(uint64_u *)&g_14ab4e718) break;
                v10 = (struct s_144c9f6b0_32 *)(v41 + 16);
            }
            sub_140465670(&g_14ab4e6f8); return;
        }
        v42 = v1;
        v43 = *(uint32_u *)&g_14ab4e6f8;
        v44 = v1 == v43;
        *(uint32_u *)&g_14ab4e6f8 = v44 ? v1 + 0x10000 : v43;
        if (v1 != v43) {
            v1 = v44 ? v42 : (uint64_t)v43;
            continue;
        }
        v45 = ((uint32_t)*(uint64_u *)&g_14ab4e708 >> 7) & 0xffffff;
        v46 = *(uint64_u *)&g_14ab4e708;
        v47 = v45;
        while (v47 != 0) {
            if (v46 < 4294967296) {
                pause();
                v46 = *(uint64_u *)&g_14ab4e708;
            } else {
                v48 = *(uint64_u *)&g_14ab4e708;
                v49 = v46 == v48;
                *(uint64_u *)&g_14ab4e708 = v49 ? v46 + -4294967296 : v48;
                v50 = v49 ? v46 : v48;
                if (v46 == v50) {
                    v1 = v42;
                    goto continue_b1;
                }
                v46 = v50;
            }
            v47 = v47 - 1;
        }
        v51 = *(uint64_u *)&g_14ab4e708;
        do {
            local_48 = v51;
            for (; v51 <= 4294967295; v51 = local_48) {
                if ((uint8_t)sub_140006180(&g_14ab4e708, 1, &local_48) != 0) {
                    v1 = v42;
                    goto continue_b1;
                }
            }
            v52 = *(uint64_u *)&g_14ab4e708;
            v53 = v51 == v52;
            *(uint64_u *)&g_14ab4e708 = v53 ? v51 + -4294967296 : v52;
            v51 = v53 ? v51 : v52;
        } while (local_48 != (uint64_t)v51);
        v1 = v42;
    }
}
