#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14398f0e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455c2bf0.h"

float sub_14398f0e0(uint64_t a1, uint32_t a2, struct s_14398f0e0_2 *a3)
{
    struct s_14398f0e0_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v13, v17;
    void *v3, *v7, *v15, *v19;
    uint128_t v4, v8, v21;
    uint64_t v14, v16, v18, v20;
    float v22;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a2;
    v1 = (struct s_14398f0e0_32 *)a3->f0x0_64;
    v2 = v1->f0xc8_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0xd0_64;
        v4 = (uint8_t)a2 & 0x7f;
        v5 = a2 >> 7;
        for (;;) {
            v6 = v5 & (v2 - 1);
            v7 = v3 + (uint64_t)v6 * 144;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + ((uint64_t)v11 << 3) + 16) == a2) {
                        if ((v11 | (v6 << 4)) != -1) goto L_b13;
                        goto break_b9;
                    }
                    v12 = (v10 - 1) & v10;
                    v10 = v12;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b9:
    sub_14398f250((void *)v1 + 200, local_38, &local_3c);
    v13 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v14 = v13 >> 4;
        v15 = *(ptr_u *)local_38;
        v16 = v13 & 0xf;
    } else {
        v15 = *(ptr_u *)local_38;
        v16 = v13 & 0xf;
        v14 = v13 >> 4;
        *(uint32_u *)(v15 + v14 * 144 + (v16 << 3) + 16) = a2;
    }
    *(uint8_t *)(v15 + v14 * 144 + (v16 << 3) + 20) = 0;
L_b13:
    sub_14398f250((void *)v1 + 200, local_38, &local_3c);
    v17 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v18 = v17 >> 4;
        v19 = *(ptr_u *)local_38;
        v20 = v17 & 0xf;
    } else {
        v19 = *(ptr_u *)local_38;
        v20 = v17 & 0xf;
        v18 = v17 >> 4;
        *(uint32_u *)(v19 + v18 * 144 + (v20 << 3) + 16) = a2;
    }
    v21 = sub_1455c2bf0(*(uint8_t *)(v19 + v18 * 144 + (v20 << 3) + 20));
    v22 = as_f32((uint32_t)v21) + a3->f0x8_f32;
    a3->f0x8_f32 = v22;
    return v22;
}

void sub_14398f250(struct s_14398f250_0 *a1, struct s_14398f250_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v26, v27, v28, v42, v44, v48;
    void *v2, *v9, *v24, *v38, *v40, *v43, *v46;
    uint8_t v7;
    uint128_t v10, v47;
    uint64_t v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v41, v45, v49;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = *(uint32_u *)a3;
            v6 = v1 - 1;
            v7 = (uint8_t)v5 & 0x7f;
            v8 = (v5 >> 7) & v6;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 144;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != v5) goto continue_14398f2ea;
                        v14 = v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b30;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b30:
                        a2->f0x8_32 = v14;
                        a2->f0xc_32 = v16;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14398f2ea:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v6;
            }
            v21 = a1->f0x4_32;
            if (v21 != v1 * 1392 / 100) {
                v22 = ctz32(v20);
                *(uint8_t *)(v9 + v22) = v7;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v23 = (v8 << 4) | v22;
                v24 = (void *)a1->f0x8_64;
                v25 = a1->f0x0_32 << 4;
                if (v23 == v25) {
                    v26 = v23;
                } else {
                    v26 = v23;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 144 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                a2->f0x0_64 = (uint64_t)v24;
                a2->f0x8_32 = v25;
                a2->f0xc_32 = v26;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v21;
            v4 = v1;
        }
        v28 = v3 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = (v34 & 0xfffffffffffffff0) * 9;
        v36 = sub_144d9c140(16, v35);
        a1->f0x8_64 = v36;
        a1->f0x0_32 = (uint32_t)(v34 >> 4);
        v37 = 0;
        do {
            *(uint64_u *)(v36 + v37) = 0x8080808080808080;
            *(uint64_u *)((void *)(v36 + v37) + 8) = 0x8080808080808080;
            v37 = v37 + 144;
        } while (v35 != v37);
        if (v4 != 0) {
            v38 = v2;
            do {
                v39 = 0;
                do {
                    v40 = v38 + v39;
                    if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b20;
                    v41 = (uint64_t)v38 + (v39 << 3) + 16;
                    v42 = *(uint32_u *)v41;
                    v43 = (void *)a1->f0x8_64;
                    v44 = a1->f0x0_32 - 1;
                    v45 = (v42 >> 7) & v44;
                    for (;;) {
                        v46 = v43 + v45 * 144;
                        v47 = *(uint128_t *)v46;
                        v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                        if (v48 != 0) break;
                        v45 = ((uint32_t)v45 + 1) & v44;
                    }
                    v49 = ctz32(v48);
                    *(uint8_t *)(v46 + v49) = (uint8_t)v42 & 0x7f;
                    *(uint64_u *)(v46 + (v49 << 3) + 16) = *(uint64_u *)v41;
                    *(uint8_t *)v40 = 128;
                continue_b20:
                    v39 = v39 + 1;
                } while (v39 != 16);
                v38 = v38 + 144;
            } while ((uint64_t)v38 != (uint64_t)v4 * 144 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return;
}
