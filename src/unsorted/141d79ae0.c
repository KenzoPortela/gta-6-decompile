#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d79ae0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140358c00.h"
#include "unsorted/141d56cd0.h"
#include "unsorted/141d56ee0.h"
#include "unsorted/144043e50.h"
#include "unsorted/144043ed0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145b1eed0.h"

void sub_141d79ae0(struct s_144044280_0 *a1, struct s_141d79ae0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v11, v13, v14, v15, v16, v19, v20, v21, v22, v23, v24, v27;
    void *v2, *v10;
    uint64_t v6, v9, v12, v17, v25, v26, v28;
    struct s_141d79ae0_32 *v7;
    struct s_144044b60_0 *v18;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_7c[12];
    uint8_t local_70[17];
    uint8_t local_58[17];

    v1 = a2->f0x0_32;
    v2 = (void *)a2->f0x8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        sub_145b1eed0(a2); return;
    }
    v7 = v2 + (v6 + 16);
    do {
        sub_141d79e00(a1, local_58, v7);
        v8 = *(uint32_u *)&local_58[12];
        v9 = (uint64_t)(v8 >> 4) * 400 + *(uint64_u *)local_58 + (uint64_t)(v8 & 0xf) * 24;
        v10 = (void *)(v9 + 24);
        if (*(uint8_t *)&local_58[16] == 0 && *(uint32_u *)(v9 + 28) != 0) {
            v11 = v7->f0x8_32;
            v12 = v7->f0x10_64;
            *(ptr_u *)&local_7c[4] = v10;
            v13 = v11 << 4;
            local_94 = v13;
            local_90 = v12;
            if (v13 == 0) {
                local_98 = 0;
            } else {
                local_98 = 0;
                while ((v14 = local_98, sub_overflow_s8(0, *(uint8_t *)((v14 & 0xf) + ((uint64_t)(v14 >> 4) * 528 + local_90))))) {
                    v15 = local_98 + 1;
                    local_98 = v15;
                    if (local_94 == v15) {
                        local_98 = local_94;
                        break;
                    }
                }
            }
            v16 = local_98;
            v17 = (uint64_t)(v16 >> 4) * 528 + ((v16 & 0xf) << 5);
            if (v17 != (uint64_t)(v11 & 0xfffffff) * 528) {
                local_88 = v17 + 16 + local_90;
                do {
                    v18 = *(ptr_u *)&local_7c[4];
                    *(uint32_u *)local_7c = *(uint32_u *)local_88;
                    sub_144044b60(v18, local_70, local_7c);
                    if (*(uint8_t *)&local_70[16] == 1) {
                        v19 = *(uint32_u *)&local_70[12];
                        sub_144044d10(((v19 & 0xf) << 5) + ((uint64_t)(v19 >> 4) * 528 + *(uint64_u *)local_70) + 24, local_88 + 8);
                    }
                    v20 = local_94;
                    if (local_98 == v20) {
                        v21 = v20;
                        goto continue_b28;
                    }
                    v22 = local_98;
                    for (;;) {
                        v23 = v22 + 1;
                        v24 = local_94;
                        if (v23 >= v24) {
                            if (v23 == v24) break;
                            v22 = v23;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v23 & 0xf) + ((uint64_t)(v23 >> 4) * 528 + local_90)))) {
                                v21 = v23;
                                goto continue_b28;
                            }
                            v22 = v23;
                        }
                    }
                    v21 = local_94;
                continue_b28:
                    v25 = (uint64_t)(v7->f0x8_32 & 0xfffffff) * 528 + v7->f0x10_64;
                    v26 = ((v21 & 0xf) << 5) + ((uint64_t)(v21 >> 4) * 528 + local_90);
                    local_88 = v26 + 16;
                    local_98 = v21;
                } while (v26 != v25);
            }
        } else {
            sub_141d79e50(v10, (void *)v7 + 8);
        }
        if (v4 == v3) {
            v27 = v3;
            goto continue_b14;
        }
        v27 = v4 + 1;
        for (;;) {
            if (v27 >= v3) {
                if (v27 == v3) {
                    v27 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) break;
            v27 = v27 + 1;
        }
    continue_b14:
        v28 = (uint64_t)(v27 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v27 & 0xf) * 24;
        v7 = (struct s_141d79ae0_32 *)(v28 + 16);
        v4 = v27;
    } while (v28 != (uint64_t)(a2->f0x0_32 & 0xfffffff) * 400 + a2->f0x8_64);
    sub_145b1eed0(a2); return;
}

uint64_t sub_141d79e00(struct s_144044280_0 *a1, struct s_141d79e00_1 *a2, void *a3)
{
    uint64_t v1, v3, v4;
    uint32_t v2;

    v1 = sub_144044280(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v2 = a2->f0xc_32;
        v3 = v2 & 0xf;
        v4 = (uint64_t)(v2 >> 4) * 400 + a2->f0x0_64 + v3 * 24;
        *(uint32_u *)(v4 + 16) = *(uint32_u *)a3;
        *(uint128_u *)(v4 + 24) = 0;
        v1 = v3 * 3;
    }
    return v1;
}

struct s_141d79e50_0 *sub_141d79e50(struct s_141d79e50_0 *a1, struct s_141d79e50_1 *a2)
{
    uint32_t v1, v2, v4, v11, v16, v23, v24, v28, v29;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v12, v14, v19, v22, v25;
    void *v13, *v15, *v17, *v18, *v20, *v21, *v26, *v30, *v31;
    uint128_t v27;
    uint64_t local_48;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_141d56ee0(a1);
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        v3 = a1->f0x8_64;
        sub_144fc9930(&local_48, 0);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        sub_144fd9d80(local_48);
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a2->f0x0_32 = 0;
    } else {
        if (v1 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        v11 = a1->f0x0_32;
        if (v11 >= v4) {
            v12 = (uint64_t)v11 * 528;
            v13 = (void *)a1->f0x8_64;
        } else {
            v14 = a1->f0x8_64;
            sub_144fc9930(&local_48, 0);
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            sub_144fd9d80(local_48);
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v12 = (uint64_t)v4 * 528;
            sub_144fc9930(&local_48, 0);
            v13 = (void *)sub_144d9c140(16, v12);
            sub_144fd9d80(local_48);
            a1->f0x8_64 = (uint64_t)v13;
            if (v13 == NULL) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v15 = v13;
        do {
            *(uint64_u *)v15 = 0x8080808080808080;
            *(uint64_u *)(v15 + 8) = 0x8080808080808080;
            v15 = v15 + 528;
        } while ((uint64_t)v15 != v12 + (uint64_t)v13);
        v16 = a2->f0x0_32;
        if (v16 != 0) {
            v17 = (void *)a2->f0x8_64;
            v18 = v17;
            do {
                v19 = 0;
                do {
                    v20 = v18 + v19;
                    if (sub_overflow_s8(0, *(uint8_t *)v20)) goto continue_b19;
                    v21 = (void *)a1->f0x8_64;
                    v22 = (uint64_t)v18 + 16 + (v19 << 5);
                    v23 = *(uint32_u *)v22;
                    v24 = a1->f0x0_32 - 1;
                    v25 = (v23 >> 7) & v24;
                    for (;;) {
                        v26 = v21 + v25 * 528;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                        if (v28 != 0) break;
                        v25 = ((uint32_t)v25 + 1) & v24;
                    }
                    v29 = ctz32(v28);
                    *(uint8_t *)(v26 + v29) = (uint8_t)v23 & 0x7f;
                    v30 = (void *)(v22 + 8);
                    v31 = v26 + (v29 << 5);
                    *(uint32_u *)(v31 + 16) = *(uint32_u *)v22;
                    sub_144044b30(v31 + 24, v30);
                    *(uint8_t *)v20 = 128;
                    sub_144043e50(v30);
                continue_b19:
                    v19 = v19 + 1;
                } while (v19 != 16);
                v18 = v18 + 528;
            } while ((uint64_t)v18 != (uint64_t)v16 * 528 + (uint64_t)v17);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2->f0x4_32 = 0;
    }
    return a1;
}
