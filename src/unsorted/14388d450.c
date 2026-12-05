#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14388d450.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14015d3a0.h"
#include "unsorted/14015d4d0.h"
#include "unsorted/140266500.h"
#include "unsorted/1413b3550.h"
#include "unsorted/1418927b0.h"
#include "unsorted/1420b1f50.h"
#include "unsorted/14388a330.h"
#include "unsorted/143d63cf0.h"
#include "unsorted/144118d10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e4f2e0.h"
#include "unsorted/14515d9e0.h"
#include "unsorted/14546b690.h"
#include "unsorted/145d96750.h"

int32_t sub_14388d450(struct s_14388d450_0 *a1, struct s_14388d450_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v5;
    struct s_14388d450_32 *v2;
    struct s_14388d450_33 *v3;
    struct s_14388d450_34 *v4;
    uint64_t v6, v7, v9, v10;
    void *v8;
    uint32_t local_48;
    uint8_t local_40[4];
    uint8_t local_3c[4];

    if ((uint8_t)(a1->f0xfa_8 - 5) < 2) {
        v1 = 3;
        return (uint64_t)v1;
    }
    v2 = (struct s_14388d450_32 *)sub_144e4f2e0(a1->f0x9c_32);
    if (v2 == NULL) {
        v2 = (struct s_14388d450_32 *)sub_145d97620(*(uint64_u *)&g_14ab56e30, a1);
        if (v2 == NULL) {
            v1 = 1;
            return (uint64_t)v1;
        }
    }
    v3 = (struct s_14388d450_33 *)v2->f0xd8_64;
    if (((v3 != NULL) & (v2->f0x121_8 >> 2)) != 1) {
        v1 = 3;
        return (uint64_t)v1;
    }
    v4 = (struct s_14388d450_34 *)sub_144dc3fe0(a2->f0x9c_32);
    if (v4 == NULL) {
        v4 = (struct s_14388d450_34 *)sub_145d97690(*(uint64_u *)&g_14ab56e30, a2);
        if (v4 == NULL) {
            v1 = 2;
            return (uint64_t)v1;
        }
    }
    if ((uint8_t)sub_1413b3550(a2, (void *)v3 + 48, 0) == 0) {
        v1 = 4;
        return (uint64_t)v1;
    }
    v5 = a5;
    if (v5 == 0) {
        v6 = v3->f0x30_32;
        v7 = v4->f0x18_32;
        v8 = (void *)v4->f0x20_64;
        local_48 = 0;
        v9 = (uint64_t)local_3c;
    } else {
        v6 = v3->f0x30_32;
        v7 = v4->f0x18_32;
        v8 = (void *)v4->f0x20_64;
        local_48 = v5;
        v9 = (uint64_t)local_40;
    }
    sub_1418927b0(v7, v8, v9, v6, local_48);
    v10 = sub_14388d5a0(v2, v4, a3, a4, *(uint32_u *)v9);
    return v10;
}

int32_t sub_14388d5a0(struct s_14388d5a0_0 *a1, struct s_14388d5a0_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint64_t v1, v6, v7, v12, v15, v17, v20;
    struct s_14388d5a0_32 *v2;
    uint32_t v3, v5, v11, v18, v21, v22, v25, v26, v29, v30, v31, v32, v35;
    void *v4, *v8, *v9, *v13, *v14, *v19, *v23, *v27;
    struct s_140266500_0 *v10;
    uint16_t v16;
    uint128_t v24, v28;
    bool v33;
    float v34;
    uint8_t local_98[64];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((uint8_t)(*(uint8_t *)(v1 + 250) - 5) < 2) {
        return 3;
    }
    v2 = (struct s_14388d5a0_32 *)a1->f0xd8_64;
    if (v2 == NULL) {
        v3 = 5;
    } else {
        if ((int32_t)a4 < 0 || v2->f0x1c4_32 <= a4) {
            return 6;
        }
        v4 = (void *)a2->f0x40_64;
        if (v4 != NULL) {
            if ((uint64_t)v4 != v1) {
                return 7;
            }
        }
        v5 = *(uint32_u *)(v1 + 156);
        if ((uint8_t)sub_14515d9e0(*(uint8_t *)(v1 + 48), v5) != 0) {
            if (sub_144dc40b0(v5) == 0) {
                return 8;
            }
        }
        v6 = (uint64_t)a4 * 656;
        v7 = v2->f0x1c8_64 + v6;
        v8 = (void *)(v7 + 232);
        if (*(uint64_u *)v8 != 0) {
            return 8;
        }
        v9 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
        if (v1 == (uint64_t)v9) {
            v3 = 9;
        } else {
            v10 = (struct s_140266500_0 *)VCALL(v9, 21)(v9);
            if (v10 == NULL) {
                v3 = 13;
            } else {
                v11 = a5;
                v12 = (uint32_t)sub_144118d10(a2->f0x18_32, a2->f0x20_64, v10, v11, *(uint32_u *)(v2->f0x1c8_64 + v6 + 144));
                *(uint64_u *)local_98 = 0x3f800000;
                *(uint64_u *)&local_98[8] = 0;
                *(uint64_u *)&local_98[16] = 0x3f80000000000000;
                *(uint64_u *)&local_98[24] = 0;
                *(uint64_u *)&local_98[32] = 0;
                *(uint64_u *)&local_98[40] = 0x3f800000;
                *(uint128_t *)&local_98[48] = 0;
                v13 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
                VCALL(v13, 28)(v13, v12, local_98);
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_98)) & 7) == 0) {
                    return 14;
                }
                sub_14388a330(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0.3f);
                sub_143d63cf0(v7 + 160);
                sub_14546b690(v8, a2->f0x8_64 & 0xfffffffffffffff0);
                v14 = (void *)(v7 + 224);
                if (*(uint32_u *)v14 != v11) {
                    *(uint32_u *)v14 = v11;
                }
                if ((a3 & 1) != 0) {
                    *(uint8_t *)(v7 + 240) = 1;
                } else {
                    *(uint8_t *)(v7 + 240) = 0;
                    v15 = v2->f0x1c8_64 + v6 + 304;
                    *(uint8_t *)v15 = *(uint8_t *)v15 & 0xfd;
                }
                sub_14015d4d0(a2);
                sub_1420b1f50(a2, a1->f0x8_64 & 0xfffffffffffffff0);
                a2->f0x190_8 = 1;
                v16 = v2->f0xe0_16;
                if (v16 == 0) {
                    v17 = 0;
                } else {
                    v18 = a2->f0x10_32;
                    v19 = (void *)v2->f0xd8_64;
                    v20 = 0;
                    while (*(uint32_u *)v19 != v18) {
                        v20 = v20 + 1;
                        if (v16 == v20) {
                            v20 = 0;
                            break;
                        }
                        v19 = v19 + 80;
                    }
                    v17 = (uint32_t)v20;
                }
                v21 = a2->f0x18_32;
                if (v21 == 0) {
                    v22 = 0xffffffff;
                    v23 = (void *)a2->f0x20_64;
                } else {
                    v23 = (void *)a2->f0x20_64;
                    v24 = (uint8_t)v11 & 0x7f;
                    v25 = v11 >> 7;
                    for (;;) {
                        v26 = v25 & (v21 - 1);
                        v27 = v23 + (uint64_t)v26 * 1808;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v29 != 0) {
                            v30 = (uint16_t)v29;
                            do {
                                v31 = ctz32(v30);
                                if (*(uint32_u *)(v27 + 16 + (uint64_t)v31 * 112) == v11) {
                                    v22 = v31 | (v26 << 4);
                                    goto break_b39;
                                }
                                v32 = (v30 - 1) & v30;
                                v30 = v32;
                            } while (v30 != 0);
                        }
                        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) {
                            v22 = 0xffffffff;
                            break;
                        }
                        v25 = v26 + 1;
                    }
                }
            break_b39:
                v33 = v22 == -1;
                v34 = *(float_u *)((v33 ? 0 : (v33 ? 0 : (uint64_t)(v22 & 0xf) * 112 + ((uint64_t)(v22 >> 4) * 1808 + (uint64_t)v23) + 16) + 16) + 80);
                if (v34 > 0.0f) {
                    v35 = as_u32(v34);
                } else {
                    v35 = *(uint32_u *)(v2->f0xd8_64 + v17 * 80 + 4);
                }
                *(uint32_u *)(v2->f0x1c8_64 + v6 + 336) = v35;
                v3 = 0;
            }
        }
    }
    return v3;
}
