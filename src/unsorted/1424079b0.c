#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424079b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140323580.h"
#include "unsorted/1407e3cd0.h"
#include "unsorted/1423f4a80.h"

void *sub_1424079b0(struct s_142407a50_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v8;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1424079b0_32 *v4;
    uint32_t local_c;

    local_c = 0x1ffff;
    if ((uint8_t)sub_142407a50(a1, a2, &local_c) == 0) {
        v1 = NULL;
    } else {
        v2 = local_c;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 == 0x1ffff) {
            v1 = NULL;
        } else {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 == NULL) {
                v1 = NULL;
            } else {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
                    v1 = NULL;
                } else {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) != v6) {
                        v1 = NULL;
                    } else {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 == NULL) {
                            v1 = NULL;
                        } else {
                            v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
                            v1 = *(uint8_t *)(v8 + 48) == 3 ? v8 : NULL;
                        }
                    }
                }
            }
        }
    }
    return v1;
}

int32_t sub_142407a50(struct s_142407a50_0 *a1, uint32_t a2, struct s_142407a50_2 *a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9, v11, v14, v15, v18, v19, v20, v21, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v35, v37, v39, v41;
    bool v3, v38, v43, v47;
    void *v10, *v16, *v22;
    uint128_t v12, v13, v17, v23;
    uint64_t v34, v36;
    int64_t v40, v42, v44, v45, v46;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147596418;
    for (;;) {
    continue_b1:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_147596418;
            v3 = v1 == v2;
            *(uint32_u *)&g_147596418 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x7340_32;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(&g_147596418);
                return v5;
            }
            v6 = v4 - 1;
            v7 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (void *)a1->f0x7348_64;
            v11 = v9 >> 7;
            v12 = (uint8_t)v9 & 0x7f;
            v13 = v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v14 = v11;
            for (;;) {
                v15 = v14 & v6;
                v16 = v10 + (uint64_t)v15 * 272;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v13));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint32_u *)(v16 + 16 + (v20 << 4)) != a2) goto continue_142407bdb;
                        if ((v20 | (v15 << 4)) == -1) {
                            v5 = 0;
                            sub_140323580(&g_147596418);
                            return v5;
                        }
                        for (;;) {
                            v21 = v11 & v6;
                            v22 = v10 + (uint64_t)v21 * 272;
                            v23 = *(uint128_t *)v22;
                            v24 = movemask8x16(v_eq8x16(v23, v13));
                            if (v24 != 0) {
                                v25 = (uint16_t)v24;
                                do {
                                    v26 = ctz32(v25);
                                    if (*(uint32_u *)(v22 + 16 + (v26 << 4)) != a2) goto continue_142407c3a;
                                    v27 = v26 | (v21 << 4);
                                    if (v27 == -1) {
                                        v28 = v4 << 4;
                                    } else {
                                        v29 = v4 << 4;
                                        if (v27 == v29) {
                                            v30 = v27;
                                            goto break_b41;
                                        }
                                        v30 = v27;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) goto break_b41;
                                            v31 = v30 + 1;
                                            if (v29 == v31) {
                                                v28 = v29;
                                                break;
                                            }
                                            v30 = v31;
                                        }
                                    }
                                    v30 = v28;
                                    goto break_b41;
                                continue_142407c3a:
                                    v32 = (v25 - 1) & v25;
                                    v25 = v32;
                                } while (v25 != 0);
                            }
                            if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) == 0) goto continue_142407c4f;
                            v33 = v4 << 4;
                            v30 = v33;
                            break;
                        continue_142407c4f:
                            v11 = v21 + 1;
                        }
                    break_b41:
                        v34 = ((v30 & 0xf) << 4) + ((uint64_t)v10 + (uint64_t)(v30 >> 4) * 272);
                        a3->f0x8_32 = *(uint32_u *)(v34 + 28);
                        a3->f0x0_64 = *(uint64_u *)(v34 + 20);
                        v5 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                        sub_140323580(&g_147596418);
                        return v5;
                    continue_142407bdb:
                        v35 = (v19 - 1) & v19;
                        v19 = v35;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
            v5 = 0;
            sub_140323580(&g_147596418);
            return v5;
        }
        v36 = v1;
        v37 = *(uint32_u *)&g_147596418;
        v38 = v1 == v37;
        *(uint32_u *)&g_147596418 = v38 ? v1 + 256 : v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)*(uint64_u *)&g_147596420 >> 7) & 0xffffff;
        v40 = *(uint64_u *)&g_147596420;
        v41 = v39;
        while (v41 != 0) {
            if (v40 < 4294967296) {
                pause();
                v40 = *(uint64_u *)&g_147596420;
            } else {
                v42 = *(uint64_u *)&g_147596420;
                v43 = v40 == v42;
                *(uint64_u *)&g_147596420 = v43 ? v40 + -4294967296 : v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) {
                    v1 = v36;
                    goto continue_b1;
                }
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = *(uint64_u *)&g_147596420;
        do {
            local_48 = v45;
            for (; v45 <= 4294967295; v45 = local_48) {
                if ((uint8_t)sub_140006180(&g_147596420, 1, &local_48) != 0) {
                    v1 = v36;
                    goto continue_b1;
                }
            }
            v46 = *(uint64_u *)&g_147596420;
            v47 = v45 == v46;
            *(uint64_u *)&g_147596420 = v47 ? v45 + -4294967296 : v46;
            v45 = v47 ? v45 : v46;
        } while (local_48 != (uint64_t)v45);
        v1 = v36;
    }
}
