#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e3ef0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401808c0.h"
#include "unsorted/140e6a070.h"
#include "unsorted/140fe3170.h"
#include "unsorted/140fe31f0.h"
#include "unsorted/1415b7f50.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144fc04a0.h"

void sub_1454e3ef0(void)
{
    uint32_t v1, v6, v7, v8, v9, v13, v16, v17, v20, v22, v24, v25, v26, v29, v33, v35, v36, v39, v40,
        v41, v42, v44, v48, v49, v52, v53, v54, v55, v56;
    void *v2, *v4, *v10, *v18, *v23, *v34, *v37, *v45, *v50, *v51;
    uint64_t v3, v11, v12, v14, v19, v27, v28, v31, v46;
    struct s_1454e3ef0_32 *v5;
    struct s_1454e3ef0_33 *v15;
    struct s_1454e3ef0_34 *v21;
    uint128_t v30, v38;
    struct s_1454e3ef0_35 *v32;
    struct s_1454e3ef0_36 *v43;
    struct s_1454e3ef0_37 *v47;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14a9e8b10;
    v2 = *(ptr_u *)&g_14a9e8b18;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint32_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = v4 + 24;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    v5 = v2 + (uint64_t)(uint32_t)v3 * 24;
    v6 = v1;
    for (;;) {
        v7 = v5->f0xc_32;
        if (v7 != 0) {
            local_48 = (uint64_t)v2;
            local_60 = (uint64_t)v5;
            v8 = 0;
            v9 = v7;
            do {
                v10 = (void *)v5->f0x10_64;
                v11 = v8;
                local_64 = v8;
                local_50 = v11;
                v12 = v11 << 2;
                v13 = *(uint32_u *)(v10 + v12);
                v14 = (uint64_t)v13 & 0x1ffff;
                if (v14 != 0x1ffff) {
                    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                    if (v15 != NULL) {
                        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                        if (((v16 >> 17) & 0x3ff) == v13 >> 22 && (v17 = v15->f0x30_32, (v16 & v17) == v17)) {
                            v18 = (void *)v15->f0x0_64;
                            if (v18 != NULL) {
                                v19 = sub_144fc04a0(*(uint32_u *)(v18 + (uint32_t)v14 * v15->f0x8_32 + 156));
                                if (v19 != 0) {
                                    sub_140004b40(&g_1492c73e8);
                                    v20 = v5->f0x0_32;
                                    v21 = (struct s_1454e3ef0_34 *)sub_144e28f80(v19);
                                    if ((uint8_t)sub_140fe3170(v21->f0x10_32, v21->f0x18_64, v20) != 0) {
                                        v22 = v21->f0x0_32;
                                        v23 = (void *)v21->f0x8_64;
                                        v24 = v22 << 4;
                                        if (v24 == 0) {
                                            v25 = 0;
                                        } else {
                                            v25 = 0;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) break;
                                                v26 = v25 + 1;
                                                if (v24 == v26) {
                                                    v25 = v24;
                                                    break;
                                                }
                                                v25 = v26;
                                            }
                                        }
                                        v27 = (uint64_t)(v22 & 0xfffffff) * 272;
                                        v28 = (uint64_t)(v25 >> 4) * 272 + (uint8_t)(v25 << 4);
                                        if (v28 != v27) {
                                            v29 = v20 >> 7;
                                            local_54 = v29;
                                            v30 = (uint8_t)v20 & 0x7f;
                                            v31 = v28 + 16;
                                            do {
                                                v32 = *(ptr_u *)(v23 + v31 + 8);
                                                v33 = v32->f0x0_32;
                                                if (v33 != 0) {
                                                    v34 = (void *)v32->f0x8_64;
                                                    v35 = v29;
                                                    for (;;) {
                                                        v36 = v35 & (v33 - 1);
                                                        v37 = v34 + (uint64_t)v36 * 272;
                                                        v38 = *(uint128_t *)v37;
                                                        v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                        if (v39 != 0) {
                                                            v40 = (uint16_t)v39;
                                                            do {
                                                                v41 = ctz32(v40);
                                                                if (*(uint32_u *)(v37 + 16 + (v41 << 4)) != v20) goto continue_1454e411f;
                                                                v42 = (v36 << 4) | v41;
                                                                if (v42 == -1) goto break_b30;
                                                                v43 = *(ptr_u *)(v34 + (uint64_t)(v42 >> 4) * 272 + ((v41 & 0xf) << 4) + 24);
                                                                if (v43 == NULL) goto break_b30;
                                                                v44 = v43->f0x4_32;
                                                                if (v44 == 0) goto break_b30;
                                                                v45 = (void *)v43->f0x8_64;
                                                                v46 = 0;
                                                                do {
                                                                    v47 = *(ptr_u *)(v45 + v46);
                                                                    if (v47 != NULL && v47->f0x125_8 == 0 && v47->f0xec_32 == 0) {
                                                                        sub_144d9dab0(&g_1492c73e8);
                                                                        v8 = v8 + 1;
                                                                        v9 = v5->f0xc_32;
                                                                        goto continue_b48;
                                                                    }
                                                                    v46 = v46 + 8;
                                                                } while ((uint64_t)v44 << 3 != v46);
                                                                goto break_b30;
                                                            continue_1454e411f:
                                                                v48 = (v40 - 1) & v40;
                                                                v40 = v48;
                                                            } while (v40 != 0);
                                                        }
                                                        if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) break;
                                                        v35 = v36 + 1;
                                                    }
                                                }
                                            break_b30:
                                                if (v25 == v24) {
                                                    v49 = v24;
                                                    goto continue_b31;
                                                }
                                                v49 = v25 + 1;
                                                for (;;) {
                                                    if (v49 >= v24) {
                                                        if (v49 == v24) break;
                                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v49 >> 4) * 272 + (v49 & 0xf)))) goto continue_b31;
                                                    v49 = v49 + 1;
                                                }
                                                v49 = v24;
                                            continue_b31:
                                                v31 = (uint64_t)(v49 >> 4) * 272 + (uint8_t)(v49 << 4) + 16;
                                                v25 = v49;
                                            } while (v31 != v27 + 16);
                                        }
                                    }
                                    sub_144d9dab0(&g_1492c73e8);
                                    v9 = v5->f0xc_32;
                                    v10 = (void *)v5->f0x10_64;
                                }
                            }
                        }
                    }
                }
                v50 = v10 + v12;
                v51 = v50 + 4;
                memmove(v50, v51, v10 + ((uint64_t)v9 << 2) - (uint64_t)v51);
                v52 = v5->f0xc_32 - 1;
                v5->f0xc_32 = v52;
                v8 = v11;
                v9 = v52;
            continue_b48:;
            } while (v8 < v9);
            if (v9 != 0) {
                if ((uint32_t)v3 == v6) {
                    v6 = v3;
                    goto continue_b56;
                }
                for (;;) {
                    v53 = (uint32_t)v3 + 1;
                    if (v53 >= v6) {
                        if (v53 == v6) break;
                        v3 = v53;
                    } else {
                        if (*(uint32_u *)(v2 + (uint64_t)v53 * 24) != 0) {
                            v3 = v53;
                            goto continue_b56;
                        }
                        v3 = v53;
                    }
                }
                v3 = v6;
                goto continue_b56;
            }
        }
        if ((uint32_t)v3 != v6) {
            for (;;) {
                if (*(uint32_u *)(v2 + (uint64_t)(uint32_t)v3 * 24) != 0) break;
                v54 = (uint32_t)v3 + 1;
                if (v6 == v54) {
                    v3 = v6;
                    break;
                }
                v3 = v54;
            }
        }
        sub_140fe31f0(v2 + (uint64_t)(uint32_t)v3 * 24);
        v55 = *(uint32_u *)&g_14a9e8b10;
        v2 = *(ptr_u *)&g_14a9e8b18;
        if ((uint32_t)v3 != v55) {
            for (;;) {
                if (*(uint32_u *)(v2 + (uint64_t)(uint32_t)v3 * 24) != 0) {
                    v6 = v55;
                    break;
                }
                v56 = (uint32_t)v3 + 1;
                if (v55 == v56) {
                    v6 = v55;
                    v3 = v6;
                    break;
                }
                v3 = v56;
            }
        } else {
            v6 = v3;
        }
    continue_b56:
        v5 = v2 + (uint64_t)(uint32_t)v3 * 24;
        if ((uint64_t)v5 == (uint64_t)*(uint32_u *)&g_14a9e8b10 * 24 + *(uint64_u *)&g_14a9e8b18) {
            return;
        }
    }
}
