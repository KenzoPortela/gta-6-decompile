#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14312ad40.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14026ae50.h"
#include "unsorted/140830720.h"
#include "unsorted/140a05ee0.h"
#include "unsorted/140c42200.h"
#include "unsorted/140c45a50.h"
#include "unsorted/1430e64f0.h"
#include "unsorted/143126960.h"
#include "unsorted/144d9a260.h"

uint64_t sub_14312ad40(struct s_140830a10_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v8, v10, v14, v16, v18, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31, v34, v35,
        v36, v37, v38, v39, v40, v41, v43, v58, v62, v66;
    uint8_t v2, v15;
    struct s_14312ad40_32 *v3;
    struct s_14312ad40_33 *v4;
    uint128_t v5, v6, v7, v12, v23, v65, v72;
    struct s_14312ad40_34 *v9;
    uint64_t v11, v13, v32, v33, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v56, v57, v59,
        v61, v63, v67, v70, v71;
    void *v17, *v22, *v53, *v55, *v60, *v64, *v68;
    v256_t v69;
    uint8_t local_b4[28];

    v1 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3));
    v2 = ~(uint8_t)v1;
    if ((v2 & 7) == 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = (struct s_14312ad40_32 *)sub_140830a10(a1);
    v4 = (struct s_14312ad40_33 *)sub_140c45dd0(v3);
    if (v4 == NULL) {
        v5 = sub_143126960(sub_140a06bf0(v3->f0x9c_32));
    } else {
        v5 = v4->f0x2b0_32;
    }
    v6 = *(uint128_t *)a2;
    v7 = pshufb(insert128(v5, as_u32(as_f32((uint32_t)v5) + 100.0f), 0, 32), u128(0x302010080808080, 0x302010003020100));
    if (v3 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = *(ptr_u *)&g_14abbe8c8;
        v10 = (uint32_t)(((uint64_t)v3 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        v8 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    }
    v11 = (((uint64_t)v3 >> 33) ^ (uint64_t)v3) * 0xff51afd7ed558ccd;
    *(uint128_u *)&local_b4[12] = *(uint128_u *)a2;
    v12 = *(uint128_t *)a3;
    v13 = ((v11 >> 33) ^ v11) * 0xc4ceb9fe1a85ec53;
    v14 = (v13 >> 33) ^ v13;
    v15 = (uint8_t)v14 & 0x7f;
    for (;;) {
        v16 = *(uint32_u *)&g_14a4b9948;
        v17 = *(ptr_u *)&g_14a4b9950;
        if (v16 == 0) {
            v18 = 0;
            v19 = 0;
        } else {
            v20 = v14 >> 7;
            for (;;) {
                v21 = v20 & (v16 - 1);
                v22 = v17 + (uint64_t)v21 * 1808;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v23));
                if (v24 != 0) {
                    v25 = (uint16_t)v24;
                    do {
                        v26 = ctz32(v25);
                        if (*(uint64_u *)(v22 + 16 + (uint64_t)v26 * 112) != (uint64_t)v3) goto continue_14312aef8;
                        v27 = v16 << 4;
                        v28 = v26 | (v21 << 4);
                        if (v28 == v27) {
                            v29 = v27;
                        } else {
                            v30 = v28;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v30 >> 4) * 1808 + (v30 & 0xf)))) {
                                    v29 = v30;
                                    goto L_b37;
                                }
                                v31 = v30 + 1;
                                v30 = v31;
                            } while (v27 != v30);
                            v29 = v27;
                        }
                    L_b37:
                        v32 = v29 >> 4;
                        v33 = v29 & 0xf;
                        goto break_b38;
                    continue_14312aef8:
                        v34 = (v25 - 1) & v25;
                        v25 = v34;
                    } while (v25 != 0);
                }
                v35 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v35 != 0) break;
                v20 = v21 + 1;
            }
            v36 = *(uint32_u *)&g_14a4b994c;
            if (v36 != v16 * 1392 / 100) {
                v37 = ctz32(v35);
                *(uint8_t *)(v22 + v37) = v15;
                *(uint32_u *)&g_14a4b994c = *(uint32_u *)&g_14a4b994c + 1;
                v17 = *(ptr_u *)&g_14a4b9950;
                v38 = (v21 << 4) | v37;
                v39 = *(uint32_u *)&g_14a4b9948 << 4;
                if (v38 == v39) {
                    v40 = v38;
                } else {
                    v40 = v38;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v17 + (uint64_t)(v40 >> 4) * 1808 + (v40 & 0xf)))) break;
                        v41 = v40 + 1;
                        if (v39 == v41) {
                            v40 = v39;
                            break;
                        }
                        v40 = v41;
                    }
                }
                v33 = v40 & 0xf;
                v32 = v40 >> 4;
                v42 = v33 * 112 + (v32 * 1808 + (uint64_t)v17);
                *(ptr_u *)(v42 + 16) = v3;
                *(uint32_u *)(v42 + 32) = 0x1ffff;
                break;
            }
            v18 = v36;
            v19 = v16;
        }
        v43 = v18 << 1;
        v44 = mulhi_u64((uint64_t)(v43 < 17 ? 16 : v43) * 100 + 86, 0x2f149902f149903) - 1;
        v45 = (v44 >> 1) | v44;
        v46 = (v45 >> 2) | v45;
        v47 = (v46 >> 4) | v46;
        v48 = (v47 >> 8) | v47;
        v49 = ((v48 >> 16) | v48) + 1;
        v50 = (v49 >> 4) * 1808;
        v51 = sub_144d9c140(16, v50);
        *(uint64_u *)&g_14a4b9950 = v51;
        *(uint32_u *)&g_14a4b9948 = (uint32_t)(v49 >> 4);
        v52 = 0;
        do {
            *(uint64_u *)(v51 + v52) = 0x8080808080808080;
            *(uint64_u *)((void *)(v51 + v52) + 8) = 0x8080808080808080;
            v52 = v52 + 1808;
        } while (v50 != v52);
        if (v19 != 0) {
            v53 = v17;
            do {
                v54 = 0;
                do {
                    v55 = v53 + v54;
                    if (sub_overflow_s8(0, *(uint8_t *)v55)) goto continue_b27;
                    v56 = (uint64_t)v53 + 16 + v54 * 112;
                    v57 = *(uint64_u *)v56;
                    v58 = *(uint32_u *)&g_14a4b9948 - 1;
                    v59 = ((v57 >> 33) ^ v57) * 0xff51afd7ed558ccd;
                    v60 = *(ptr_u *)&g_14a4b9950;
                    v61 = ((v59 >> 33) ^ v59) * 0xc4ceb9fe1a85ec53;
                    v62 = (v61 >> 33) ^ v61;
                    v63 = (v62 >> 7) & v58;
                    for (;;) {
                        v64 = v60 + v63 * 1808;
                        v65 = *(uint128_t *)v64;
                        v66 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                        if (v66 != 0) break;
                        v63 = ((uint32_t)v63 + 1) & v58;
                    }
                    v67 = ctz32(v66);
                    *(uint8_t *)(v64 + v67) = (uint8_t)v62 & 0x7f;
                    v68 = v64 + v67 * 112;
                    *(uint64_u *)(v68 + 16) = *(uint64_u *)v56;
                    *(uint32_u *)(v68 + 32) = *(uint32_u *)(v56 + 16);
                    v69 = *(v256_u *)(v56 + 64);
                    *(v256_u *)(v68 + 48) = *(v256_u *)(v56 + 32);
                    *(v256_u *)(v68 + 80) = v69;
                    *(uint8_t *)(v68 + 112) = *(uint8_t *)(v56 + 96);
                    *(uint8_t *)v55 = 128;
                continue_b27:
                    v54 = v54 + 1;
                } while (v54 != 16);
                v53 = v53 + 1808;
            } while ((uint64_t)v53 != (uint64_t)v19 * 1808 + (uint64_t)v17);
        }
        if (v17 != NULL) {
            sub_144d9c130(v17);
        }
    }
break_b38:
    v70 = v33 * 112;
    v71 = v70 + (v32 * 1808 + (uint64_t)v17);
    *(uint32_u *)(v71 + 32) = v8;
    v72 = *(uint128_u *)&local_b4[12];
    *(uint128_u *)(v71 + 36) = *(uint128_u *)local_b4;
    *(uint128_u *)(v71 + 48) = v72;
    *(uint128_t *)(v71 + 64) = v12;
    *(uint128_t *)(v71 + 80) = v_fsub32x4(v6, v7);
    *(uint128_t *)(v71 + 96) = v_fadd32x4(v7, v6);
    *(uint8_t *)(v71 + 112) = 0;
    return v70;
}
