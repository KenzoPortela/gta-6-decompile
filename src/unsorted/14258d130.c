#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14258d130.h"
#include "unsorted/14003c490.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/1406046c0.h"
#include "unsorted/140e28840.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144ed7ea0.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451fb610.h"

int8_t sub_14258d130(struct s_14258d130_0 *a1, uint64_t a2, uint16_t a3, uint8_t a4)
{
    uint32_t v1, v2, v5, v9, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v30,
        v31, v32, v34, v35, v36, v40, v45, v61, v62, v66, v67;
    uint8_t v3, v6;
    uint16_t v4;
    uint64_t v7, v26, v37, v41, v42, v43, v44, v46, v47, v48, v49, v50, v51, v52, v53, v54, v56, v60,
        v63, v71;
    void *v8, *v10, *v11, *v16, *v29, *v33, *v38, *v39, *v55, *v57, *v58, *v59, *v64, *v68, *v69, *v70;
    uint128_t v17, v65;
    uint8_t local_cb;
    uint16_t local_ca;
    uint8_t local_c8[24];
    uint8_t local_b0[8];
    uint8_t local_a8[40];
    uint8_t local_7c[4];
    uint8_t local_78[4];
    uint8_t local_74[12];

    local_ca = a3;
    local_cb = a4;
    *(uint32_u *)local_c8 = 0x3fffff;
    sub_1400bf810(a2, local_c8, 0);
    if ((~*(uint32_u *)local_c8 & 0x3fffff) != 0) {
        v1 = 0x3fffff;
    } else {
        sub_140e2a370(local_b0, a2);
        v2 = *(uint32_u *)local_b0;
        if ((~v2 & 0x3fffff) == 0) {
            return 0;
        }
        v1 = v2;
    }
    *(uint32_u *)&local_c8[4] = v1;
    sub_1400e8f70(local_74, 4);
    v3 = local_cb;
    *(uint64_u *)&local_a8[16] = a2;
    *(uint64_u *)local_b0 = 0xfffffff00000001;
    *(uint32_u *)local_a8 = 0xfffffff;
    *(uint32_u *)&local_a8[8] = 0xfffffff;
    v4 = local_ca;
    *(uint8_t *)&local_a8[15] = 0;
    *(uint16_u *)&local_a8[12] = v4;
    v5 = *(uint32_u *)local_c8;
    *(uint8_t *)&local_a8[14] = v3;
    *(uint32_u *)&local_a8[4] = v5;
    *(uint32_u *)&local_c8[12] = (uint32_t)a2 >> 7;
    v6 = (uint8_t)a2 & 0x7f;
    v7 = (uint32_t)(v3 ^ 1) << 4;
    *(uint32_u *)&local_c8[8] = ((uint64_t)(uint32_t)a2 & 0xffffffffffffff00) | v6;
    *(uint64_u *)&local_a8[32] = v7;
    for (;;) {
        v8 = (void *)a1 + v7;
        v9 = *(uint32_u *)v8;
        v10 = v8 + 8;
        v11 = *(ptr_u *)v10;
        if (v9 == 0) {
            v12 = 0;
            v13 = 0;
        } else {
            v14 = *(uint32_u *)&local_c8[12];
            for (;;) {
                v15 = v14 & (v9 - 1);
                v16 = v11 + (uint64_t)v15 * 528;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = (uint16_t)v18;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint64_u *)(v16 + 16 + (v20 << 5)) != a2) goto continue_14258d2a1;
                        v21 = v9 << 4;
                        v22 = v20 | (v15 << 4);
                        if (v22 == v21) {
                            v23 = v21;
                        } else {
                            v24 = v22;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v11 + (uint64_t)(v24 >> 4) * 528 + (v24 & 0xf)))) {
                                    v23 = v24;
                                    goto L_b32;
                                }
                                v25 = v24 + 1;
                                v24 = v25;
                            } while (v21 != v24);
                            v23 = v21;
                        }
                    L_b32:
                        v26 = ((v23 & 0xf) << 5) + ((uint64_t)v11 + (uint64_t)(v23 >> 4) * 528) + 24;
                        *(uint32_u *)v26 = *(uint32_u *)v26 + 1;
                        goto break_b33;
                    continue_14258d2a1:
                        v27 = (v19 - 1) & v19;
                        v19 = v27;
                    } while (v19 != 0);
                }
                v28 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                if (v28 != 0) break;
                v14 = v15 + 1;
            }
            v29 = v8 + 4;
            v30 = *(uint32_u *)v29;
            if (v30 != v9 * 1392 / 100) {
                v31 = ctz32(v28);
                v32 = (v15 << 4) | v31;
                *(uint8_t *)(v16 + v31) = *(uint32_u *)&local_c8[8];
                *(uint32_u *)v29 = *(uint32_u *)v29 + 1;
                v33 = *(ptr_u *)v10;
                v34 = *(uint32_u *)v8 << 4;
                if (v32 == v34) {
                    v35 = v32;
                } else {
                    v35 = v32;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v35 >> 4) * 528 + (v35 & 0xf)))) break;
                        v36 = v35 + 1;
                        if (v34 == v36) {
                            v35 = v34;
                            break;
                        }
                        v35 = v36;
                    }
                }
                v37 = ((v35 & 0xf) << 5) + ((uint64_t)v33 + (uint64_t)(v35 >> 4) * 528);
                v38 = (void *)(v37 + 28);
                *(uint64_u *)(v37 + 16) = a2;
                *(uint32_u *)(v37 + 24) = *(uint32_u *)local_b0;
                sub_1451fb610(v38, &local_b0[4]);
                v39 = (void *)(v37 + 32);
                sub_1451fb610(v39, local_a8);
                *(uint32_u *)(v37 + 44) = *(uint32_u *)&local_a8[12];
                *(uint64_u *)(v37 + 36) = *(uint64_u *)&local_a8[4];
                v40 = *(uint32_u *)local_c8;
                if ((~v40 & 0x3fffff) != 0) {
                    if (local_cb == 0) {
                        sub_144ed8230(v40);
                        *(uint8_t *)(v37 + 47) = 1;
                        goto L_b46;
                    }
                    v41 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)) + 8);
                    v42 = (uint64_t)local_78;
                    v43 = v40;
                    v44 = (uint64_t)local_78;
                    v38 = v39;
                } else {
                    v41 = *(uint32_u *)&g_147c21ad0;
                    v42 = (uint64_t)local_7c;
                    v43 = *(uint32_u *)&local_c8[4];
                    v44 = (uint64_t)local_7c;
                }
                sub_144d9edb0(v41, v42, v43);
                sub_144fefc40(v38, *(uint32_u *)v44, local_ca);
            L_b46:
                *(uint32_u *)(v37 + 40) = a1->f0x20_32;
                a1->f0x24_8 = 1;
                break;
            }
            v12 = v30;
            v13 = v9;
        }
        v45 = v12 << 1;
        *(ptr_u *)&local_c8[16] = v11;
        v46 = mulhi_u64((uint64_t)(v45 < 17 ? 16 : v45) * 100 + 86, 0x2f149902f149903) - 1;
        v47 = (v46 >> 1) | v46;
        v48 = (v47 >> 2) | v47;
        v49 = (v48 >> 4) | v48;
        v50 = (v49 >> 8) | v49;
        v51 = ((v50 >> 16) | v50) + 1;
        v52 = (v51 >> 4) * 528;
        v53 = sub_144d9c140(16, v52);
        *(uint64_u *)v10 = v53;
        *(uint32_u *)v8 = (uint32_t)(v51 >> 4);
        v54 = 0;
        do {
            *(uint64_u *)(v53 + v54) = 0x8080808080808080;
            *(uint64_u *)((void *)(v53 + v54) + 8) = 0x8080808080808080;
            v54 = v54 + 528;
        } while (v52 != v54);
        if (v13 != 0) {
            v55 = *(ptr_u *)&local_c8[16];
            *(ptr_u *)&local_a8[24] = v55 + (uint64_t)v13 * 528;
            do {
                v56 = 0;
                do {
                    v57 = v55 + v56;
                    if (sub_overflow_s8(0, *(uint8_t *)v57)) goto continue_b22;
                    v58 = (void *)a1 + v7;
                    v59 = *(ptr_u *)(v58 + 8);
                    v60 = (uint64_t)v55 + 16 + (v56 << 5);
                    v61 = *(uint64_u *)v60;
                    v62 = *(uint32_u *)v58 - 1;
                    v63 = (v61 >> 7) & v62;
                    for (;;) {
                        v64 = v59 + v63 * 528;
                        v65 = *(uint128_t *)v64;
                        v66 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                        if (v66 != 0) break;
                        v63 = ((uint32_t)v63 + 1) & v62;
                    }
                    v67 = ctz32(v66);
                    v68 = (void *)(v60 + 12);
                    *(uint8_t *)(v64 + v67) = (uint8_t)v61 & 0x7f;
                    v69 = v64 + (v67 << 5);
                    *(uint64_u *)(v69 + 16) = *(uint64_u *)v60;
                    *(uint32_u *)(v69 + 24) = *(uint32_u *)(v60 + 8);
                    sub_1451fb610(v69 + 28, v68);
                    v70 = (void *)(v60 + 16);
                    sub_1451fb610(v69 + 32, v70);
                    *(uint64_u *)(v69 + 36) = *(uint64_u *)(v60 + 20);
                    *(uint32_u *)(v69 + 44) = *(uint32_u *)(v60 + 28);
                    *(uint8_t *)v57 = 128;
                    sub_144fefc30(v70);
                    sub_144fefc30(v68);
                    v7 = *(uint64_u *)&local_a8[32];
                continue_b22:
                    v56 = v56 + 1;
                } while (v56 != 16);
                v55 = v55 + 528;
            } while ((uint64_t)v55 != *(uint64_u *)&local_a8[24]);
        }
        v71 = *(uint64_u *)&local_c8[16];
        a2 = *(uint64_u *)&local_a8[16];
        if (v71 != 0) {
            sub_144d9c130(v71);
        }
    }
break_b33:
    sub_144fefc30(local_a8);
    sub_144fefc30(&local_b0[4]);
    sub_1400e8c30(local_74);
    return 1;
}
