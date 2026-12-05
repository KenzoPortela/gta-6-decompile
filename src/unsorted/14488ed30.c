#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14488ed30.h"
#include "unsorted/140253860.h"
#include "unsorted/141421f80.h"
#include "unsorted/141670470.h"
#include "unsorted/142440f40.h"
#include "unsorted/144d9a260.h"

void sub_14488ed30(struct s_14488ed30_0 *a1, struct s_14488ed30_1 *a2)
{
    uint32_t v1, v3, v4, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v26,
        v27, v28, v31, v32, v38, v53, v54, v58, v63, v65;
    uint8_t v2;
    void *v5, *v10, *v25, *v30, *v34, *v35, *v36, *v48, *v50, *v51, *v56, *v60, *v61, *v62, *v64, *v66,
        *v67, *v69;
    uint128_t v11, v57;
    uint64_t v19, v29, v33, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v49, v52, v55, v59, v68,
        v70;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint8_t local_98[32];

    if ((uint8_t)sub_141422250(a1->f0x110_32, a1->f0x118_64, a2->f0xf0_32) != 0) {
        return;
    }
    sub_142442220(a2, local_98);
    v1 = a2->f0xf0_32;
    local_9c = v1;
    v2 = (uint8_t)v1 & 0x7f;
    local_a0 = v1 >> 7;
    local_a4 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    v3 = v1;
    for (;;) {
        v4 = a1->f0x110_32;
        v5 = (void *)a1->f0x118_64;
        if (v4 == 0) {
            v6 = 0;
            v7 = 0;
        } else {
            v8 = local_a0;
            for (;;) {
                v9 = v8 & (v4 - 1);
                v10 = v5 + (uint64_t)v9 * 400;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + 16 + (uint64_t)v14 * 24) != v3) goto continue_14488ee25;
                        v15 = v4 << 4;
                        v16 = v14 | (v9 << 4);
                        v17 = v16;
                        while (v15 != v17) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) break;
                            v18 = v17 + 1;
                            v17 = v18;
                        }
                        v19 = *(uint64_u *)&local_98[8];
                        if (v19 == 0) {
                            return;
                        }
                        sub_144d9c130(v19);
                        return;
                    continue_14488ee25:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v8 = v9 + 1;
            }
            v22 = a1->f0x114_32;
            if (v22 != v4 * 1392 / 100) {
                v23 = ctz32(v21);
                v24 = (v9 << 4) | v23;
                *(uint8_t *)(v10 + v23) = local_a4;
                a1->f0x114_32 = a1->f0x114_32 + 1;
                v25 = (void *)a1->f0x118_64;
                v26 = a1->f0x110_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                v29 = (uint64_t)v25 + (uint64_t)(v27 >> 4) * 400 + (uint64_t)(v27 & 0xf) * 24;
                v30 = (void *)(v29 + 24);
                *(uint32_u *)(v29 + 16) = v3;
                *(uint128_u *)v30 = 0;
                v31 = *(uint32_u *)&local_98[4];
                v32 = *(uint32_u *)local_98;
                if (((v32 != 0) | (v31 == 0)) != 1) {
                    v33 = (uint64_t)v31 << 3;
                    v34 = (void *)sub_144d9c140(4, v33);
                    v35 = (void *)(v29 + 32);
                    *(ptr_u *)v35 = v34;
                    if (v34 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v30 = v31;
                    v36 = *(ptr_u *)&local_98[8];
                    memcpy(v34, v36, v33);
                    v37 = *(uint64_u *)v35;
                    *(uint64_u *)v30 = *(uint64_u *)local_98;
                    if (v37 != 0) {
                        sub_144d9c130(v37);
                    }
                } else {
                    *(uint32_u *)v30 = v32;
                    *(uint32_u *)(v29 + 28) = v31;
                    v36 = *(ptr_u *)&local_98[8];
                }
                *(ptr_u *)(v29 + 32) = v36;
                return;
            }
            v6 = v22;
            v7 = v4;
        }
        v38 = v6 << 1;
        *(ptr_u *)&local_98[16] = v5;
        v39 = mulhi_u64((uint64_t)(v38 < 17 ? 16 : v38) * 100 + 86, 0x2f149902f149903) - 1;
        v40 = (v39 >> 1) | v39;
        v41 = (v40 >> 2) | v40;
        v42 = (v41 >> 4) | v41;
        v43 = (v42 >> 8) | v42;
        v44 = ((v43 >> 16) | v43) + 1;
        v45 = (v44 >> 4) * 400;
        v46 = sub_144d9c140(16, v45);
        a1->f0x118_64 = v46;
        a1->f0x110_32 = (uint32_t)(v44 >> 4);
        v47 = 0;
        do {
            *(uint64_u *)(v46 + v47) = 0x8080808080808080;
            *(uint64_u *)((void *)(v46 + v47) + 8) = 0x8080808080808080;
            v47 = v47 + 400;
        } while (v45 != v47);
        if (v7 != 0) {
            v48 = *(ptr_u *)&local_98[16];
            *(ptr_u *)&local_98[24] = v48 + (uint64_t)v7 * 400;
            do {
                v49 = 0;
                do {
                    v50 = v48 + v49;
                    if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b26;
                    v51 = (void *)a1->f0x118_64;
                    v52 = (uint64_t)v48 + 16 + v49 * 24;
                    v53 = *(uint32_u *)v52;
                    v54 = a1->f0x110_32 - 1;
                    v55 = (v53 >> 7) & v54;
                    for (;;) {
                        v56 = v51 + v55 * 400;
                        v57 = *(uint128_t *)v56;
                        v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                        if (v58 != 0) break;
                        v55 = ((uint32_t)v55 + 1) & v54;
                    }
                    v59 = ctz32(v58);
                    *(uint8_t *)(v56 + v59) = (uint8_t)v53 & 0x7f;
                    v60 = v56 + v59 * 24;
                    *(uint32_u *)(v60 + 16) = *(uint32_u *)v52;
                    v61 = v60 + 24;
                    *(uint128_u *)v61 = 0;
                    v62 = (void *)(v52 + 12);
                    v63 = *(uint32_u *)v62;
                    v64 = (void *)(v52 + 8);
                    v65 = *(uint32_u *)v64;
                    if (((v65 != 0) | (v63 == 0)) != 1) {
                        v66 = (void *)sub_144d9c140(4, (uint64_t)v63 << 3);
                        v67 = v60 + 32;
                        *(ptr_u *)v67 = v66;
                        if (v66 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v61 = v63;
                        memcpy(v66, *(uint64_u *)(v52 + 16), (uint64_t)*(uint32_u *)v62 << 3);
                        v68 = *(uint64_u *)v67;
                        *(uint64_u *)v61 = *(uint64_u *)v64;
                        *(uint64_u *)v64 = 0;
                        if (v68 != 0) {
                            sub_144d9c130(v68);
                        }
                    } else {
                        *(uint32_u *)v61 = v65;
                        *(uint32_u *)(v60 + 28) = v63;
                        *(uint32_u *)v62 = 0;
                    }
                    v69 = v60 + 32;
                    *(uint64_u *)v69 = 0;
                    *(uint64_u *)v69 = *(uint64_u *)(v52 + 16);
                    *(uint8_t *)v50 = 128;
                    *(uint128_u *)v64 = 0;
                continue_b26:
                    v49 = v49 + 1;
                } while (v49 != 16);
                v48 = v48 + 400;
            } while ((uint64_t)v48 != *(uint64_u *)&local_98[24]);
        }
        v70 = *(uint64_u *)&local_98[16];
        v3 = local_9c;
        if (v70 != 0) {
            sub_144d9c130(v70);
        }
    }
}
