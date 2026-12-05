#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14572d350.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/140095400.h"
#include "unsorted/1400f25f0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1402af490.h"
#include "unsorted/140aa02d0.h"
#include "unsorted/140bec8d0.h"
#include "unsorted/140d04d10.h"
#include "unsorted/1445e0dd0.h"

uint64_t sub_14572d350(struct s_14572d350_0 *a1, uint32_t a2)
{
    struct s_14572d470_0 *v1;
    int64_t v2;
    uint64_t v3;
    struct s_14572d350_32 *v4;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[16];

    local_4c = a2;
    v1 = *(ptr_u *)(a1->f0x20_64 + 48);
    v2 = sub_14572d470(v1, &local_4c);
    if (v2 > -1) {
        v3 = *(uint64_u *)((void *)v1 + (v2 << 5) + 40);
    } else {
        v3 = sub_14572d430(*(uint64_u *)(a1->f0x18_64 + 24), 0);
        v4 = (struct s_14572d350_32 *)a1->f0x20_64;
        *(ptr_u *)local_40 = &local_4c;
        local_48 = v3;
        *(ptr_u *)&local_40[8] = &local_48;
        sub_14572d510((void *)v4 + 48, (void *)v4 + 48, local_40, (uint64_t)(a2 & 0xff) + 0xb8908ffcb768f005 + (((a2 >> 8) & 0xff) + (((a2 >> 16) & 0xff) + (uint64_t)((a2 >> 24) * 0x1003f)) * 0x1003f) * 0x1003f);
    }
    return v3;
}

struct s_14572d430_16 *sub_14572d430(struct s_14572d430_0 *a1, uint64_t a2)
{
    struct s_14572d430_16 *v1;

    v1 = (struct s_14572d430_16 *)sub_140aa0b20((void *)a1 + 168, 24, a1->f0xa8_8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_64 = a2;
        v1->f0x10_64 = 0;
    }
    return v1;
}

uint64_t sub_14572d470(struct s_14572d470_0 *a1, struct s_14572d470_1 *a2)
{
    uint64_t v1, v5, v6;
    void *v2;
    struct s_14572d470_32 *v3;
    uint32_t v4;

    if (a1 == NULL) {
        return 0xffffffffffffffff;
    }
    v1 = ((uint64_t)a2->f0x0_8 + 0xb8908ffcb768f005 + (a2->f0x1_8 + (a2->f0x2_8 + (uint64_t)a2->f0x3_8 * 0x1003f) * 0x1003f) * 0x1003f) & a1->f0x8_64;
    v2 = (void *)a1 + (v1 << 5);
    v3 = v2 + 16;
    if (v3->f0x0_64 == -2 || *(uint64_u *)(v2 + 24) != v1) {
        return 0xffffffffffffffff;
    }
    v4 = a2->f0x0_32;
    v5 = v1;
    v6 = v1;
    for (;;) {
        if (v5 == v1 && v3->f0x10_32 == v4) {
            return v6;
        }
        v6 = v3->f0x0_64;
        if (v6 == -1) break;
        v3 = (void *)a1 + 16 + (v6 << 5);
        v5 = *(uint64_u *)((void *)v3 + 8);
    }
    return 0xffffffffffffffff;
}

void sub_14572d510(void *a1, void *a2, struct s_14572d510_2 *a3, uint64_t a4)
{
    struct s_14572d510_32 *v1;
    uint64_t v2, v3, v6, v8, v10, v11;
    void *v4, *v5, *v7, *v9, *v12;

    sub_14572d600(a1, a2);
    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = a4 & v2;
    v4 = (void *)v1 + (v3 << 5);
    v5 = v4 + 16;
    v6 = *(uint64_u *)v5;
    if (v6 != -2) {
        v7 = (void *)v1 + 16;
        v8 = v3;
        do {
            v8 = (v8 + 1) & v2;
            v9 = v7 + (v8 << 5);
        } while (*(uint64_u *)v9 != -2);
        v10 = *(uint64_u *)(v4 + 24);
        if (v10 != v3) {
            v11 = v10;
            do {
                v12 = v7 + (v11 << 5);
                v11 = *(uint64_u *)v12;
            } while (v11 != v3);
            *(uint64_u *)v9 = v6;
            *(uint64_u *)(v9 + 8) = v10;
            *(uint32_u *)(v9 + 16) = *(uint32_u *)(v4 + 32);
            *(uint64_u *)(v9 + 24) = *(uint64_u *)(v4 + 40);
            *(uint64_u *)v12 = v8;
            v8 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v9 = v6;
            *(uint64_u *)(v9 + 8) = v3;
            *(uint32_u *)(v9 + 16) = *(uint32_u *)(v4 + 32);
            *(uint64_u *)(v9 + 24) = *(uint64_u *)(v4 + 40);
        }
        *(uint32_u *)(v4 + 32) = *(uint32_u *)a3->f0x0_64;
        *(uint64_u *)(v4 + 40) = *(uint64_u *)a3->f0x8_64;
        *(uint64_u *)v5 = v8;
    } else {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint32_u *)(v4 + 32) = *(uint32_u *)a3->f0x0_64;
        *(uint64_u *)(v4 + 40) = *(uint64_u *)a3->f0x8_64;
    }
    *(uint64_u *)(v4 + 24) = v3;
    return;
}

void sub_14572d600(void *a1, uint64_t a2)
{
    struct s_14572d600_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        sub_14572d640(a1, a2, 8); return;
    }
    v2 = v1->f0x8_64;
    if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
        sub_14572d640(a1, a2, (v2 + 1) << 1); return;
    }
    return;
}

void sub_14572d640(void *a1, uint64_t a2, void *a3)
{
    struct s_14572d640_32 *v1, *v17, *v30;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v18, v24, v31, v32, v33;
    void *v4, *v6, *v16, *v22, *v34, *v35, *v36;
    uint8_t v9;
    uint128_t v19, v21, v23, v25, v28;
    v256_t v20, v26, v27, v29;
    uint64_t local_88;
    uint32_t local_7c;

    if (a3 == NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = (void *)v1 + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = v4 + 32;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = *(ptr_u *)&g_14abcc310;
        VCALL(v6, 12)(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a3 < 8) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if ((uint64_t)a3 > 0x100000000000000) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if ((uint64_t)a3 > 0x1000000) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = *(ptr_u *)&g_14abcc310;
        local_7c = 341;
        v17 = (struct s_14572d640_32 *)VCALL(v16, 14)(v16, a2, (v7 << 5) | 0x10, &local_7c);
        v18 = v7 - 1;
        local_88 = (uint64_t)v17;
        v17->f0x0_64 = 0;
        v19 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v17->f0x8_64 = v18;
        v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v21 = u128(0x1, 0x0);
        v22 = (void *)v17 + 112;
        v23 = u128(0x3, 0x2);
        v24 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v25 = v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v25 & 1) != 0) {
                *(uint64_u *)(v22 - 96) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v25, v25, 2, 2, 2, 2) ^ v19) >> 32) & 1) != 0) {
                *(uint64_u *)(v22 - 64) = 0xfffffffffffffffe;
            }
            v26 = concat256_128(v23, v21);
            v27 = v_sgt64x4(xor256(v26, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v28 = extract64_256(v27, 128);
            if (((uint8_t)((v_shuffle64x2(v28, v28, 0, 0) ^ v19) >> 64) & 1) != 0) {
                *(uint64_u *)(v22 - 32) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v27, 128), extract128_256(v27, 128), 2, 2, 2, 2) ^ v19) >> 96) & 1) != 0) {
                *(uint64_u *)v22 = 0xfffffffffffffffe;
            }
            v29 = v_add64x4(v26, v256(0x4, 0x4, 0x4, 0x4));
            v21 = trunc128_256(v29);
            v22 = v22 + 128;
            v23 = extract128_256(v29, 128);
            v24 = v24 - 4;
        } while (v24 != 0);
        v30 = *(ptr_u *)a1;
        if (v30 == NULL) {
            *(ptr_u *)a1 = v17;
            return;
        }
        v31 = v30->f0x8_64;
        v32 = 32;
        v33 = 0;
        do {
            v34 = (void *)(*(uint64_u *)a1 + v32);
            v35 = v34 - 16;
            if (*(uint64_u *)v35 != -2) {
                sub_1445e3c10(&local_88, a2, v34, (uint64_t)*(uint8_t *)v34 + 0xb8908ffcb768f005 + (*(uint8_t *)(v34 + 1) + (*(uint8_t *)(v34 + 2) + (uint64_t)*(uint8_t *)(v34 + 3) * 0x1003f) * 0x1003f) * 0x1003f);
                *(uint64_u *)v35 = 0xfffffffffffffffe;
            }
            v33 = v33 + 1;
            v32 = v32 + 32;
        } while (v33 <= v31);
        v36 = *(ptr_u *)&g_14abcc310;
        VCALL(v36, 12)(v36, *(uint64_u *)a1);
        v17 = (struct s_14572d640_32 *)local_88;
        *(ptr_u *)a1 = v17;
    }
    return;
}
