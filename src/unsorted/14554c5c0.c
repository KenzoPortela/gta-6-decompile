#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14554c5c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140059e60.h"
#include "unsorted/14068df40.h"
#include "unsorted/140787e30.h"
#include "unsorted/142bc1ed0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e4cc20.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1459fea00.h"
#include "unsorted/1459fea40.h"

int32_t sub_14554c5c0(struct s_14554c5c0_0 *a1, void *a2)
{
    void *v1, *v9, *v16, *v44, *v46, *v49, *v52, *v57, *v58;
    uint64_t v2, v4, v6, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v47, v51, v55, v56, v59;
    uint16_t v3, v5;
    uint8_t v7, v13;
    uint32_t v8, v11, v12, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v34, v48, v50, v54;
    bool v10;
    uint128_t v17, v53;
    struct s_140788ba0_0 *v60;
    uint8_t local_189;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_178[20];
    uint32_t local_15c;
    uint8_t local_158[256];

    *(v256_u *)&local_158[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    sub_144e4cc20(local_158, "%s.%s", a2, "zmt");
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_15c = 8;
    v1 = (void *)sub_1459fea40(local_158, 1, &local_15c, 0);
    if (v1 == NULL) {
        return 0;
    }
    local_188 = (uint64_t)v1;
    *(uint64_u *)&local_178[8] = 0;
    *(uint32_u *)&local_178[16] = 0;
    *(uint8_t *)local_178 = 1;
    v2 = sub_1459fea00(v1, local_178);
    local_180 = v2;
    if ((uint8_t)v2 != 0) {
        v3 = *(uint16_u *)&local_178[16];
        if (v3 != 0) {
            v4 = 0;
            v5 = v3;
            do {
                v6 = *(uint64_u *)&local_178[8] + (v4 << 3);
                v7 = *(uint8_t *)(v6 + 4);
                if (v7 == 0) goto continue_b32;
                local_189 = v7;
                for (;;) {
                    v8 = a1->f0x10_32;
                    v9 = (void *)a1->f0x18_64;
                    v10 = v8 == 0;
                    if (v10) {
                        v11 = 0;
                    } else {
                        v12 = *(uint32_u *)v6;
                        v13 = (uint8_t)v12 & 0x7f;
                        v14 = v12 >> 7;
                        for (;;) {
                            v15 = v14 & (v8 - 1);
                            v16 = v9 + (uint64_t)v15 * 144;
                            v17 = *(uint128_t *)v16;
                            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v18 != 0) {
                                v19 = (uint16_t)v18;
                                do {
                                    v20 = ctz32(v19);
                                    if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != v12) goto continue_14554c741;
                                    v21 = v8 << 4;
                                    v22 = v20 | (v15 << 4);
                                    if (v22 == v21) {
                                        v23 = v21;
                                        goto break_b31;
                                    }
                                    v24 = v22;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v24 >> 4) * 144 + (v24 & 0xf)))) {
                                            v23 = v24;
                                            goto break_b31;
                                        }
                                        v25 = v24 + 1;
                                        v24 = v25;
                                    } while (v21 != v24);
                                    v23 = v21;
                                    goto break_b31;
                                continue_14554c741:
                                    v26 = (v19 - 1) & v19;
                                    v19 = v26;
                                } while (v19 != 0);
                            }
                            v27 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                            if (v27 != 0) break;
                            v14 = v15 + 1;
                        }
                        v28 = a1->f0x14_32;
                        if (v28 != v8 * 1392 / 100) {
                            v29 = ctz32(v27);
                            *(uint8_t *)(v16 + v29) = v13;
                            a1->f0x14_32 = a1->f0x14_32 + 1;
                            v30 = (v15 << 4) | v29;
                            v9 = (void *)a1->f0x18_64;
                            v31 = a1->f0x10_32 << 4;
                            if (v30 == v31) {
                                v23 = v30;
                            } else {
                                v23 = v30;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v23 >> 4) * 144 + (v23 & 0xf)))) break;
                                    v32 = v23 + 1;
                                    if (v31 == v32) {
                                        v23 = v31;
                                        break;
                                    }
                                    v23 = v32;
                                }
                            }
                            v33 = (uint64_t)(v23 >> 4) * 144 + (uint64_t)v9 + ((uint64_t)(v23 & 0xf) << 3);
                            *(uint32_u *)(v33 + 16) = *(uint32_u *)v6;
                            *(uint8_t *)(v33 + 20) = 0;
                            sub_14068df40(v33 + 21);
                            break;
                        }
                        v11 = v28;
                    }
                    v34 = v11 << 1;
                    v35 = mulhi_u64((uint64_t)(v34 < 17 ? 16 : v34) * 100 + 86, 0x2f149902f149903) - 1;
                    v36 = (v35 >> 1) | v35;
                    v37 = (v36 >> 2) | v36;
                    v38 = (v37 >> 4) | v37;
                    v39 = (v38 >> 8) | v38;
                    v40 = ((v39 >> 16) | v39) + 1;
                    v41 = (v40 & 0xfffffffffffffff0) * 9;
                    v42 = sub_144d9c140(16, v41);
                    a1->f0x18_64 = v42;
                    a1->f0x10_32 = (uint32_t)(v40 >> 4);
                    v43 = 0;
                    do {
                        *(uint64_u *)(v42 + v43) = 0x8080808080808080;
                        *(uint64_u *)((void *)(v42 + v43) + 8) = 0x8080808080808080;
                        v43 = v43 + 144;
                    } while (v41 != v43);
                    if (!v10) {
                        v44 = v9;
                        do {
                            v45 = 0;
                            do {
                                v46 = v44 + v45;
                                if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b21;
                                v47 = (uint64_t)v44 + (v45 << 3) + 16;
                                v48 = *(uint32_u *)v47;
                                v49 = (void *)a1->f0x18_64;
                                v50 = a1->f0x10_32 - 1;
                                v51 = (v48 >> 7) & v50;
                                for (;;) {
                                    v52 = v49 + v51 * 144;
                                    v53 = *(uint128_t *)v52;
                                    v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                                    if (v54 != 0) break;
                                    v51 = ((uint32_t)v51 + 1) & v50;
                                }
                                v55 = ctz32(v54);
                                *(uint8_t *)(v52 + v55) = (uint8_t)v48 & 0x7f;
                                *(uint64_u *)(v52 + (v55 << 3) + 16) = *(uint64_u *)v47;
                                *(uint8_t *)v46 = 128;
                            continue_b21:
                                v45 = v45 + 1;
                            } while (v45 != 16);
                            v44 = v44 + 144;
                        } while ((uint64_t)v44 != (uint64_t)v8 * 144 + (uint64_t)v9);
                    }
                    if (v9 != NULL) {
                        sub_144d9c130(v9);
                    }
                }
            break_b31:
                v56 = (uint64_t)(v23 >> 4) * 144 + (uint64_t)v9 + ((uint64_t)(v23 & 0xf) << 3);
                v57 = (void *)(v56 + 21);
                *(uint8_t *)v57 = *(uint8_t *)v57 | local_189;
                v58 = (void *)(v56 + 20);
                *(uint8_t *)v58 = *(uint8_t *)v58 + 1;
                v5 = *(uint16_u *)&local_178[16];
            continue_b32:
                v4 = v4 + 1;
            } while (v4 < v5);
        }
    }
    if (*(uint16_u *)&local_178[18] != 0) {
        v59 = *(uint64_u *)&local_178[8];
        if (v59 != 0) {
            sub_144d9c130(v59);
        }
    }
    v60 = (struct s_140788ba0_0 *)local_188;
    sub_140788ba0(v60);
    sub_144d9c130(v60);
    return local_180;
}
