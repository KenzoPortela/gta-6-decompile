#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141717990.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/140b98390.h"
#include "unsorted/140cba630.h"
#include "unsorted/141702e30.h"
#include "unsorted/14265e560.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"
#include "unsorted/145eb8220.h"

void sub_141717990(uint32_t a1, struct s_141717990_1 *a2)
{
    struct s_141717990_1 *v1;
    uint64_t v2, v25, v29, v30, v31, v35, v40, v43, v44;
    uint32_t v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v26, v27, v38;
    void *v4, *v6, *v15, *v19, *v28, *v36, *v37, *v39, *v41, *v42;
    uint128_t v16, v20;
    v256_t v32, v33, v34;
    uint32_t local_74;
    uint8_t local_70[17];

    if (a1 == 0) {
        return;
    }
    v1 = a2;
    do {
        v2 = v1->f0x28_64;
        v3 = *(uint32_u *)(*(uint64_u *)&g_14a0242c0 + ((v2 % *(uint32_u *)&g_14a0242c8) << 2));
        if (v3 == -1) goto continue_b23;
        v4 = *(ptr_u *)&g_14a0242b0;
        v5 = v3;
        for (;;) {
            v6 = v4 + ((uint64_t)v5 << 4);
            if (*(uint64_u *)v6 == v2) break;
            v7 = *(uint32_u *)(v6 + 12);
            if (v7 == -1) goto continue_b23;
            v5 = v7;
        }
        v8 = *(uint32_u *)(v6 + 8);
        if (v8 == -1) goto continue_b23;
        v9 = v8 & 0x3fffff;
        v10 = ((*(uint32_u *)&g_14a02423c & 0x3f) << 22) | v9;
        local_74 = v10;
        if (v9 == 0x3fffff) goto continue_b23;
        v11 = *(uint32_u *)&g_1476d50a0;
        if (v11 != 0) {
            v12 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
            v14 = (v13 >> 16) ^ v13;
            v15 = *(ptr_u *)&g_1476d50a8;
            v16 = (uint8_t)v14 & 0x7f;
            v17 = v14 >> 7;
            for (;;) {
                v18 = v17 & (v11 - 1);
                v19 = v15 + (uint64_t)v18 * 2832;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    for (;;) {
                        v23 = ctz32(v22);
                        v24 = *(uint32_u *)(v19 + 16 + (uint64_t)v23 * 176) & 0x3fffff;
                        if (v24 != 0x3fffff && v9 == v24) {
                            if ((v23 | (v18 << 4)) == -1) goto break_b13;
                            v25 = sub_145eb8220(v10);
                            if ((uint32_t)v25 == -1) goto break_b13;
                            sub_142663eb0((uint32_t)v25);
                            goto break_b13;
                        }
                        v26 = (v22 - 1) & v22;
                        if (v26 == 0) break;
                        v22 = v26;
                    }
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                v17 = v18 + 1;
            }
        }
    break_b13:
        sub_141717cd0(&g_1476d50a0, local_70, &local_74);
        v27 = *(uint32_u *)&local_70[12];
        v28 = *(ptr_u *)local_70;
        v29 = v27 & 0xf;
        v30 = v27 >> 4;
        if (*(uint8_t *)&local_70[16] == 1) {
            v31 = v29 * 176 + (v30 * 2832 + (uint64_t)v28);
            *(uint32_u *)(v31 + 16) = v10;
            *(uint128_u *)(v31 + 32) = 0;
            *(uint32_u *)(v31 + 48) = 0;
            *(uint128_u *)(v31 + 56) = 0;
            *(uint128_u *)(v31 + 68) = 0;
            *(uint128_u *)(v31 + 160) = 0;
            *(uint8_t *)(v31 + 176) = 0;
        }
        v32 = *(v256_u *)v1;
        v33 = *(v256_u *)((void *)v1 + 32);
        v34 = *(v256_u *)((void *)v1 + 64);
        v35 = v29 * 176 + ((uint64_t)v28 + v30 * 2832);
        v36 = (void *)(v35 + 32);
        *(v256_u *)(v35 + 128) = *(v256_u *)((void *)v1 + 96);
        *(v256_u *)(v35 + 96) = v34;
        *(v256_u *)(v35 + 64) = v33;
        *(v256_u *)v36 = v32;
        if (v1 != v36) {
            v37 = (void *)(v35 + 164);
            *(uint32_u *)v37 = 0;
            v38 = v1->f0x84_32;
            if (v38 != 0) {
                v39 = (void *)v1->f0x88_64;
                v40 = (uint64_t)v38 << 3;
                v41 = (void *)(v35 + 160);
                if (*(uint32_u *)v41 < v38) {
                    v42 = (void *)(v35 + 168);
                    v43 = *(uint64_u *)v42;
                    if (v43 != 0) {
                        sub_144d9c130(v43);
                    }
                    *(uint64_u *)v42 = 0;
                    *(uint32_u *)v41 = 0;
                    v44 = sub_144d9c140(8, v40);
                    *(uint64_u *)v42 = v44;
                    if (v44 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v41 = v38;
                }
                memcpy(*(uint64_u *)(v35 + 168), v39, v40);
                *(uint32_u *)v37 = v38;
            }
        }
        *(uint8_t *)(v35 + 176) = v1->f0x90_8;
    continue_b23:
        v1 = (void *)v1 + 160;
    } while ((uint64_t)v1 != (uint64_t)a1 * 160 + (uint64_t)a2);
    return;
}

uint64_t sub_141717cd0(struct s_141717cd0_0 *a1, struct s_141717cd0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v11, v14, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v32, v33, v34;
    bool v4;
    void *v9, *v12, *v15, *v31;
    uint8_t v10, v16;
    uint128_t v13;
    uint8_t local_51;
    uint64_t local_50;
    uint64_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = v1 - 1;
            v3 = *(uint32_u *)a3 & 0x3fffff;
            v4 = v3 == 0x3fffff;
            v5 = v4 ? 0xffffffff : v3;
            v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (void *)a1->f0x8_64;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = (v8 >> 7) & v2;
            for (;;) {
                v12 = v9 + (uint64_t)v11 * 2832;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = v3 != 0x3fffff;
                    local_51 = v16;
                    local_48 = (uint64_t)v15;
                    v17 = (uint16_t)v14;
                    for (;;) {
                        v18 = ctz32(v17);
                        local_50 = v18;
                        v19 = *(uint32_u *)(v15 + (uint64_t)v18 * 176) & 0x3fffff;
                        if ((uint8_t)(v19 != 0x3fffff ? (uint32_t)((v3 == v19) & v16) : (uint32_t)v4) == 1) {
                            v20 = v1 << 4;
                            v21 = v18 | (v11 << 4);
                            if (v21 != v20) {
                                v22 = v21;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v22 >> 4) * 2832 + (v22 & 0xf)))) {
                                        v23 = v22;
                                        goto L_b21;
                                    }
                                    v24 = v22 + 1;
                                    v22 = v24;
                                } while (v20 != v22);
                                v23 = v20;
                            } else {
                                v23 = v20;
                            }
                        L_b21:
                            a2->f0x8_32 = v20;
                            a2->f0xc_32 = v23;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v9;
                            return (uint64_t)v9;
                        }
                        v25 = (v17 - 1) & v17;
                        if (v25 == 0) break;
                        v17 = v25;
                    }
                }
                v26 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v26 != 0) break;
                v11 = (v11 + 1) & v2;
            }
            v27 = a1->f0x4_32;
            if (v27 == v1 * 1392 / 100) {
                v28 = v27;
                goto continue_b17;
            }
            v29 = ctz32(v26);
            *(uint8_t *)(v12 + v29) = v10;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v30 = (v11 << 4) | v29;
            v31 = (void *)a1->f0x8_64;
            v32 = a1->f0x0_32 << 4;
            if (v30 == v32) {
                v33 = v30;
            } else {
                v33 = v30;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v31 + (uint64_t)(v33 >> 4) * 2832 + (v33 & 0xf)))) break;
                    v34 = v33 + 1;
                    if (v32 == v34) {
                        v33 = v32;
                        break;
                    }
                    v33 = v34;
                }
            }
            a2->f0x0_64 = (uint64_t)v31;
            a2->f0x8_32 = v32;
            a2->f0xc_32 = v33;
            a2->f0x10_8 = 1;
            v9 = (void *)(uint64_t)v32;
            break;
        }
        v28 = 0;
    continue_b17:
        sub_141717f20(a1, v28 << 1);
    }
    return (uint64_t)v9;
}

void sub_141717f20(struct s_141717f20_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v19, *v26, *v30, *v31, *v33, *v35, *v37, *v38;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v17, v21, v23, v24, v32, v34;
    uint64_t v4, v5, v6, v8, v11, v18, v25, v36, v39;
    uint128_t v20, v22;
    v256_t v27, v28, v29;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 2832;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 2832;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + v8 * 176;
            v12 = *(uint32_u *)v11 & 0x3fffff;
            v13 = v12 == 0x3fffff ? 0xffffffff : v12;
            v14 = a1->f0x0_32 - 1;
            v15 = ((v13 >> 16) ^ v13) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (v17 >> 7) & v14;
            v19 = v10 + v18 * 2832;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
            if (v21 == 0) {
                for (;;) {
                    v18 = ((uint32_t)v18 + 1) & v14;
                    v19 = v10 + v18 * 2832;
                    v22 = *(uint128_t *)v19;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    if (v23 != 0) {
                        v24 = v23;
                        break;
                    }
                }
            } else {
                v24 = v21;
            }
            v25 = ctz32(v24);
            *(uint8_t *)(v19 + v25) = (uint8_t)v17 & 0x7f;
            v26 = v19 + v25 * 176;
            *(uint32_u *)(v26 + 16) = *(uint32_u *)v11;
            v27 = *(v256_u *)(v11 + 48);
            v28 = *(v256_u *)(v11 + 80);
            v29 = *(v256_u *)(v11 + 112);
            *(v256_u *)(v26 + 32) = *(v256_u *)(v11 + 16);
            *(v256_u *)(v26 + 64) = v27;
            *(v256_u *)(v26 + 96) = v28;
            *(v256_u *)(v26 + 128) = v29;
            v30 = v26 + 160;
            *(uint128_u *)v30 = 0;
            v31 = (void *)(v11 + 148);
            v32 = *(uint32_u *)v31;
            v33 = (void *)(v11 + 144);
            v34 = *(uint32_u *)v33;
            if (((v34 != 0) | (v32 == 0)) != 1) {
                sub_140cc13b0(v30, v32);
                v35 = v26 + 168;
                memcpy(*(uint64_u *)v35, *(uint64_u *)(v11 + 152), (uint64_t)*(uint32_u *)v31 << 3);
                v36 = *(uint64_u *)v35;
                *(uint64_u *)v30 = *(uint64_u *)v33;
                *(uint64_u *)v33 = 0;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
            } else {
                *(uint32_u *)v30 = v34;
                *(uint32_u *)(v26 + 164) = v32;
            }
            v37 = v26 + 168;
            *(uint64_u *)v37 = 0;
            v38 = (void *)(v11 + 152);
            *(uint64_u *)v37 = *(uint64_u *)v38;
            *(uint64_u *)v38 = 0;
            *(uint32_u *)v33 = 0;
            *(uint8_t *)(v26 + 176) = *(uint8_t *)(v11 + 160);
            *(uint8_t *)v9 = 128;
            *(uint32_u *)v31 = 0;
            v39 = *(uint64_u *)v38;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            *(uint32_u *)v33 = 0;
            *(uint64_u *)v38 = 0;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 2832;
    } while ((uint64_t)v7 != (uint64_t)v2 * 2832 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
