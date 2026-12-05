#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d5e3b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140989c90.h"
#include "unsorted/141e49eb0.h"

int8_t sub_142d5e3b0(struct s_142d5e3b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v18, v23, v24, v25, v28, v29, v30, v31, v32, v33, v34,
        v38, v39, v42, v47, v48, v51, v52;
    void *v2, *v8, *v15, *v20, *v26, *v36;
    uint128_t v4, v5, v9, v27, v37, v46;
    uint64_t v14, v16, v17, v19, v21, v35, v40, v41, v43, v44, v45, v49;
    uint8_t v22;
    struct s_142d5e3b0_32 *v50;
    uint8_t local_7c[12];
    uint8_t local_70[17];

    *(uint32_u *)local_7c = a2;
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1 + 16;
    v3 = a2 >> 7;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v6 = v3;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = v2 + (uint64_t)v7 * 144;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v5));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) != a2) goto continue_142d5e426;
                if ((v12 | (v7 << 4)) == -1) {
                    return 0;
                }
                sub_141e49eb0(a1, local_70, local_7c);
                v13 = *(uint32_u *)&local_70[12];
                if (*(uint8_t *)&local_70[16] == 0) {
                    v14 = v13 >> 4;
                    v15 = *(ptr_u *)local_70;
                    v16 = v13 & 0xf;
                } else {
                    v15 = *(ptr_u *)local_70;
                    v16 = v13 & 0xf;
                    v14 = v13 >> 4;
                    *(uint32_u *)(v15 + v14 * 144 + (v16 << 3) + 16) = a2;
                }
                v17 = v14 * 144 + (uint64_t)v15 + (v16 << 3) + 20;
                *(uint32_u *)v17 = *(uint32_u *)v17 - 1;
                sub_141e49eb0(a1, local_70, local_7c);
                v18 = *(uint32_u *)&local_70[12];
                if (*(uint8_t *)&local_70[16] == 0) {
                    v19 = v18 >> 4;
                    v20 = *(ptr_u *)local_70;
                    v21 = v18 & 0xf;
                } else {
                    v20 = *(ptr_u *)local_70;
                    v21 = v18 & 0xf;
                    v19 = v18 >> 4;
                    *(uint32_u *)(v20 + v19 * 144 + (v21 << 3) + 16) = a2;
                }
                v22 = 1;
                if (*(int32_u *)(v20 + v19 * 144 + (v21 << 3) + 20) > 0) {
                    return v22;
                }
                v23 = a1->f0x0_32;
                if (v23 == 0) {
                    return 0;
                }
                v24 = v23 - 1;
                for (;;) {
                    v25 = v3 & v24;
                    v26 = v2 + (uint64_t)v25 * 144;
                    v27 = *(uint128_t *)v26;
                    v28 = movemask8x16(v_eq8x16(v27, v5));
                    if (v28 != 0) {
                        v29 = (uint16_t)v28;
                        do {
                            v30 = ctz32(v29);
                            if (*(uint32_u *)(v26 + ((uint64_t)v30 << 3) + 16) != a2) goto continue_142d5e554;
                            v31 = (v25 << 4) | v30;
                            if (v31 == -1) {
                                return 0;
                            }
                            v32 = v31 >> 4;
                            *(ptr_u *)&local_7c[4] = a1;
                            v33 = v32;
                            v34 = v30 & 0xf;
                            for (;;) {
                                v35 = v32;
                                v36 = v2 + v35 * 144;
                                v37 = *(uint128_t *)v36;
                                v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                                v39 = v38 == 0 ? 16 : ctz32(v38);
                                if (v32 != v33) {
                                    if (v39 == 0) break;
                                    v40 = 0;
                                    for (;;) {
                                        v41 = (uint64_t)v36 + (v40 << 3) + 16;
                                        v42 = (*(uint32_u *)v41 >> 7) & (v23 + 0x1ffffff);
                                        if ((v33 < v42 ? v23 : 0) + (v33 - v42) <= v32 - v42 + (v32 < v42 ? v23 : 0)) break;
                                        v40 = v40 + 1;
                                        if (v39 == v40) {
                                            v43 = v39;
                                            goto L_b37;
                                        }
                                    }
                                    v44 = v34;
                                    v45 = (uint64_t)v33 * 144 + (uint64_t)v2;
                                    *(uint8_t *)(v44 + v45) = *(uint8_t *)(v36 + v40);
                                    *(uint64_u *)(v45 + (v44 << 3) + 16) = *(uint64_u *)v41;
                                    v46 = *(uint128_t *)v36;
                                    v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                                    v43 = v47 == 0 ? 16 : ctz32(v47);
                                } else {
                                    v43 = v39;
                                    v40 = v34;
                                }
                                v48 = v43 - 1;
                                if (v48 != (uint32_t)v40) {
                                    v49 = (uint32_t)v40;
                                    *(uint8_t *)(v36 + v49) = *(uint8_t *)(v36 + v48);
                                    *(uint64_u *)(v36 + (v49 << 3) + 16) = *(uint64_u *)(v36 + ((uint64_t)v48 << 3) + 16);
                                    v33 = v35;
                                    v34 = v48;
                                } else {
                                    v33 = v35;
                                    v34 = v40;
                                }
                            L_b37:
                                if ((uint32_t)v43 != 16) break;
                                v32 = (v32 + 1) & v24;
                            }
                            v50 = *(ptr_u *)&local_7c[4];
                            *(uint8_t *)(v2 + (uint64_t)v33 * 144 + v34) = 128;
                            v50->f0x4_32 = v50->f0x4_32 - 1;
                            return v22;
                        continue_142d5e554:
                            v51 = (v29 - 1) & v29;
                            v29 = v51;
                        } while (v29 != 0);
                    }
                    if (movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0)) != 0) {
                        return 0;
                    }
                    v3 = v25 + 1;
                }
            continue_142d5e426:
                v52 = (v11 - 1) & v11;
                v11 = v52;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}
