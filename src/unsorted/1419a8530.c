#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419a8530.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1405ec360.h"
#include "unsorted/14157c450.h"
#include "unsorted/1419928f0.h"
#include "unsorted/141f6e8f0.h"
#include "unsorted/14415c8a0.h"
#include "unsorted/14415cbb0.h"
#include "unsorted/14415ce70.h"
#include "unsorted/14415cf60.h"
#include "unsorted/14415cf70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1457f5840.h"
#include "unsorted/1457f5850.h"

void sub_1419a8530(struct s_1419a8530_0 *a1)
{
    uint64_t rbp;
    void *v1, *v5, *v10, *v11, *v15, *v17, *v19, *v22, *v23, *v27, *v28, *v30, *v35;
    uint16_t v2, v4, v18;
    uint32_t v3, v7, v14;
    uint64_t v6, v16, v20, v24, v25, v26, v29, v31, v32, v33, v34;
    uint128_t v8, v9, v12, v13;
    uint8_t v21;
    struct s_1419a88c0_0 *v36;
    uint8_t local_d0[24];
    uint8_t local_b8[12];

    a1->f0x1bc_8 = a1->f0x178_16 > 32;
    v1 = (void *)a1->f0x180_64;
    v2 = a1->f0x188_16;
    if (v2 != 0) {
        *(ptr_u *)&local_d0[16] = v1 + ((uint64_t)v2 << 2);
        do {
            v3 = *(uint32_u *)v1;
            *(uint64_u *)local_d0 = 0;
            *(uint32_u *)&local_d0[8] = 0;
            v4 = a1->f0x178_16;
            if (v4 == 0) goto continue_b40;
            v5 = (void *)a1->f0x170_64;
            v6 = 0;
            v7 = 0;
            v8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v9 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            v10 = NULL;
            do {
                v11 = *(ptr_u *)(v5 + v6);
                if (*(uint32_u *)v11 != v3) goto continue_b33;
                v12 = *(uint128_t *)(v11 + 16);
                v13 = *(uint128_t *)(v11 + 32);
                if ((uint16_t)v7 == *(uint16_u *)&local_d0[10]) {
                    sub_141f6e8f0(local_d0, (uint64_t)(uint16_t)v7 + 16, (uint16_t)v7);
                    v7 = *(uint16_u *)&local_d0[8];
                    v10 = *(ptr_u *)local_d0;
                }
                v14 = v7 + 1;
                *(uint16_u *)&local_d0[8] = v14;
                *(ptr_u *)(v10 + ((uint64_t)(uint16_t)v7 << 3)) = v11;
                v7 = v14;
                v8 = v_fmin_x86_32x4(v12, v8);
                v9 = v_fmax_x86_32x4(v13, v9);
            continue_b33:
                v6 = v6 + 8;
            } while ((uint32_t)v4 << 3 != v6);
            v15 = *(ptr_u *)local_d0;
            if ((uint16_t)v7 != 0) {
                v16 = 0;
                do {
                    v17 = *(ptr_u *)(v15 + v16);
                    v16 = v16 + 8;
                    *(uint128_t *)(v17 + 16) = v8;
                    *(uint128_t *)(v17 + 32) = v9;
                } while ((uint32_t)(uint16_t)v7 << 3 != v16);
            }
            if (v15 != NULL && *(uint16_u *)&local_d0[10] != 0) {
                sub_144d9c130(v15);
            }
        continue_b40:
            v1 = v1 + 4;
        } while ((uint64_t)v1 != *(uint64_u *)&local_d0[16]);
        v1 = (void *)a1->f0x180_64;
        rbp = v3;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x180_64 = 0;
    a1->f0x188_32 = 0;
    if (a1->f0x1bc_8 == 0) {
        return;
    }
    v18 = a1->f0x178_16;
    if (v18 == 0) {
        v19 = NULL;
        v20 = 0;
        v21 = 1;
    } else {
        *(ptr_u *)&local_d0[16] = a1;
        v22 = (void *)a1->f0x170_64;
        v23 = v22;
        v24 = 0;
        v25 = 0;
        v19 = NULL;
        v26 = 0;
        do {
            v27 = *(ptr_u *)v23;
            if (v24 != (uint32_t)v25) goto continue_b6;
            v25 = v24 + 16;
            v28 = (void *)sub_144d9c140(16, v25 << 5);
            if (v24 != 0) {
                v29 = 0;
                do {
                    v30 = v28 + v29;
                    if (v30 != NULL) {
                        v31 = (uint64_t)v19 + 16 + v29;
                        *(uint128_t *)v30 = *(uint128_t *)(v31 - 16);
                        *(uint128_t *)(v30 + 16) = *(uint128_t *)v31;
                    }
                    v29 = v29 + 32;
                } while (v26 != v29);
            }
            v32 = 0;
            do {
                v33 = (uint64_t)v28 + v26 + v32;
                if (v33 != 0) {
                    *(uint64_u *)v33 = 0x7f7fffff7f7fffff;
                    *(uint64_u *)((void *)v33 + 8) = 0x7f7fffff7f7fffff;
                    *(uint64_u *)(v33 + 16) = 0xff7fffffff7fffff;
                    *(uint64_u *)((void *)(v33 + 16) + 8) = 0xff7fffffff7fffff;
                }
                v32 = v32 + 32;
            } while (v32 != 512);
            if (v19 != NULL) {
                sub_144d9c130(v19);
            }
            v19 = v28;
        continue_b6:
            v20 = v24 + 1;
            v34 = v24 << 5;
            v23 = v23 + 8;
            v35 = v19 + v34;
            *(uint128_t *)v35 = *(uint128_t *)(v27 + 16);
            *(uint128_t *)(v35 + 16) = *(uint128_t *)(v27 + 32);
            v24 = v20;
            v26 = v26 + 32;
        } while ((uint64_t)v23 != (uint64_t)v22 + ((uint64_t)v18 << 3));
        a1 = *(ptr_u *)&local_d0[16];
        v21 = (uint32_t)v25 == 0;
    }
    v36 = (struct s_1419a88c0_0 *)sub_144f97130(24);
    if (v36 != NULL) {
        *(ptr_u *)local_b8 = v19;
        *(uint32_u *)&local_b8[8] = v20;
        sub_1419a88c0(v36, local_b8);
    }
    a1->f0x140_64 = (uint64_t)v36;
    if ((v21 | (v19 == NULL)) == 0) {
        sub_144d9c130(v19); return;
    }
    return;
}

struct s_1419a88c0_0 *sub_1419a88c0(struct s_1419a88c0_0 *a1, struct s_1419a88c0_1 *a2)
{
    uint32_t v1, v2, v8, v10, v12;
    void *v3, *v5, *v15, *v16;
    uint64_t v4, v6, v9, v11, v13, v17, v18, v19;
    struct s_1419a88c0_32 *v7;
    uint128_t v14;
    uint8_t local_58[56];

    *(uint128_u *)a1 = 0;
    a1->f0x10_8 = 1;
    v1 = a2->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a2->f0x0_64;
        v4 = 0;
        v2 = 0;
        do {
            v5 = v3 + v4;
            v2 = v2 + ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v5, *(uint128_u *)(v5 + 16))) & 7) == 0);
            v4 = v4 + 32;
        } while ((uint64_t)v1 << 5 != v4);
    }
    a1->f0x11_8 = v2 != 0;
    v6 = v2 + (v2 == 0);
    v7 = (struct s_1419a88c0_32 *)sub_1457f5850(v6);
    v8 = a2->f0x8_32;
    if (v8 != 0) {
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = v8;
        do {
            v13 = a2->f0x0_64 + (v9 << 3);
            v14 = *(uint128_t *)v13;
            v15 = (void *)(v13 + 16);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v14, *(uint128_u *)v15)) & 7) == 0) {
                v16 = (void *)v7 + (uint64_t)v10 * 48;
                *(uint128_t *)v16 = v14;
                *(uint128_t *)(v16 + 16) = *(uint128_t *)v15;
                *(uint64_u *)(v16 + 32) = (uint32_t)v9 & 0xfffffffc;
                v12 = a2->f0x8_32;
                v10 = v10 + 1;
            }
            v11 = v11 + 1;
            v9 = v9 + 4;
        } while (v11 < v12);
    }
    if (a1->f0x11_8 == 0) {
        v7->f0x20_64 = 0;
        *(v256_u *)v7 = v256(0, 0, 0, 0);
    }
    sub_14157c700(local_58, v7, (void *)v7 + v6 * 48);
    if (a1->f0x10_8 == 0) {
        v17 = sub_14415d030(local_58, sub_14415cfe0, 0);
    } else {
        v18 = sub_1457f5840(16);
        *(uint64_u *)&g_1499fd358 = v18;
        *(uint32_u *)&g_1499fd360 = 0;
        sub_1419a8a90(local_58, 0);
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        v19 = sub_1457f5840((int64_t)*(int32_u *)&g_1499fd360);
        a1->f0x0_64 = v19;
        *(uint64_u *)&g_1499fd358 = v19;
        *(uint32_u *)&g_1499fd360 = 0;
        v17 = sub_1419a8ce0(local_58, 0);
    }
    a1->f0x8_64 = v17;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    return a1;
}

void *sub_1419a8a90(struct s_1419a8a90_0 *a1, int32_t a2)
{
    void *v1, *v2;
    uint32_t v3, v7;
    v256_t v4, v16;
    uint64_t v5, v6, v8, v14, v15, v17, v18, v20, v21;
    float v9, v11;
    uint128_t v10;
    uint8_t v12;
    int32_t v13;
    struct s_1419a8a90_32 *v19;
    uint8_t local_3d8[32];
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint8_t local_398[48];
    uint8_t local_368[48];

    *(uint32_u *)&g_1499fd360 = *(uint32_u *)&g_1499fd360 + 1;
    v1 = (void *)(((int64_t)a2 << 9) + *(uint64_u *)&g_1499fd358);
    sub_14415ce70(v1);
    v2 = (void *)a1->f0x20_64;
    v3 = ((int64_t)(a1->f0x28_64 - (uint64_t)v2) >> 4) * -6148914691236517205;
    if ((int32_t)v3 > 16) {
        v4 = *(v256_u *)a1;
        *(v256_u *)&local_368[16] = *(v256_u *)((void *)a1 + 16);
        *(v256_u *)local_368 = v4;
        v5 = 1;
        for (;;) {
            v6 = (uint64_t)&local_368[40];
            v7 = 0xffffffff;
            v8 = 0;
            v9 = -3.4028235e38f;
            do {
                v10 = *(uint128_t *)(v6 - 40);
                local_3b8 = *(uint128_t *)(v6 - 24);
                local_3a8 = v10;
                sub_14415d280(&local_3a8, &local_3b8, local_398);
                v11 = as_f32((uint32_t)*(uint128_t *)local_398);
                v12 = ((int32_t)((uint32_t)((*(uint64_u *)v6 - *(uint64_u *)(v6 - 8)) >> 4) * 0xaaaaaaab) > 16) & (v11 > v9);
                v13 = v12 == 0 ? v7 : (uint32_t)v8;
                if (v12 != 0) {
                    v9 = v11;
                }
                v8 = v8 + 1;
                v6 = v6 + 48;
                v7 = v13;
            } while (v5 != v8);
            if (v13 == -1) break;
            v14 = (uint64_t)local_3d8 + (int64_t)v13 * 48;
            v15 = v14 + 112;
            sub_14157c450(v15, local_398, local_3d8 + v5 * 48 + 112);
            v16 = *(v256_u *)local_398;
            *(v256_u *)(v14 + 128) = *(v256_u *)&local_398[16];
            *(v256_u *)v15 = v16;
            if (v5 == 15) {
                v5 = 16;
                break;
            }
            v5 = v5 + 1;
        }
        sub_14415cbb0(v1, local_368, (uint32_t)v5);
        v17 = (uint64_t)local_368;
        v18 = 0;
        do {
            v19 = *(ptr_u *)(v17 + 32);
            if ((int32_t)((uint32_t)((*(uint64_u *)(v17 + 40) - (uint64_t)v19) >> 4) * 0xaaaaaaab) > 1) {
                *(uint64_u *)(v1 + (v18 << 3) + 384) = sub_1419a8a90(v17, (uint32_t)(a2 + 1));
            } else {
                sub_14415cf60(v1, (uint32_t)v18, v19->f0x20_64);
            }
            v18 = v18 + 1;
            v17 = v17 + 48;
        } while ((uint32_t)v5 != v18);
    } else {
        sub_14415c8a0(v1, v2, v3);
        if ((int32_t)v3 >= 1) {
            v20 = 0;
            v21 = 32;
            do {
                sub_14415cf60(v1, (uint32_t)v20, *(uint64_u *)(a1->f0x20_64 + v21));
                v20 = v20 + 1;
                v21 = v21 + 48;
            } while ((v3 & 0x7fffffff) != v20);
        }
    }
    return v1;
}

void *sub_1419a8ce0(struct s_1419a8ce0_0 *a1, uint32_t a2)
{
    int32_t v1, v14;
    void *v2, *v3;
    uint32_t v4, v8;
    v256_t v5, v17;
    uint64_t v6, v7, v9, v15, v16, v18, v19, v21, v22;
    float v10, v12;
    uint128_t v11;
    uint8_t v13;
    struct s_1419a8ce0_32 *v20;
    uint8_t local_3d8[32];
    uint128_t local_3b8;
    uint128_t local_3a8;
    uint8_t local_398[48];
    uint8_t local_368[48];

    v1 = *(uint32_u *)&g_1499fd360;
    v2 = (void *)(((int64_t)v1 << 9) + *(uint64_u *)&g_1499fd358);
    *(uint32_u *)&g_1499fd360 = v1 + 1;
    sub_14415ce70(v2);
    v3 = (void *)a1->f0x20_64;
    v4 = ((int64_t)(a1->f0x28_64 - (uint64_t)v3) >> 4) * -6148914691236517205;
    if ((int32_t)v4 > 16) {
        v5 = *(v256_u *)a1;
        *(v256_u *)&local_368[16] = *(v256_u *)((void *)a1 + 16);
        *(v256_u *)local_368 = v5;
        v6 = 1;
        for (;;) {
            v7 = (uint64_t)&local_368[40];
            v8 = 0xffffffff;
            v9 = 0;
            v10 = -3.4028235e38f;
            do {
                v11 = *(uint128_t *)(v7 - 40);
                local_3b8 = *(uint128_t *)(v7 - 24);
                local_3a8 = v11;
                sub_14415d280(&local_3a8, &local_3b8, local_398);
                v12 = as_f32((uint32_t)*(uint128_t *)local_398);
                v13 = ((int32_t)((uint32_t)((*(uint64_u *)v7 - *(uint64_u *)(v7 - 8)) >> 4) * 0xaaaaaaab) > 16) & (v12 > v10);
                v14 = v13 == 0 ? v8 : (uint32_t)v9;
                if (v13 != 0) {
                    v10 = v12;
                }
                v9 = v9 + 1;
                v7 = v7 + 48;
                v8 = v14;
            } while (v6 != v9);
            if (v14 == -1) break;
            v15 = (uint64_t)local_3d8 + (int64_t)v14 * 48;
            v16 = v15 + 112;
            sub_14157c450(v16, local_398, local_3d8 + v6 * 48 + 112);
            v17 = *(v256_u *)local_398;
            *(v256_u *)(v15 + 128) = *(v256_u *)&local_398[16];
            *(v256_u *)v16 = v17;
            if (v6 == 15) {
                v6 = 16;
                break;
            }
            v6 = v6 + 1;
        }
        sub_14415cbb0(v2, local_368, (uint32_t)v6);
        v18 = (uint64_t)local_368;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(v18 + 32);
            if ((int32_t)((uint32_t)((*(uint64_u *)(v18 + 40) - (uint64_t)v20) >> 4) * 0xaaaaaaab) > 1) {
                *(uint64_u *)(v2 + (v19 << 3) + 384) = sub_1419a8ce0(v18, a2 + 1);
            } else {
                sub_14415cf60(v2, (uint32_t)v19, v20->f0x20_64);
            }
            v19 = v19 + 1;
            v18 = v18 + 48;
        } while ((uint32_t)v6 != v19);
    } else {
        sub_14415c8a0(v2, v3, v4);
        if ((int32_t)v4 >= 1) {
            v21 = 0;
            v22 = 32;
            do {
                sub_14415cf60(v2, (uint32_t)v21, *(uint64_u *)(a1->f0x20_64 + v22));
                v21 = v21 + 1;
                v22 = v22 + 48;
            } while ((v4 & 0x7fffffff) != v21);
        }
    }
    return v2;
}
