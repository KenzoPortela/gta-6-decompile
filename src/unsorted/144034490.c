#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144034490.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14031f700.h"
#include "unsorted/141621ae0.h"
#include "unsorted/141c2ce70.h"
#include "unsorted/141d07e50.h"
#include "unsorted/1440348b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145de0940.h"

void *sub_144034490(struct s_144034490_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_14031f700_0 *v1;
    uint8_t v2;
    uint32_t v3, v5, v6, v7, v8, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v23, v24, v25, v27,
        v42, v43, v47, v48;
    void *v4, *v9, *v22, *v37, *v39, *v40, *v45;
    uint128_t v10, v46;
    uint64_t v16, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v41, v44;
    uint64_t local_180;
    uint8_t local_178[16];
    uint8_t local_168;

    local_168 = 0;
    sub_141d08000(&local_168, "%s.%s", a2, "zmt");
    v1 = (struct s_14031f700_0 *)sub_144034830(&local_168);
    if (v1 == NULL) {
        return (void *)v1;
    }
    local_180 = (uint64_t)v1;
    v2 = (uint8_t)a3 & 0x7f;
    *(uint32_u *)&local_178[12] = a3 >> 7;
    *(uint32_u *)&local_178[8] = ((uint64_t)a3 & 0xffffffffffffff00) | v2;
    for (;;) {
        v3 = a1->f0x0_32;
        v4 = (void *)a1->f0x8_64;
        if (v3 == 0) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = *(uint32_u *)&local_178[12];
            for (;;) {
                v8 = v7 & (v3 - 1);
                v9 = v4 + (uint64_t)v8 * 272;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (v13 << 4)) != a3) goto continue_14403457d;
                        v1 = (struct s_14031f700_0 *)local_180;
                        v14 = v3 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            sub_1440348b0(v1);
                            return (void *)v1;
                        }
                        v16 = v15;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v16 >> 4) * 272 + ((uint32_t)v16 & 0xf)))) {
                                sub_1440348b0(v1);
                                return (void *)v1;
                            }
                            if (v14 - 1 != (uint32_t)v16) {
                                v16 = (uint32_t)(v16 + 1);
                            } else {
                                break;
                            }
                        }
                        sub_1440348b0(v1);
                        return (void *)v1;
                    continue_14403457d:
                        v17 = (v12 - 1) & v12;
                        v12 = v17;
                    } while (v12 != 0);
                }
                v18 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v18 != 0) break;
                v7 = v8 + 1;
            }
            v19 = a1->f0x4_32;
            if (v19 != v3 * 1392 / 100) {
                v20 = ctz32(v18);
                v21 = (v8 << 4) | v20;
                *(uint8_t *)(v9 + v20) = *(uint32_u *)&local_178[8];
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v22 = (void *)a1->f0x8_64;
                v23 = a1->f0x0_32 << 4;
                if (v21 != v23) {
                    v1 = (struct s_14031f700_0 *)local_180;
                    v24 = v21;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) break;
                        v25 = v24 + 1;
                        if (v23 == v25) {
                            v24 = v23;
                            break;
                        }
                        v24 = v25;
                    }
                } else {
                    v24 = v21;
                    v1 = (struct s_14031f700_0 *)local_180;
                }
                v26 = ((v24 & 0xf) << 4) + ((uint64_t)v22 + (uint64_t)(v24 >> 4) * 272);
                *(uint32_u *)(v26 + 16) = a3;
                *(ptr_u *)(v26 + 24) = v1;
                break;
            }
            v5 = v19;
            v6 = v3;
        }
        v27 = v5 << 1;
        v28 = mulhi_u64((uint64_t)(v27 < 17 ? 16 : v27) * 100 + 86, 0x2f149902f149903) - 1;
        v29 = (v28 >> 1) | v28;
        v30 = (v29 >> 2) | v29;
        v31 = (v30 >> 4) | v30;
        v32 = (v31 >> 8) | v31;
        v33 = ((v32 >> 16) | v32) + 1;
        v34 = (v33 >> 4) * 272;
        sub_144fc9930(local_178, 0);
        v35 = sub_144d9c140(16, v34);
        sub_144fd9d80(*(uint64_u *)local_178);
        a1->f0x8_64 = v35;
        a1->f0x0_32 = (uint32_t)(v33 >> 4);
        v36 = 0;
        do {
            *(uint64_u *)(v35 + v36) = 0x8080808080808080;
            *(uint64_u *)((void *)(v35 + v36) + 8) = 0x8080808080808080;
            v36 = v36 + 272;
        } while (v34 != v36);
        if (v6 != 0) {
            v37 = v4;
            do {
                v38 = 0;
                do {
                    v39 = v37 + v38;
                    if (sub_overflow_s8(0, *(uint8_t *)v39)) goto continue_b21;
                    v40 = (void *)a1->f0x8_64;
                    v41 = (uint64_t)v37 + 16 + (v38 << 4);
                    v42 = *(uint32_u *)v41;
                    v43 = a1->f0x0_32 - 1;
                    v44 = (v42 >> 7) & v43;
                    for (;;) {
                        v45 = v40 + v44 * 272;
                        v46 = *(uint128_t *)v45;
                        v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                        if (v47 != 0) break;
                        v44 = ((uint32_t)v44 + 1) & v43;
                    }
                    v48 = ctz32(v47);
                    *(uint8_t *)(v45 + v48) = (uint8_t)v42 & 0x7f;
                    *(uint128_u *)(v45 + (v48 << 4) + 16) = *(uint128_u *)v41;
                    *(uint8_t *)v39 = 128;
                continue_b21:
                    v38 = v38 + 1;
                } while (v38 != 16);
                v37 = v37 + 272;
            } while ((uint64_t)v37 != (uint64_t)v6 * 272 + (uint64_t)v4);
        }
        sub_144fc9930(local_178, 0);
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
        sub_144fd9d80(*(uint64_u *)local_178);
    }
    sub_1440348b0(v1);
    return (void *)v1;
}

uint64_t sub_144034830(void *a1)
{
    uint64_t v1;
    uint8_t local_c8[8];
    uint8_t local_c0[20];
    uint8_t local_a8[127];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        sub_145de0940(local_c0);
        *(uint8_t *)&local_c0[8] = *(uint8_t *)&local_c0[8] & 0xfb;
        *(uint128_t *)local_a8 = 0;
        *(uint32_u *)&local_a8[120] = 0;
        *(uint32_u *)&local_a8[123] = 0;
        *(uint64_u *)&local_c0[12] = 0x100000001;
        sub_141621ae0(local_c0, local_c8, a1, local_a8);
        if (*(uint8_t *)&local_a8[120] == 0) {
            v1 = 0;
        } else {
            v1 = *(uint64_u *)local_a8;
        }
    }
    return v1;
}
