#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ebaa30.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14005c700.h"
#include "unsorted/140312600.h"
#include "unsorted/140cdf980.h"
#include "unsorted/1416265c0.h"
#include "unsorted/144d9a260.h"

void sub_142ebaa30(struct s_142ebaa30_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v43, v45, v49;
    void *v3, *v8, *v39, *v41, *v44, *v47;
    uint128_t v9, v48;
    uint64_t v19, v20, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v46, v50;
    struct s_142ebaa30_32 *v51;
    uint32_t local_70;
    uint32_t local_6c;

    local_70 = a3;
    v1 = (uint8_t)a2 & 0x7f;
    local_6c = ((uint64_t)a2 & 0xffffffffffffff00) | v1;
    for (;;) {
        v2 = a1->f0x20_32;
        v3 = (void *)a1->f0x28_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = a2 >> 7;
            for (;;) {
                v7 = v6 & (v2 - 1);
                v8 = v3 + (uint64_t)v7 * 144;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) != a2) goto continue_142ebaad0;
                        v13 = v2 << 4;
                        v14 = v12 | (v7 << 4);
                        if (v14 != v13) {
                            v15 = a3;
                            v16 = v14;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v16 >> 4) * 144 + (v16 & 0xf)))) {
                                    v17 = v16;
                                    goto L_b31;
                                }
                                v18 = v16 + 1;
                                v16 = v18;
                            } while (v13 != v16);
                            v17 = v13;
                        } else {
                            v17 = v13;
                            v15 = a3;
                        }
                    L_b31:
                        v19 = v17 >> 4;
                        v20 = v17 & 0xf;
                        goto break_b32;
                    continue_142ebaad0:
                        v21 = (v11 - 1) & v11;
                        v11 = v21;
                    } while (v11 != 0);
                }
                v22 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v22 != 0) break;
                v6 = v7 + 1;
            }
            v23 = a1->f0x24_32;
            if (v23 != v2 * 1392 / 100) {
                v24 = ctz32(v22);
                *(uint8_t *)(v8 + v24) = v1;
                a1->f0x24_32 = a1->f0x24_32 + 1;
                v3 = (void *)a1->f0x28_64;
                v25 = (v7 << 4) | v24;
                v26 = a1->f0x20_32 << 4;
                if (v25 != v26) {
                    v15 = a3;
                    v27 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v27 >> 4) * 144 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                } else {
                    v27 = v25;
                    v15 = a3;
                }
                v20 = v27 & 0xf;
                v19 = v27 >> 4;
                *(uint32_u *)(v3 + v19 * 144 + (v20 << 3) + 16) = a2;
                break;
            }
            v4 = v23;
            v5 = v2;
        }
        v29 = v4 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 & 0xfffffffffffffff0) * 9;
        v37 = sub_144d9c140(16, v36);
        a1->f0x28_64 = v37;
        a1->f0x20_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 144;
        } while (v36 != v38);
        if (v5 != 0) {
            v39 = v3;
            do {
                v40 = 0;
                do {
                    v41 = v39 + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b20;
                    v42 = (uint64_t)v39 + (v40 << 3) + 16;
                    v43 = *(uint32_u *)v42;
                    v44 = (void *)a1->f0x28_64;
                    v45 = a1->f0x20_32 - 1;
                    v46 = (v43 >> 7) & v45;
                    for (;;) {
                        v47 = v44 + v46 * 144;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        if (v49 != 0) break;
                        v46 = ((uint32_t)v46 + 1) & v45;
                    }
                    v50 = ctz32(v49);
                    *(uint8_t *)(v47 + v50) = (uint8_t)v43 & 0x7f;
                    *(uint64_u *)(v47 + (v50 << 3) + 16) = *(uint64_u *)v42;
                    *(uint8_t *)v41 = 128;
                continue_b20:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = v39 + 144;
            } while ((uint64_t)v39 != (uint64_t)v5 * 144 + (uint64_t)v3);
        }
        if (v3 != NULL) {
            sub_144d9c130(v3);
        }
    }
break_b32:
    *(uint32_u *)(v3 + v19 * 144 + (v20 << 3) + 20) = v15;
    v51 = (struct s_142ebaa30_32 *)sub_140312600(*(uint64_u *)&g_14abb81f8, a2);
    if (v51 != NULL) {
        if ((uint32_t)(int16_t)v51->f0xc_16 <= v15) {
            sub_142ebad80(a1, a2); return;
        }
    }
    return;
}

void sub_142ebad80(struct s_142ebad80_0 *a1, uint64_t a2)
{
    uint32_t v1, v6, v7;
    void *v2, *v5;
    uint64_t v3, v4, v8;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = 0;
        do {
            if (*(uint32_u *)(v2 + (v3 << 2)) == (uint32_t)a2) {
                return;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    if (v1 != a1->f0x10_32) {
        v4 = v1;
        v5 = (void *)a1->f0x18_64;
    } else {
        v6 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v5 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v7 = a1->f0x14_32;
        if (v7 != 0) {
            memcpy(v5, a1->f0x18_64, (uint64_t)v7 << 2);
        }
        v8 = a1->f0x18_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x18_64 = (uint64_t)v5;
        a1->f0x10_32 = v6;
        v4 = a1->f0x14_32;
        a2 = (uint32_t)a2;
    }
    a1->f0x14_32 = v4 + 1;
    *(uint32_u *)(v5 + ((uint64_t)(uint32_t)v4 << 2)) = a2;
    return;
}
