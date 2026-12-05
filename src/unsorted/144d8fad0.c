#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d8fad0.h"
#include "unsorted/140001000.h"
#include "unsorted/14012d480.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1407efee0.h"

void sub_144d8fad0(struct s_144d8fad0_0 *a1)
{
    struct s_144d8fad0_32 *v1;

    v1 = (struct s_144d8fad0_32 *)a1->f0x250_64;
    a1->f0x90_64 = v1->f0x20_64;
    sub_144d907a0(a1, v1->f0x28_32);
    v1->f0x38_8 = 1;
    return;
}

void sub_144d8fb00(struct s_144d8fb00_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v4, v21, v22, v23, v28, v29, v30, v31, v34, v36, v38, v39, v40, v45, v46, v47, v48, v49,
        v50;
    struct s_144d8fb00_32 *v2;
    uint64_t v3, v8, v12, v13, v19, v20, v24, v25, v26, v33, v35, v37, v41, v44;
    void *v5, *v7, *v9, *v10, *v11, *v14, *v15, *v27, *v54;
    struct s_144d8fb00_34 *v6;
    int32_t v16;
    uint8_t v17, v52;
    struct s_144d8fb00_33 *v18, *v32, *v51;
    uint16_t v42, v43;
    bool v53;

    if ((int32_t)a4 < 1) {
        return;
    }
    v1 = a1->f0x74_32;
    v2 = (struct s_144d8fb00_32 *)a1->f0x250_64;
    v3 = (uint32_t)((uint64_t)v1 * 3 + 3);
    v4 = v1 - 1;
    if (v1 != 0) {
        v5 = (void *)v2->f0x30_64;
        v6 = (struct s_144d8fb00_34 *)a1->f0x90_64;
        v7 = (void *)v2->f0x50_64;
        v8 = a1->f0x188_64;
        v9 = (void *)v6->f0x10_64;
        v10 = (void *)v6->f0x8_64;
        v11 = (void *)v6->f0x0_64;
        v12 = 0;
        for (;;) {
            v13 = v12 << 3;
            v14 = *(ptr_u *)(a2 + v13);
            v15 = *(ptr_u *)(a3 + v13);
            if (v2->f0x48_8 == 0) {
                v16 = 3;
                v17 = 1;
                v18 = (struct s_144d8fb00_33 *)v2->f0x40_64;
                v19 = 1;
            } else {
                v16 = 0xfffffffd;
                v17 = 0;
                v14 = v14 + v4 * 3;
                v15 = v15 + v4;
                v18 = (struct s_144d8fb00_33 *)((v3 << 1) + v2->f0x40_64);
                v19 = 0xffffffffffffffff;
            }
            v20 = v16;
            v2->f0x48_8 = v17;
            v21 = 0;
            v22 = 0;
            v23 = 0;
            v24 = 0;
            v25 = 0;
            v26 = 0;
            v27 = v14 + 2;
            v28 = 0;
            v29 = 0;
            v30 = 0;
            v31 = v1;
            do {
                v32 = (void *)v18 + (v20 << 1);
                v33 = *(uint8_t *)(v27 - 2) + (uint64_t)*(int32_u *)(v7 + ((int64_t)((int32_t)(v24 + (uint32_t)(int16_t)v32->f0x0_16 + 8) >> 4) << 2));
                v34 = *(uint8_t *)(v8 + v33);
                v35 = *(uint8_t *)(v27 - 1) + (uint64_t)*(int32_u *)(v7 + ((int64_t)((int32_t)(v25 + (uint32_t)(int16_t)v32->f0x2_16 + 8) >> 4) << 2));
                v36 = *(uint8_t *)(v8 + v35);
                v37 = *(uint8_t *)v27 + (uint64_t)*(int32_u *)(v7 + ((int64_t)((int32_t)(v26 + (uint32_t)(int16_t)v32->f0x4_16 + 8) >> 4) << 2));
                v38 = *(uint8_t *)(v8 + v37);
                v39 = v36 >> 2;
                v40 = v38 >> 3;
                v41 = (v39 << 6) + *(uint64_u *)(v5 + (v34 & 0xfffffff8)) + ((uint64_t)v40 << 1);
                v42 = *(uint16_u *)v41;
                if (v42 != 0) {
                    v43 = v42;
                } else {
                    sub_144d8ff50(a1, v34 >> 3, v39, v40);
                    v43 = *(uint16_u *)v41;
                }
                v44 = v43;
                *(uint8_t *)v15 = v44 - 1;
                v45 = v34 - *(uint8_t *)(v11 + v44 - 1);
                v46 = v36 - *(uint8_t *)(v10 + v44 - 1);
                v47 = v46 * 5 + v21;
                v48 = v38 - *(uint8_t *)(v9 + v44 - 1);
                v49 = v45 * 5 + v22;
                v18->f0x0_16 = v45 * 3 + v29;
                v18->f0x2_16 = v46 * 3 + v28;
                v50 = v48 * 5 + v23;
                v18->f0x4_16 = v48 * 3 + v30;
                v15 = v15 + v19;
                v18 = v32;
                v21 = v46;
                v22 = v45;
                v23 = v48;
                v24 = v45 * 7;
                v25 = v46 * 7;
                v26 = v48 * 7;
                v27 = v27 + v20;
                v28 = v47;
                v29 = v49;
                v30 = v50;
                v31 = v31 - 1;
            } while (v31 != 0);
            v32->f0x0_16 = v49;
            v32->f0x2_16 = v47;
            v32->f0x4_16 = v50;
            v12 = v12 + 1;
            if (v12 == (uint32_t)a4) {
                return;
            }
        }
    }
    v51 = (struct s_144d8fb00_33 *)v2->f0x40_64;
    v52 = v2->f0x48_8;
    for (;;) {
        v53 = v52 == 0;
        v54 = (void *)v51 + ((v53 ? 0 : v3) << 1);
        *(uint32_u *)v54 = 0;
        *(uint16_u *)(v54 + 4) = 0;
        if ((uint32_t)a4 != 1) {
            v52 = v53;
            a4 = (uint32_t)a4 - 1;
        } else {
            break;
        }
    }
    v2->f0x48_8 = v53;
    return;
}

void sub_144d8fe70(struct s_144d8fe70_0 *a1, void *a2, void *a3, int32_t a4)
{
    uint32_t v1, v8, v9, v10;
    void *v2, *v5, *v6;
    uint64_t v3, v4, v7, v11;
    uint16_t v12;
    uint8_t v13;

    v1 = a1->f0x74_32;
    if (((v1 == 0) | (a4 < 1)) != 0) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x250_64 + 48);
    v3 = 0;
    do {
        v4 = v3 << 3;
        v5 = *(ptr_u *)(a3 + v4);
        v6 = *(ptr_u *)(a2 + v4);
        v7 = 0;
        do {
            v8 = *(uint8_t *)(v6 + 1);
            v9 = *(uint8_t *)v6;
            v10 = *(uint8_t *)(v6 + 2);
            v11 = (v8 >> 2 << 6) + *(uint64_u *)(v2 + (v9 & 0xfffffff8)) + ((uint64_t)(v10 >> 3) << 1);
            v12 = *(uint16_u *)v11;
            if (v12 != 0) {
                v13 = v12;
            } else {
                sub_144d8ff50(a1, (uint8_t)(v9 >> 3), (uint8_t)(v8 >> 2), (uint8_t)(v10 >> 3));
                v13 = *(uint16_u *)v11;
            }
            *(uint8_t *)(v5 + v7) = v13 - 1;
            v7 = v7 + 1;
            v6 = v6 + 3;
        } while (v1 != (uint32_t)v7);
        v3 = v3 + 1;
    } while (v3 != (uint32_t)a4);
    return;
}

void sub_144d8ff50(struct s_144d8ff50_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    int64_t v1, v3, v4;
    uint64_t v2, v7, v9, v10, v12;
    uint32_t v5;
    uint128_t v6, v8;
    void *v11;
    uint8_t local_208[64];
    uint8_t local_1c8[128];
    uint8_t local_148[264];

    v1 = ((uint64_t)(a2 & 0xffffffc) << 3) + 4;
    v2 = ((uint64_t)(a2 >> 2) << 5) + *(uint64_u *)(a1->f0x250_64 + 48);
    v3 = ((uint64_t)(a3 & 0x1ffffff8) << 2) + 2;
    v4 = ((uint64_t)(a4 & 0xffffffc) << 3) + 4;
    v5 = (uint32_t)sub_144d90130(a1, v1, v3, v4, local_148);
    v6 = sub_144d902e0(a1, v1, v3, v4, v5, local_148, local_1c8);
    v7 = a3 & 0xfffffff8;
    v8 = v_eq32x4(v6, v6);
    v9 = 0;
    do {
        v10 = (uint64_t)local_208 + (v9 << 2);
        v11 = *(ptr_u *)(v2 + v9);
        v12 = (uint64_t)(a4 & 0xfffffffc) << 1;
        *(uint64_u *)(v11 + (v7 << 6) + v12) = v_sub16x8(v_zext8to16x8((uint64_t)*(uint32_u *)(v10 + 64)), v8);
        *(uint64_u *)(v11 + ((v7 + 1) << 6) + v12) = v_sub16x8(v_zext8to16x8((uint64_t)*(uint32_u *)(v10 + 68)), v8);
        *(uint64_u *)(v11 + ((v7 + 2) << 6) + v12) = v_sub16x8(v_zext8to16x8((uint64_t)*(uint32_u *)(v10 + 72)), v8);
        *(uint64_u *)(v11 + ((v7 + 3) << 6) + v12) = v_sub16x8(v_zext8to16x8((uint64_t)*(uint32_u *)(v10 + 76)), v8);
        *(uint64_u *)(v11 + ((v7 + 4) << 6) + v12) = v_sub16x8(v_zext8to16x8((uint64_t)*(uint32_u *)(v10 + 80)), v8);
        *(uint64_u *)(v11 + ((v7 + 5) << 6) + v12) = v_sub16x8(v_zext8to16x8((uint64_t)*(uint32_u *)(v10 + 84)), v8);
        *(uint64_u *)(v11 + ((v7 + 6) << 6) + v12) = v_sub16x8(v_zext8to16x8((uint64_t)*(uint32_u *)(v10 + 88)), v8);
        *(uint64_u *)(v11 + ((v7 + 7) << 6) + v12) = v_sub16x8(v_zext8to16x8((uint64_t)*(uint32_u *)(v10 + 92)), v8);
        v9 = v9 + 8;
    } while (v9 != 32);
    return;
}

int32_t sub_144d90130(struct s_144d90130_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    int32_t v1, v4, v5, v9, v12, v28, v29;
    uint32_t v2, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    struct s_144d90130_32 *v3;
    uint64_t v6, v7, v8, v10, v31;
    void *v30;
    uint8_t local_478[48];

    v1 = a1->f0x88_32;
    if (v1 < 1) {
        v2 = 0;
    } else {
        v3 = (struct s_144d90130_32 *)a1->f0x90_64;
        v4 = a3 + 28;
        v5 = a4 + 24;
        *(uint32_u *)&local_478[8] = a2 + 24;
        *(uint32_u *)&local_478[16] = (uint32_t)((a3 << 1) + 28) >> 1;
        *(uint32_u *)&local_478[20] = (uint32_t)((a2 << 1) + 24) >> 1;
        v6 = v3->f0x0_64;
        v7 = v3->f0x8_64;
        v8 = v3->f0x10_64;
        *(uint32_u *)&local_478[12] = (uint32_t)((a4 << 1) + 24) >> 1;
        *(uint64_u *)&local_478[40] = v6;
        *(uint64_u *)&local_478[32] = v7;
        *(uint64_u *)&local_478[24] = v8;
        v9 = 0x7fffffff;
        v10 = 0;
        do {
            v11 = *(uint8_t *)(*(uint64_u *)&local_478[40] + v10);
            if ((int32_t)v11 >= (int32_t)a2) {
                v12 = *(uint32_u *)&local_478[8];
                if ((int32_t)v11 <= v12) {
                    if (*(uint32_u *)&local_478[20] < v11) {
                        v13 = a2;
                    } else {
                        v13 = *(uint32_u *)&local_478[8];
                    }
                    v14 = 0;
                } else {
                    v15 = (v11 - v12) << 1;
                    v13 = a2;
                    v14 = v15 * v15;
                }
            } else {
                v16 = (v11 - (uint32_t)a2) << 1;
                v13 = *(uint32_u *)&local_478[8];
                v14 = v16 * v16;
            }
            v17 = *(uint8_t *)(*(uint64_u *)&local_478[32] + v10);
            if ((int32_t)v17 >= (int32_t)a3) {
                if ((int32_t)v17 <= v4) {
                    if (*(uint32_u *)&local_478[16] >= v17) {
                        v18 = v4;
                    } else {
                        v18 = a3;
                    }
                } else {
                    v19 = (v17 - v4) * 3;
                    v14 = v14 + v19 * v19;
                    v18 = a3;
                }
            } else {
                v20 = (v17 - (uint32_t)a3) * 3;
                v14 = v14 + v20 * v20;
                v18 = v4;
            }
            v21 = *(uint8_t *)(*(uint64_u *)&local_478[24] + v10);
            v22 = v21 - (uint32_t)a4;
            if ((int32_t)v21 >= (int32_t)a4) {
                v23 = v21 - v5;
                if ((int32_t)v21 > v5) {
                    v24 = a4;
                    v14 = v14 + v23 * v23;
                    goto continue_b22;
                }
                if (*(uint32_u *)&local_478[12] < v21) {
                    v24 = a4;
                    goto continue_b22;
                }
            } else {
                v14 = v14 + v22 * v22;
            }
            v24 = v5;
        continue_b22:
            v25 = v21 - v24;
            *(uint32_u *)(local_478 + (v10 << 2) + 48) = v14;
            v26 = (v11 - v13) << 1;
            v27 = (v17 - v18) * 3;
            v28 = v25 * v25 + (v27 * v27 + v26 * v26);
            v29 = v28 >= v9 ? v9 : v28;
            v10 = v10 + 1;
            v9 = v29;
        } while ((uint64_t)v1 != v10);
        v30 = (void *)a5;
        v31 = 0;
        v2 = 0;
        do {
            if (*(int32_u *)(local_478 + (v31 << 2) + 48) <= v29) {
                *(uint8_t *)(v30 + (int32_t)v2) = v31;
                v2 = v2 + 1;
            }
            v31 = v31 + 1;
        } while ((uint64_t)v1 != v31);
    }
    return v2;
}

uint128_t sub_144d902e0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    int32_t v1, v22, v24, v26, v28, v30, v32, v34, v36, v38, v40, v42, v44, v46, v48, v50, v52, v54, v56,
        v58, v60, v62, v64, v66, v68, v70, v72, v74, v76, v78, v80, v82;
    void *v2;
    uint64_t v3, v4, v11, v17, v18, v20, v21, v23, v25, v27, v29, v31, v33, v35, v37, v39, v41, v43, v45,
        v47, v49, v51, v53, v55, v57, v59, v61, v63, v65, v67, v69, v71, v73, v75, v77, v79, v81, v83;
    uint8_t v5;
    struct s_144d902e0_33 *v6;
    uint32_t v7, v8, v9, v10, v12, v13, v14, v15, v16, v19;
    uint8_t local_278[560];

    *(ptr_u *)&local_278[24] = a1;
    v1 = a5;
    *(uint32_u *)&local_278[8] = a4;
    *(uint32_u *)&local_278[4] = a3;
    *(uint32_u *)local_278 = a2;
    *(v256_u *)&local_278[48] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[80] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[112] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[144] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[176] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[208] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[240] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[272] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[304] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[336] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[368] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[400] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[432] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[464] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[496] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(v256_u *)&local_278[528] = v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff);
    if (v1 < 1) {
        return u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    }
    v2 = (void *)a7;
    *(uint64_u *)&local_278[16] = (uint32_t)v1;
    v3 = 0;
    do {
        v4 = a6;
        *(uint64_u *)&local_278[32] = v3;
        v5 = *(uint8_t *)(v4 + v3);
        v6 = *(ptr_u *)(*(uint64_u *)&local_278[24] + 144);
        v7 = *(uint32_u *)local_278 - *(uint8_t *)(v6->f0x0_64 + v5);
        v8 = *(uint32_u *)&local_278[4] - *(uint8_t *)(v6->f0x8_64 + v5);
        v9 = v7 << 1;
        v10 = v8 * 3;
        v11 = (uint64_t)(v8 << 3) * 9;
        v12 = *(uint32_u *)&local_278[8] - *(uint8_t *)(v6->f0x10_64 + v5);
        v13 = v12 << 4;
        *(uint64_u *)&local_278[40] = (uint32_t)(v11 + 144);
        *(uint32_u *)&local_278[12] = v11 + 432;
        v14 = v13 + 64;
        v15 = v13 + 192;
        v16 = v13 + 320;
        v17 = v12 * v12 + (v10 * v10 + v9 * v9);
        v18 = 0;
        v19 = (v7 << 6) + 256;
        do {
            v20 = (uint64_t)local_278 + (v18 << 2);
            v21 = v20 + 48;
            if ((int32_t)v17 < *(int32_u *)v21) {
                *(uint32_u *)v21 = v17;
                *(uint8_t *)(v2 + v18) = v5;
            }
            v22 = v14 + v17;
            v23 = v20 + 52;
            if (v22 < *(int32_u *)v23) {
                *(uint32_u *)v23 = v22;
                *(uint8_t *)(v2 + v18 + 1) = v5;
            }
            v24 = v22 + v15;
            v25 = v20 + 56;
            if (v24 < *(int32_u *)v25) {
                *(uint32_u *)v25 = v24;
                *(uint8_t *)(v2 + v18 + 2) = v5;
            }
            v26 = v24 + v16;
            v27 = v20 + 60;
            if (v26 < *(int32_u *)v27) {
                *(uint32_u *)v27 = v26;
                *(uint8_t *)(v2 + v18 + 3) = v5;
            }
            v28 = *(uint64_u *)&local_278[40] + v17;
            v29 = v20 + 64;
            if (v28 < *(int32_u *)v29) {
                *(uint32_u *)v29 = v28;
                *(uint8_t *)(v2 + v18 + 4) = v5;
            }
            v30 = v14 + v28;
            v31 = v20 + 68;
            if (v30 < *(int32_u *)v31) {
                *(uint32_u *)v31 = v30;
                *(uint8_t *)(v2 + v18 + 5) = v5;
            }
            v32 = v30 + v15;
            v33 = v20 + 72;
            if (v32 < *(int32_u *)v33) {
                *(uint32_u *)v33 = v32;
                *(uint8_t *)(v2 + v18 + 6) = v5;
            }
            v34 = v32 + v16;
            v35 = v20 + 76;
            if (v34 < *(int32_u *)v35) {
                *(uint32_u *)v35 = v34;
                *(uint8_t *)(v2 + v18 + 7) = v5;
            }
            v36 = v28 + *(uint32_u *)&local_278[12];
            v37 = v20 + 80;
            if (v36 < *(int32_u *)v37) {
                *(uint32_u *)v37 = v36;
                *(uint8_t *)(v2 + v18 + 8) = v5;
            }
            v38 = v14 + v36;
            v39 = v20 + 84;
            if (v38 < *(int32_u *)v39) {
                *(uint32_u *)v39 = v38;
                *(uint8_t *)(v2 + v18 + 9) = v5;
            }
            v40 = v38 + v15;
            v41 = v20 + 88;
            if (v40 < *(int32_u *)v41) {
                *(uint32_u *)v41 = v40;
                *(uint8_t *)(v2 + v18 + 10) = v5;
            }
            v42 = v40 + v16;
            v43 = v20 + 92;
            if (v42 < *(int32_u *)v43) {
                *(uint32_u *)v43 = v42;
                *(uint8_t *)(v2 + v18 + 11) = v5;
            }
            v44 = v36 + (uint32_t)(v11 + 720);
            v45 = v20 + 96;
            if (v44 < *(int32_u *)v45) {
                *(uint32_u *)v45 = v44;
                *(uint8_t *)(v2 + v18 + 12) = v5;
            }
            v46 = v14 + v44;
            v47 = v20 + 100;
            if (v46 < *(int32_u *)v47) {
                *(uint32_u *)v47 = v46;
                *(uint8_t *)(v2 + v18 + 13) = v5;
            }
            v48 = v46 + v15;
            v49 = v20 + 104;
            if (v48 < *(int32_u *)v49) {
                *(uint32_u *)v49 = v48;
                *(uint8_t *)(v2 + v18 + 14) = v5;
            }
            v50 = v48 + v16;
            v51 = v20 + 108;
            if (v50 < *(int32_u *)v51) {
                *(uint32_u *)v51 = v50;
                *(uint8_t *)(v2 + v18 + 15) = v5;
            }
            v52 = v44 + (uint32_t)(v11 + 1008);
            v53 = v20 + 112;
            if (v52 < *(int32_u *)v53) {
                *(uint32_u *)v53 = v52;
                *(uint8_t *)(v2 + v18 + 16) = v5;
            }
            v54 = v14 + v52;
            v55 = v20 + 116;
            if (v54 < *(int32_u *)v55) {
                *(uint32_u *)v55 = v54;
                *(uint8_t *)(v2 + v18 + 17) = v5;
            }
            v56 = v54 + v15;
            v57 = v20 + 120;
            if (v56 < *(int32_u *)v57) {
                *(uint32_u *)v57 = v56;
                *(uint8_t *)(v2 + v18 + 18) = v5;
            }
            v58 = v56 + v16;
            v59 = v20 + 124;
            if (v58 < *(int32_u *)v59) {
                *(uint32_u *)v59 = v58;
                *(uint8_t *)(v2 + v18 + 19) = v5;
            }
            v60 = v52 + (uint32_t)(v11 + 1296);
            v61 = v20 + 128;
            if (v60 < *(int32_u *)v61) {
                *(uint32_u *)v61 = v60;
                *(uint8_t *)(v2 + v18 + 20) = v5;
            }
            v62 = v14 + v60;
            v63 = v20 + 132;
            if (v62 < *(int32_u *)v63) {
                *(uint32_u *)v63 = v62;
                *(uint8_t *)(v2 + v18 + 21) = v5;
            }
            v64 = v62 + v15;
            v65 = v20 + 136;
            if (v64 < *(int32_u *)v65) {
                *(uint32_u *)v65 = v64;
                *(uint8_t *)(v2 + v18 + 22) = v5;
            }
            v66 = v64 + v16;
            v67 = v20 + 140;
            if (v66 < *(int32_u *)v67) {
                *(uint32_u *)v67 = v66;
                *(uint8_t *)(v2 + v18 + 23) = v5;
            }
            v68 = v60 + (uint32_t)(v11 + 1584);
            v69 = v20 + 144;
            if (v68 < *(int32_u *)v69) {
                *(uint32_u *)v69 = v68;
                *(uint8_t *)(v2 + v18 + 24) = v5;
            }
            v70 = v14 + v68;
            v71 = v20 + 148;
            if (v70 < *(int32_u *)v71) {
                *(uint32_u *)v71 = v70;
                *(uint8_t *)(v2 + v18 + 25) = v5;
            }
            v72 = v70 + v15;
            v73 = v20 + 152;
            if (v72 < *(int32_u *)v73) {
                *(uint32_u *)v73 = v72;
                *(uint8_t *)(v2 + v18 + 26) = v5;
            }
            v74 = v72 + v16;
            v75 = v20 + 156;
            if (v74 < *(int32_u *)v75) {
                *(uint32_u *)v75 = v74;
                *(uint8_t *)(v2 + v18 + 27) = v5;
            }
            v76 = v68 + (uint32_t)(v11 + 1872);
            v77 = v20 + 160;
            if (v76 < *(int32_u *)v77) {
                *(uint32_u *)v77 = v76;
                *(uint8_t *)(v2 + v18 + 28) = v5;
            }
            v78 = v76 + v14;
            v79 = v20 + 164;
            if (v78 < *(int32_u *)v79) {
                *(uint32_u *)v79 = v78;
                *(uint8_t *)(v2 + v18 + 29) = v5;
            }
            v80 = v78 + v15;
            v81 = v20 + 168;
            if (v80 < *(int32_u *)v81) {
                *(uint32_u *)v81 = v80;
                *(uint8_t *)(v2 + v18 + 30) = v5;
            }
            v82 = v80 + v16;
            v83 = v20 + 172;
            if (v82 < *(int32_u *)v83) {
                *(uint32_u *)v83 = v82;
                *(uint8_t *)(v2 + v18 + 31) = v5;
            }
            v18 = v18 + 32;
            v17 = (uint32_t)v17 + v19;
            v19 = v19 + 512;
        } while ((uint32_t)v18 != 128);
        v3 = *(uint64_u *)&local_278[32] + 1;
    } while (v3 != *(uint64_u *)&local_278[16]);
    return u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
}

void sub_144d907a0(struct s_144d907a0_0 *a1, int32_t a2)
{
    struct s_144d907a0_32 *v1;
    int32_t v2;
    uint64_t v3;
    void *v4;

    v1 = (struct s_144d907a0_32 *)VCALL(&a1->f0x8_64, 0)(a1, 1, (int64_t)a2 << 5);
    *(uint64_u *)v1 = 0x1f00000000;
    *(uint64_u *)((void *)v1 + 8) = 0x3f00000000;
    v1->f0x10_64 = 0x1f00000000;
    sub_144d90860(*(uint64_u *)(a1->f0x250_64 + 48), v1);
    v2 = (uint32_t)sub_144d90c10(a1, v1, (uint32_t)a2);
    if (v2 >= 1) {
        v3 = 0;
        do {
            sub_144d90da0(a1, v1, (uint32_t)v3);
            v3 = v3 + 1;
            v1 = (void *)v1 + 32;
        } while ((uint32_t)v2 != v3);
    }
    a1->f0x88_32 = v2;
    v4 = (void *)a1->f0x0_64;
    *(uint32_u *)(v4 + 40) = 96;
    *(uint32_u *)(v4 + 44) = v2;
    VCALL(a1, 1)(a1, 1); return;
}

void sub_144d90860(void *a1, struct s_144d90860_1 *a2)
{
    int32_t v1, v2, v3, v4, v5, v6, v7, v19, v26, v33, v38;
    uint64_t v8, v9, v11, v12, v13, v14, v17, v18, v20, v21, v22, v23, v24, v25, v27, v28, v30, v31, v32,
        v34, v37, v40, v48, v49, v51, v52;
    void *v10, *v16, *v35, *v41, *v50;
    int64_t v15, v29, v39;
    uint32_t v36, v42, v43, v44, v45, v46, v47;
    uint8_t local_58[8];
    uint8_t local_50[8];
    uint8_t local_48[8];

    v1 = a2->f0x10_32;
    v2 = a2->f0x8_32;
    v3 = a2->f0x0_32;
    v4 = a2->f0x4_32;
    v5 = a2->f0xc_32;
    *(uint64_u *)local_50 = v1;
    v6 = a2->f0x14_32;
    if (v4 <= v3 || ((v1 > v6) | (v2 > v5)) != 0) {
        v7 = v3;
    } else {
        v8 = *(uint64_u *)local_50;
        *(uint32_u *)local_58 = v5 + 1;
        *(uint32_u *)local_48 = v4 + 1;
        v9 = v3;
        do {
            v10 = (void *)(*(uint64_u *)(a1 + (v9 << 3)) + (((int64_t)v2 << 6) + (v8 << 1)));
            v11 = v2;
            do {
                v12 = 0;
                do {
                    if (*(uint16_u *)(v10 + (v12 << 1)) != 0) {
                        a2->f0x0_32 = v9;
                        v7 = v9;
                        goto L_b11;
                    }
                    v12 = v12 + 1;
                } while ((uint32_t)(v6 - v1 + 1) != (uint32_t)v12);
                v11 = v11 + 1;
                v10 = v10 + 64;
            } while (*(uint32_u *)local_58 != (uint32_t)v11);
            v9 = v9 + 1;
        } while (*(uint32_u *)local_48 != (uint32_t)v9);
        v7 = v3;
    }
L_b11:
    if (v4 <= v7 || ((v1 > v6) | (v2 > v5)) != 0) {
        v13 = (uint32_t)v4;
    } else {
        v14 = *(uint64_u *)local_50;
        *(uint32_u *)local_58 = v5 + 1;
        *(uint64_u *)local_48 = v7;
        v15 = v4;
        for (;;) {
            v16 = (void *)(*(uint64_u *)(a1 + (v15 << 3)) + (((int64_t)v2 << 6) + (v14 << 1)));
            v17 = v2;
            do {
                v18 = 0;
                do {
                    if (*(uint16_u *)(v16 + (v18 << 1)) != 0) {
                        a2->f0x4_32 = v15;
                        v13 = (uint32_t)v15;
                        goto L_b22;
                    }
                    v18 = v18 + 1;
                } while ((uint32_t)(v6 - v1 + 1) != (uint32_t)v18);
                v17 = v17 + 1;
                v16 = v16 + 64;
            } while (*(uint32_u *)local_58 != (uint32_t)v17);
            if (v15 > *(int64_u *)local_48) {
                v15 = v15 - 1;
            } else {
                break;
            }
        }
        v13 = (uint32_t)v4;
    }
L_b22:
    if (v5 <= v2 || ((v1 > v6) | ((int32_t)v13 < v7)) != 0) {
        v19 = v2;
    } else {
        v20 = *(uint64_u *)local_50;
        *(uint32_u *)local_58 = v13 + 1;
        *(uint32_u *)local_48 = v5 + 1;
        v21 = ((int64_t)v2 << 6) + (v20 << 1);
        v22 = v2;
        do {
            v23 = v7;
            do {
                v24 = *(uint64_u *)(a1 + (v23 << 3)) + v21;
                v25 = 0;
                do {
                    if (*(uint16_u *)(v24 + (v25 << 1)) != 0) {
                        a2->f0x8_32 = v22;
                        v19 = v22;
                        goto L_b33;
                    }
                    v25 = v25 + 1;
                } while ((uint32_t)(v6 - v1 + 1) != (uint32_t)v25);
                v23 = v23 + 1;
            } while (*(uint32_u *)local_58 != (uint32_t)v23);
            v22 = v22 + 1;
            v21 = v21 + 64;
        } while (*(uint32_u *)local_48 != (uint32_t)v22);
        v19 = v2;
    }
L_b33:
    if (v5 <= v19 || ((v1 > v6) | ((int32_t)v13 < v7)) != 0) {
        v26 = v5;
    } else {
        v27 = *(uint64_u *)local_50;
        *(uint32_u *)local_58 = v13 + 1;
        *(uint64_u *)local_48 = v19;
        v28 = ((int64_t)v5 << 6) + (v27 << 1);
        v29 = v5;
        for (;;) {
            v30 = v7;
            do {
                v31 = *(uint64_u *)(a1 + (v30 << 3)) + v28;
                v32 = 0;
                do {
                    if (*(uint16_u *)(v31 + (v32 << 1)) != 0) {
                        a2->f0xc_32 = v29;
                        v26 = v29;
                        goto L_b44;
                    }
                    v32 = v32 + 1;
                } while ((uint32_t)(v6 - v1 + 1) != (uint32_t)v32);
                v30 = v30 + 1;
            } while (*(uint32_u *)local_58 != (uint32_t)v30);
            if (v29 > *(int64_u *)local_48) {
                v28 = v28 - 64;
                v29 = v29 - 1;
            } else {
                break;
            }
        }
        v26 = v5;
    }
L_b44:
    if (v6 <= v1 || (int32_t)v13 < v7) {
        v33 = v1;
    } else if (v26 < v19) {
        v33 = v1;
    } else {
        *(uint32_u *)local_58 = v6 + 1;
        do {
            v34 = v7;
            do {
                v35 = (void *)(*(uint64_u *)(a1 + (v34 << 3)) + ((int64_t)v19 << 6) + (*(uint64_u *)local_50 << 1));
                v36 = v26 - v19 + 1;
                do {
                    if (*(uint16_u *)v35 != 0) {
                        v33 = *(uint64_u *)local_50;
                        a2->f0x10_32 = v33;
                        goto L_b56;
                    }
                    v35 = v35 + 64;
                    v36 = v36 - 1;
                } while (v36 != 0);
                v34 = v34 + 1;
            } while ((uint32_t)(v13 + 1) != (uint32_t)v34);
            v37 = *(uint64_u *)local_50 + 1;
            *(uint64_u *)local_50 = v37;
        } while (*(uint32_u *)local_58 != (uint32_t)v37);
        v33 = v1;
    }
L_b56:
    if (v6 <= v33 || (int32_t)v13 < v7) {
        v38 = v6;
    } else if (v26 < v19) {
        v38 = v6;
    } else {
        *(uint32_u *)local_50 = v13 + 1;
        *(uint64_u *)local_58 = v33;
        v39 = v6;
        for (;;) {
            v40 = v7;
            do {
                v41 = (void *)(*(uint64_u *)(a1 + (v40 << 3)) + ((int64_t)v19 << 6) + (v39 << 1));
                v42 = v26 - v19 + 1;
                do {
                    if (*(uint16_u *)v41 != 0) {
                        a2->f0x14_32 = v39;
                        v38 = v39;
                        goto L_b68;
                    }
                    v41 = v41 + 64;
                    v42 = v42 - 1;
                } while (v42 != 0);
                v40 = v40 + 1;
            } while (*(uint32_u *)local_50 != (uint32_t)v40);
            if (v39 > *(int64_u *)local_58) {
                v39 = v39 - 1;
            } else {
                break;
            }
        }
        v38 = v6;
    }
L_b68:
    v43 = ((uint32_t)v13 - v7) << 4;
    v44 = (v26 - v19) * 12;
    v45 = v38 - v33;
    v46 = v45 << 3;
    a2->f0x18_32 = v46 * v46 + v43 * v43 + v44 * v44;
    if ((int32_t)v13 < v7 || v26 < v19) {
        v47 = 0;
        a2->f0x1c_32 = v47;
        return;
    }
    v48 = v19;
    v49 = v7;
    v47 = 0;
    do {
        if (v38 < v33) goto continue_b76;
        v50 = (void *)(*(uint64_u *)(a1 + (v49 << 3)) + ((v48 << 6) + ((int64_t)v33 << 1)));
        v51 = v48;
        do {
            v52 = 0;
            do {
                v47 = v47 + 1 - (*(uint16_u *)(v50 + (v52 << 1)) == 0);
                v52 = v52 + 1;
            } while (v45 + 1 != (uint32_t)v52);
            v51 = v51 + 1;
            v50 = v50 + 64;
        } while ((uint32_t)(v26 + 1) != (uint32_t)v51);
    continue_b76:
        v49 = v49 + 1;
    } while ((uint32_t)v13 + 1 != (uint32_t)v49);
    a2->f0x1c_32 = v47;
    return;
}

int32_t sub_144d90c10(struct s_144d90c10_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v2, v3, v7;
    struct s_144d90c10_32 *v4, *v19;
    struct s_144d90c10_33 *v5;
    uint32_t v6, v8, v9, v10, v11, v14, v16;
    int32_t v12, v13, v17, v20;
    bool v15;
    void *v18;

    if (a3 < 2) {
        return 1;
    }
    v1 = (uint32_t)a3;
    v2 = 1;
    v3 = 2;
    v4 = a2 + 32;
    do {
        if (v3 <= v1) {
            v5 = (struct s_144d90c10_33 *)sub_144d90f30(a2, (uint32_t)v2);
        } else {
            v5 = (struct s_144d90c10_33 *)sub_144d90f60(a2, (uint32_t)v2);
        }
        if (v5 == NULL) {
            return (uint64_t)(uint32_t)v2;
        }
        v6 = v5->f0x14_32;
        v7 = v2 << 5;
        v4->f0x14_32 = v6;
        v8 = v5->f0xc_32;
        v9 = v5->f0x4_32;
        v10 = v5->f0x8_32;
        v11 = v5->f0x0_32;
        v12 = (v9 - v11) << 4;
        v13 = (v8 - v10) * 12;
        *(uint128_u *)v4 = *(uint128_u *)v5;
        v14 = v5->f0x10_32;
        v4->f0x10_32 = v14;
        v15 = v12 <= v13;
        v16 = (int32_t)((v6 - v14) << 3) > (v15 ? v13 : v12) ? 2 : (uint32_t)v15;
        if (v16 == 2) {
            v17 = v14 + v6;
            v18 = (void *)v5 + 20;
            v19 = a2 + v7 + 16;
        } else {
            if (v16 != 1) {
                v17 = v11 + v9;
                v18 = (void *)v5 + 4;
                v19 = v4;
                goto continue_b12;
            }
            v17 = v10 + v8;
            v18 = (void *)v5 + 12;
            v19 = a2 + v7 + 8;
        }
    continue_b12:
        v20 = v17 / 2;
        *(uint32_u *)v18 = v20;
        v19->f0x0_32 = v20 + 1;
        sub_144d90860(*(uint64_u *)(a1->f0x250_64 + 48), v5);
        sub_144d90860(*(uint64_u *)(a1->f0x250_64 + 48), v4);
        v2 = v2 + 1;
        v3 = v3 + 2;
        v4 = (void *)v4 + 32;
    } while (v1 != v2);
    return v1;
}

void sub_144d90da0(struct s_144d90da0_0 *a1, struct s_144d90da0_1 *a2, int32_t a3)
{
    int32_t v1, v2, v3, v4, v5, v6, v7;
    uint32_t v8, v9, v10, v17, v19;
    void *v11, *v15;
    uint64_t v12, v13, v14, v16, v20;
    uint16_t v18;

    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if (v2 <= v1) {
        v3 = a2->f0x8_32;
        v4 = a2->f0xc_32;
        v5 = a2->f0x10_32;
        v6 = a2->f0x14_32;
        if (((v5 > v6) | (v3 > v4)) != 0) {
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = 0;
        } else {
            v11 = *(ptr_u *)(a1->f0x250_64 + 48);
            v12 = v2;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            v10 = 0;
            do {
                v13 = v12 << 3;
                v14 = v3;
                v15 = (void *)(*(uint64_u *)(v11 + v13) + (((int64_t)v3 << 6) + ((int64_t)v5 << 1)));
                do {
                    v16 = 0;
                    v17 = ((int64_t)v5 << 3) + 4;
                    do {
                        v18 = *(uint16_u *)(v15 + (v16 << 1));
                        if (v18 != 0) {
                            v7 = v7 + (uint32_t)v18;
                            v8 = v8 + (uint32_t)(v13 + 4) * v18;
                            v9 = v9 + (uint32_t)((v14 << 2) + 2) * v18;
                            v10 = v10 + v18 * v17;
                        }
                        v16 = v16 + 1;
                        v17 = v17 + 8;
                    } while ((uint32_t)(v6 - v5 + 1) != (uint32_t)v16);
                    v14 = v14 + 1;
                    v15 = v15 + 64;
                } while ((uint32_t)(v4 + 1) != (uint32_t)v14);
                v12 = v12 + 1;
            } while ((uint32_t)(v1 + 1) != (uint32_t)v12);
        }
    } else {
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
    }
    v19 = v7 >> 1;
    v20 = a3;
    *(uint8_t *)(*(uint64_u *)a1->f0x90_64 + v20) = (int32_t)(v8 + v19) / v7;
    *(uint8_t *)(*(uint64_u *)(a1->f0x90_64 + 8) + v20) = (int32_t)(v9 + v19) / v7;
    *(uint8_t *)(*(uint64_u *)(a1->f0x90_64 + 16) + v20) = (int32_t)(v19 + v10) / v7;
    return;
}

void *sub_144d90f30(void *a1, uint64_t a2)
{
    uint64_t v1;
    int32_t v2, v3;
    bool v4;

    if ((int32_t)a2 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        for (;;) {
            v3 = *(uint32_u *)(a1 + 28);
            if (v3 > v2) {
                v4 = *(int32_u *)(a1 + 24) > 0;
                v2 = v4 ? v3 : v2;
                v1 = v4 ? (uint64_t)a1 : v1;
            }
            if ((uint32_t)a2 != 1) {
                a1 = a1 + 32;
                a2 = (uint32_t)a2 - 1;
            } else {
                break;
            }
        }
    }
    return (void *)v1;
}

void *sub_144d90f60(void *a1, uint64_t a2)
{
    uint64_t v1;
    int32_t v2, v3;
    bool v4;

    if ((int32_t)a2 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        for (;;) {
            v3 = *(uint32_u *)(a1 + 24);
            v4 = v3 > v2;
            v1 = v4 ? (uint64_t)a1 : v1;
            if ((uint32_t)a2 != 1) {
                a1 = a1 + 32;
                v2 = v4 ? v3 : v2;
                a2 = (uint32_t)a2 - 1;
            } else {
                break;
            }
        }
    }
    return (void *)v1;
}
