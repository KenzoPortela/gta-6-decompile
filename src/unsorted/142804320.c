#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142804320.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/141479730.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1450cb0e0.h"

void sub_142804320(struct s_142804320_0 *a1)
{
    void *v1, *v2, *v4, *v10, *v12, *v14, *v17, *v22, *v31, *v33, *v39, *v41, *v43, *v46;
    int32_t v3, v9, v11, v32, v38, v40;
    uint64_t v5, v8, v34, v37;
    struct s_142804320_32 *v6;
    uint32_t v7, v15, v16, v21, v23, v24, v25, v26, v27, v28, v29, v30, v36, v44, v45;
    int64_t v13, v42;
    struct s_142804320_33 *v18, *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_142804320_34 *v35;
    struct s_142804320_35 *v47, *v48;
    struct s_1450cb0e0_0 *v49;
    uint64_t local_60;

    v1 = (void *)a1 + 64;
    sub_140004b40(v1);
    if (a1->f0x10_32 != 0) {
        v2 = (void *)sub_144d9c140(4, 128);
        v3 = a1->f0x8_32;
        if (v3 >= 1) {
            v4 = (void *)a1->f0x0_64;
            v5 = 0;
            for (;;) {
                v6 = *(ptr_u *)(v4 + (v5 << 3));
                if (v6 != NULL) break;
                v5 = v5 + 1;
                if ((uint64_t)v3 == v5) goto L_b37;
            }
            local_60 = (uint64_t)v1;
            v7 = 0;
            v8 = 32;
            v9 = v3;
            do {
                if (v6->f0x38_64 == 0 || (v6->f0x44_8 & 1) == 0) {
                    if (v7 != (uint32_t)v8) {
                        v10 = v2;
                    } else {
                        v8 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                        v10 = (void *)sub_144d9c140(4, v8 << 2);
                        if (v7 != 0) {
                            memcpy(v10, v2, (uint64_t)v7 << 2);
                        }
                        if (v2 != NULL) {
                            sub_144d9c130(v2);
                        }
                    }
                    *(uint32_u *)(v10 + ((uint64_t)v7 << 2)) = v6->f0x0_32;
                    v9 = a1->f0x8_32;
                    v7 = v7 + 1;
                    v2 = v10;
                }
                v6 = (struct s_142804320_32 *)v6->f0x60_64;
                if (v6 != NULL) continue;
                v11 = v5 + 1;
                if (v11 >= v9) continue;
                v12 = (void *)a1->f0x0_64;
                v13 = (int64_t)v11 + 1;
                for (;;) {
                    v6 = *(ptr_u *)(v12 + (v13 << 3) - 8);
                    if (v6 != NULL) break;
                    if (v13 < v9) {
                        v13 = v13 + 1;
                    } else {
                        break;
                    }
                }
                v5 = v13 - 1;
            } while (v6 != NULL);
            if (((v9 == 0) | (v7 == 0)) == 0) {
                v14 = v2;
                do {
                    v15 = a1->f0x8_32;
                    if (v15 == 0) goto continue_b36;
                    v16 = *(uint32_u *)v14;
                    v17 = (void *)(a1->f0x0_64 + ((uint64_t)(v16 % v15) << 3));
                    v18 = *(ptr_u *)v17;
                    if (v18 == NULL) goto continue_b36;
                    if (v16 != v18->f0x0_32) {
                        for (;;) {
                            v19 = (struct s_142804320_33 *)v18->f0x60_64;
                            if (v19 == NULL) goto continue_b36;
                            if (v16 == v19->f0x0_32) {
                                v17 = (void *)v18 + 96;
                                v18 = v19;
                                break;
                            }
                            v18 = v19;
                        }
                    }
                    *(uint64_u *)v17 = v18->f0x60_64;
                    v20 = (struct s_1450cb0e0_0 *)v18->f0x38_64;
                    if (v20 != NULL) {
                        sub_1450cb0e0(v20, (void *)v18 + 56);
                    }
                    sub_144d9c130(v18);
                    a1->f0x10_32 = a1->f0x10_32 - 1;
                continue_b36:
                    v14 = v14 + 4;
                } while ((uint64_t)v14 != (uint64_t)v2 + ((uint64_t)v7 << 2));
            }
        }
    L_b37:
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    v21 = a1->f0x18_32;
    v22 = (void *)a1->f0x20_64;
    v23 = v21 << 4;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 336 + (v24 & 0xf)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    }
    if ((v24 & 0xf) * 20 + (uint64_t)(v24 >> 4) * 336 != (uint64_t)(v21 & 0xfffffff) * 336) {
        v26 = v23;
        do {
            if (v24 != v26) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 336 + (v24 & 0xf)))) break;
                    v27 = v24 + 1;
                    if (v26 == v27) {
                        v24 = v26;
                        break;
                    }
                    v24 = v27;
                }
            }
            sub_142804800((void *)a1 + 24, v24);
            v28 = a1->f0x18_32;
            v22 = (void *)a1->f0x20_64;
            v29 = v28 << 4;
            if (v24 == v29) goto continue_b55;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 336 + (v24 & 0xf)))) break;
                v30 = v24 + 1;
                if (v29 == v30) {
                    v24 = v29;
                    break;
                }
                v24 = v30;
            }
        continue_b55:
            v26 = v29;
        } while ((v24 & 0xf) * 20 + (uint64_t)(v24 >> 4) * 336 != (uint64_t)(v28 & 0xfffffff) * 336);
    }
    if (a1->f0x38_32 == 0) {
        sub_144d9dab0(v1); return;
    }
    v31 = (void *)sub_144d9c140(4, 128);
    v32 = a1->f0x30_32;
    if (v32 >= 1) {
        v33 = (void *)a1->f0x28_64;
        v34 = 0;
        for (;;) {
            v35 = *(ptr_u *)(v33 + (v34 << 3));
            if (v35 != NULL) break;
            v34 = v34 + 1;
            if ((uint64_t)v32 == v34) goto L_b95;
        }
        local_60 = (uint64_t)v1;
        v36 = 0;
        v37 = 32;
        v38 = v32;
        do {
            if ((v35->f0x88_8 & 2) == 0 || v35->f0x60_64 != 0) {
                if ((v_fcmp_une32x4(0, *(uint128_u *)((void *)v35 + 120)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b74;
                if ((v_fcmp_une32x4(0, *(uint128_u *)((void *)v35 + 104)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b74;
            }
            if (v36 != (uint32_t)v37) {
                v39 = v31;
            } else {
                v37 = (v36 < 2 ? 1 : v36 >> 1) + v36;
                v39 = (void *)sub_144d9c140(4, v37 << 2);
                if (v36 != 0) {
                    memcpy(v39, v31, (uint64_t)v36 << 2);
                }
                if (v31 != NULL) {
                    sub_144d9c130(v31);
                }
            }
            *(uint32_u *)(v39 + ((uint64_t)v36 << 2)) = v35->f0x0_32;
            v38 = a1->f0x30_32;
            v36 = v36 + 1;
            v31 = v39;
        L_b74:
            v35 = (struct s_142804320_34 *)v35->f0x90_64;
            if (v35 != NULL) continue;
            v40 = v34 + 1;
            if (v40 >= v38) continue;
            v41 = (void *)a1->f0x28_64;
            v42 = (int64_t)v40 + 1;
            for (;;) {
                v35 = *(ptr_u *)(v41 + (v42 << 3) - 8);
                if (v35 != NULL) break;
                if (v42 < v38) {
                    v42 = v42 + 1;
                } else {
                    break;
                }
            }
            v34 = v42 - 1;
        } while (v35 != NULL);
        if (((v38 == 0) | (v36 == 0)) == 0) {
            v43 = v31;
            do {
                v44 = a1->f0x30_32;
                if (v44 == 0) goto continue_b94;
                v45 = *(uint32_u *)v43;
                v46 = (void *)(a1->f0x28_64 + ((uint64_t)(v45 % v44) << 3));
                v47 = *(ptr_u *)v46;
                if (v47 == NULL) goto continue_b94;
                if (v45 != v47->f0x0_32) {
                    for (;;) {
                        v48 = (struct s_142804320_35 *)v47->f0x90_64;
                        if (v48 == NULL) goto continue_b94;
                        if (v45 == v48->f0x0_32) {
                            v46 = (void *)v47 + 144;
                            v47 = v48;
                            break;
                        }
                        v47 = v48;
                    }
                }
                *(uint64_u *)v46 = v47->f0x90_64;
                v49 = (struct s_1450cb0e0_0 *)v47->f0x60_64;
                if (v49 != NULL) {
                    sub_1450cb0e0(v49, (void *)v47 + 96);
                }
                sub_144d9c130(v47);
                a1->f0x38_32 = a1->f0x38_32 - 1;
            continue_b94:
                v43 = v43 + 4;
            } while ((uint64_t)v43 != (uint64_t)v31 + ((uint64_t)v36 << 2));
        }
    }
L_b95:
    if (v31 != NULL) {
        sub_144d9c130(v31);
    }
    sub_144d9dab0(v1); return;
}

void sub_142804800(struct s_142804800_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v15, v16, v17, v23, v24;
    uint64_t v4, v6, v13, v18, v19, v25;
    void *v5, *v7, *v12, *v20, *v21, *v26, *v27;
    uint128_t v8, v22;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 336;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = *(uint32_u *)v12, v15 = ((v14 >> 16) ^ v14) * 0x85ebca6b, v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35, v17 = ((v16 >> 7) ^ (v16 >> 23)) & (v11 - 1), (v2 < v17 ? v11 : 0) + (v2 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b12;
                }
                v12 = v12 + 20;
            }
            v19 = v3;
            v20 = v5 + (uint64_t)v2 * 336;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v20 + v19 * 20;
            *(uint32_u *)(v21 + 32) = *(uint32_u *)(v12 + 16);
            *(uint128_u *)(v21 + 16) = *(uint128_u *)v12;
            v7 = (void *)(a1->f0x8_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v18 = v23 == 0 ? 16 : ctz32(v23);
        } else {
            v18 = v10;
            v13 = v3;
        }
        v24 = v18 - 1;
        if (v24 != (uint32_t)v13) {
            v25 = (uint32_t)v13;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            v26 = v7 + (uint64_t)v24 * 20;
            v27 = v7 + v25 * 20;
            *(uint32_u *)(v27 + 32) = *(uint32_u *)(v26 + 32);
            *(uint128_u *)(v27 + 16) = *(uint128_u *)(v26 + 16);
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b12:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 336 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
