#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e25c50.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14007a980.h"
#include "unsorted/14087d240.h"
#include "unsorted/140e1df90.h"
#include "unsorted/142848340.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14526e340.h"

void sub_141e25c50(struct s_141e25c50_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v17;
    void *v2, *v8, *v11, *v14;
    uint64_t v6, v7, v9, v12, v13, v15, v16, v18, v20;
    struct s_141e25c50_32 *v19;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[40];

    v1 = a1->f0x158_32;
    v2 = (void *)a1->f0x160_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v7 == v6) {
        return;
    }
    *(ptr_u *)&local_68[32] = a1;
    *(ptr_u *)&local_68[24] = (void *)a1 + 344;
    *(uint64_u *)local_70 = 0;
    v8 = NULL;
    v9 = v7 + 16;
    v10 = 0;
    for (;;) {
        v11 = v2 + v9;
        v12 = *(uint64_u *)v11;
        v13 = *(uint64_u *)(v11 + 8);
        *(uint64_u *)local_68 = v12;
        *(uint64_u *)&local_68[8] = v13;
        if (v12 != 0) {
            if (sub_14526e340(local_68) != 0) goto L_b8;
        }
        local_78 = v10;
        if (v10 != *(uint32_u *)local_70) {
            v14 = v8;
        } else {
            v15 = (v10 < 2 ? 1 : v10 >> 1) + v10;
            *(uint64_u *)local_70 = v15;
            v14 = (void *)sub_144d9c140(4, v15 << 4);
            if (v10 != 0) {
                v16 = local_78;
                local_80 = (uint64_t)v14;
                memcpy(v14, v8, v16 << 4);
                v14 = (void *)local_80;
            }
            if (v8 != NULL) {
                local_80 = (uint64_t)v14;
                sub_144d9c130(v8);
                v14 = (void *)local_80;
            }
        }
        *(uint128_u *)(v14 + (local_78 << 4)) = *(uint128_u *)v11;
        v8 = v14;
        v10 = v10 + 1;
    L_b8:
        if (v4 == v3) {
            v17 = v3;
        } else {
            v17 = v4 + 1;
            for (;;) {
                if (v17 >= v3) {
                    if (v17 == v3) {
                        v17 = v3;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 528 + (v17 & 0xf)))) break;
                v17 = v17 + 1;
            }
        }
        v9 = (uint64_t)(v17 >> 4) * 528 + ((v17 & 0xf) << 5) + 16;
        if (v9 != v6 + 16) goto continue_141e25d80;
        if (v10 == 0) {
            if (v8 != NULL) {
                sub_144d9c130(v8); return;
            }
            return;
        }
        v18 = 0;
        for (;;) {
            v19 = *(ptr_u *)&local_68[32];
            *(uint128_t *)local_68 = *(uint128_u *)(v8 + v18);
            v20 = sub_141e25ee0(v19->f0x158_32, v19->f0x160_64, local_68);
            if ((uint32_t)v20 != -1) {
                sub_141e25fc0(*(uint64_u *)&local_68[24], (uint32_t)v20);
            }
            v18 = v18 + 16;
            if ((uint64_t)v10 << 4 == v18) break;
        }
        if (v8 != NULL) {
            sub_144d9c130(v8); return;
        }
        return;
    continue_141e25d80:
        v4 = v17;
    }
}

int32_t sub_141e25ee0(uint32_t a1, void *a2, struct s_141e25ee0_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v11, v12, v13, v15, v16;
    uint128_t v6, v10;
    void *v9;
    uint64_t v14;
    uint64_t local_48;

    if (a1 == 0) {
        return 0xffffffff;
    }
    sub_140e1e360(a3, 4, &local_48);
    v1 = local_48;
    v2 = a3->f0x4_32;
    v3 = a3->f0x8_32;
    v4 = a3->f0xc_32;
    v5 = a3->f0x0_32;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & (a1 - 1);
        v9 = a2 + (uint64_t)v8 * 528;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                v14 = (uint64_t)v9 + 16 + (v13 << 5);
                if (*(uint32_u *)v14 == v5 && *(uint32_u *)(v14 + 4) == v2 && *(uint32_u *)(v14 + 8) == v3 && *(uint32_u *)(v14 + 12) == v4) {
                    return v13 | (v8 << 4);
                }
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v16 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    return v16;
}

void sub_141e25fc0(struct s_141e25fc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v14, v20, v21;
    uint64_t v4, v6, v13, v15, v16, v17, v18, v22, v25, v26, v27, v29;
    void *v5, *v7, *v23, *v24, *v28;
    uint128_t v8, v19;
    struct s_140e1e360_0 *v12;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;

    local_78 = (uint64_t)a1;
    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 528;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            local_7c = v3;
            local_70 = v6;
            local_68 = (uint64_t)v5;
            local_60 = (uint64_t)v7;
            v12 = v7 + 16;
            v13 = 0;
            for (;;) {
                sub_140e1e360(v12, 4, &local_58);
                v14 = (local_58 >> 7) & (v11 + 0x1ffffff);
                if (v2 - v14 + (v2 < v14 ? v11 : 0) <= (v1 < v14 ? v11 : 0) + (v1 - v14)) break;
                v13 = v13 + 1;
                if (v10 == v13) {
                    v15 = v10;
                    a1 = (struct s_141e25fc0_0 *)local_78;
                    v3 = local_7c;
                    goto L_b12;
                }
                v12 = (void *)v12 + 32;
            }
            v16 = local_7c;
            v17 = local_68 + (uint64_t)v2 * 528;
            *(uint8_t *)(v16 + v17) = *(uint8_t *)(local_60 + v13);
            v18 = (v16 << 5) + v17;
            *(uint128_u *)(v18 + 16) = *(uint128_u *)v12;
            sub_142848340(v18 + 32, (void *)v12 + 16);
            a1 = (struct s_141e25fc0_0 *)local_78;
            v7 = (void *)(a1->f0x8_64 + local_70);
            v19 = *(uint128_t *)v7;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            v15 = v20 == 0 ? 16 : ctz32(v20);
        } else {
            v15 = v10;
            v13 = v3;
        }
        v21 = v15 - 1;
        if (v21 != (uint32_t)v13) {
            v22 = (uint32_t)v13;
            v23 = v7 + ((uint64_t)v21 << 5);
            *(uint8_t *)(v7 + v22) = *(uint8_t *)(v7 + v21);
            v24 = v7 + (v22 << 5);
            *(uint128_u *)(v24 + 16) = *(uint128_u *)(v23 + 16);
            sub_142848340(v24 + 32, v23 + 32);
            v2 = v4;
            v3 = v21;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b12:
        if ((uint32_t)v15 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v25 = (uint64_t)v2 * 528 + (uint64_t)v5;
    v26 = v3;
    *(uint8_t *)(v26 + v25) = 128;
    v27 = (v26 << 5) + v25;
    sub_14087d240(v27 + 32);
    v28 = (void *)(v27 + 40);
    v29 = *(uint64_u *)v28;
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    *(uint64_u *)v28 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
