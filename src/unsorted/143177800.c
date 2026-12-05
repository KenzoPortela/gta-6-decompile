#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143177800.h"
#include "unsorted/140107ca0.h"
#include "unsorted/141dab4b0.h"
#include "unsorted/141dab550.h"
#include "unsorted/145a89bf0.h"

void sub_143177800(uint64_t a1, struct s_143177800_1 *a2)
{
    if (a2->f0x90_32 != 593) {
        return;
    }
    sub_143177820(a2); return;
}

void sub_143177820(struct s_143177820_0 *a1)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v17, v20, v22, v23, v26, v27, v28, v29, v30, v31, v32, v36,
        v37, v40, v45, v46, v48, v49;
    void *v2, *v7, *v15, *v19, *v24, *v34, *v38;
    uint64_t v3, v13, v14, v16, v18, v33, v39, v41, v42, v43, v47;
    uint128_t v4, v8, v21, v25, v35, v44;
    uint8_t local_70[17];
    uint8_t local_58[24];

    if (a1->f0x90_32 != 593) {
        return;
    }
    v1 = *(uint32_u *)&g_1480086b0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1480086b8;
    v3 = a1->f0xb8_64;
    v4 = (uint8_t)v3 & 0x7f;
    v5 = (uint32_t)v3 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v2 + (uint64_t)v6 * 4368;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(v7 + 16 + (uint64_t)v11 * 272) != v3) goto continue_1431778b3;
                if ((v11 | (v6 << 4)) == -1) {
                    return;
                }
                sub_145a89bf0(local_58);
                sub_141dab550(local_70, (void *)a1 + 184);
                v12 = *(uint32_u *)&local_70[12];
                if (*(uint8_t *)&local_70[16] == 0) {
                    v13 = v12 >> 4;
                    v14 = v12 & 0xf;
                    v15 = *(ptr_u *)local_70;
                } else {
                    v14 = v12 & 0xf;
                    v15 = *(ptr_u *)local_70;
                    v13 = v12 >> 4;
                    v16 = v14 * 272 + (v13 * 4368 + (uint64_t)v15);
                    *(uint64_u *)(v16 + 16) = a1->f0xb8_64;
                    *(v256_u *)(v16 + 160) = v256(0, 0, 0, 0);
                    *(v256_u *)(v16 + 192) = v256(0, 0, 0, 0);
                    *(v256_u *)(v16 + 224) = v256(0, 0, 0, 0);
                    *(v256_u *)(v16 + 256) = v256(0, 0, 0, 0);
                    *(uint64_u *)(v16 + 40) = 0;
                    *(uint128_u *)(v16 + 24) = 0;
                    *(uint32_u *)(v16 + 152) = 0;
                    *(uint32_u *)(v16 + 155) = 0;
                }
                sub_140107cf0(local_58, v15 + v13 * 4368 + v14 * 272 + 32, 0);
                v17 = *(uint32_u *)&g_1480086b0;
                if (v17 == 0) {
                    return;
                }
                v18 = a1->f0xb8_64;
                v19 = *(ptr_u *)&g_1480086b8;
                v20 = v17 - 1;
                v21 = (uint8_t)v18 & 0x7f;
                v22 = (uint32_t)v18 >> 7;
                for (;;) {
                    v23 = v22 & v20;
                    v24 = v19 + (uint64_t)v23 * 4368;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v26 != 0) {
                        v27 = (uint16_t)v26;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint64_u *)(v24 + 16 + (uint64_t)v28 * 272) != v18) goto continue_143177a1f;
                            v29 = (v23 << 4) | v28;
                            if (v29 == -1) {
                                return;
                            }
                            v30 = v29 >> 4;
                            v31 = v30;
                            v32 = v28 & 0xf;
                            for (;;) {
                                v33 = v30;
                                v34 = v19 + v33 * 4368;
                                v35 = *(uint128_t *)v34;
                                v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                                v37 = v36 == 0 ? 16 : ctz32(v36);
                                if (v30 != v31) {
                                    if (v37 == 0) break;
                                    v38 = v34 + 16;
                                    v39 = 0;
                                    while ((v40 = (*(uint32_u *)v38 >> 7) & v20, v31 - v40 + (v31 < v40 ? v17 : 0) > (v30 < v40 ? v17 : 0) + (v30 - v40))) {
                                        v39 = v39 + 1;
                                        if (v37 == v39) {
                                            v41 = v37;
                                            goto L_b34;
                                        }
                                        v38 = v38 + 272;
                                    }
                                    v42 = v32;
                                    v43 = (uint64_t)v31 * 4368 + (uint64_t)v19;
                                    *(uint8_t *)(v42 + v43) = *(uint8_t *)(v34 + v39);
                                    memcpy(v42 * 272 + v43 + 16, v38, 272);
                                    v44 = *(uint128_t *)v34;
                                    v45 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                                    v41 = v45 == 0 ? 16 : ctz32(v45);
                                } else {
                                    v41 = v37;
                                    v39 = v32;
                                }
                                v46 = v41 - 1;
                                if (v46 != (uint32_t)v39) {
                                    v47 = (uint32_t)v39;
                                    *(uint8_t *)(v34 + v47) = *(uint8_t *)(v34 + v46);
                                    memcpy(v34 + v47 * 272 + 16, v34 + (uint64_t)v46 * 272 + 16, 272);
                                    v31 = v33;
                                    v32 = v46;
                                } else {
                                    v31 = v33;
                                    v32 = v39;
                                }
                            L_b34:
                                if ((uint32_t)v41 != 16) break;
                                v30 = (v30 + 1) & v20;
                            }
                            *(uint8_t *)(v19 + (uint64_t)v31 * 4368 + v32) = 128;
                            *(uint32_u *)&g_1480086b4 = *(uint32_u *)&g_1480086b4 - 1;
                            return;
                        continue_143177a1f:
                            v48 = (v27 - 1) & v27;
                            v27 = v48;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                        return;
                    }
                    v22 = v23 + 1;
                }
            continue_1431778b3:
                v49 = (v10 - 1) & v10;
                v10 = v49;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
