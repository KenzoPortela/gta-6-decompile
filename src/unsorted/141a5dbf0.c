#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a5dbf0.h"
#include "unsorted/140004220.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1401f2f70.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/1405f3a40.h"
#include "unsorted/141589d40.h"
#include "unsorted/145289d30.h"

void sub_141a5dbf0(void)
{
    struct s_141a5dbf0_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v9, v10;
    uint64_t v3;
    void *v4;

    v1 = *(ptr_u *)&g_14a4b9c40;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v4 + ((uint64_t)((uint32_t)v3 & 0x1ffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return;
            }
            v3 = v6;
        }
    }
    for (;;) {
        if ((uint32_t)v3 == v2) {
            return;
        }
        sub_141a5dc80(v1->f0x8_32 * (uint32_t)v3 + v1->f0x0_64);
        v7 = v1->f0xc_32;
        v8 = v3 + 1;
        v9 = v7 > v8 ? v7 : v8;
        for (;;) {
            if (v9 - 1 == (uint32_t)v3) {
                v3 = v9;
                break;
            }
            v10 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v10;
                break;
            }
            v3 = v10;
        }
    }
}

void sub_141a5dc80(struct s_141a5dc80_0 *a1)
{
    struct s_141a5dc80_32 *v1;
    uint32_t v2, v4, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v24, v25, v26, v27, v29, v30, v33,
        v34, v35, v36, v39, v40, v41, v42, v43, v45, v46, v49, v50, v51, v53, v54, v55, v56, v58, v59,
        v62, v63, v64, v65, v68, v69, v70, v71, v72, v74, v75, v78, v79, v80, v81, v84;
    bool v3;
    void *v5, *v13, *v19, *v31, *v47, *v60, *v76;
    uint128_t v10, v14, v28, v32, v44, v48, v57, v61, v73, v77;
    uint64_t v20, v21, v38, v67, v83;
    struct s_141a5dc80_34 *v22;
    float v23;
    struct s_141a5dc80_36 *v37;
    struct s_141a5dc80_37 *v52;
    struct s_141a5dc80_40 *v66;
    struct s_141a5dc80_39 *v82;

    v1 = (struct s_141a5dc80_32 *)sub_145289d30((uint32_t)(int16_t)a1->f0x3c8_16);
    v2 = v1->f0x20_32;
    v3 = v2 == 0;
    if (v3) {
        v4 = 0xffffffff;
        v5 = (void *)v1->f0x28_64;
    } else {
        v6 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v5 = (void *)v1->f0x28_64;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & (v2 - 1);
            v13 = v5 + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) == v6) {
                        v4 = v17 | (v12 << 4);
                        goto break_b9;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v11 = v12 + 1;
        }
    }
break_b9:
    v19 = (void *)v1->f0x18_64;
    v20 = (uint64_t)((uint32_t)a1->f0x3da_8 & 0x1f) * 20;
    v21 = v20 + (uint64_t)g_14a4b9994;
    v22 = *(ptr_u *)&g_146dc9bc0;
    v23 = *(float_u *)(*(uint64_u *)(v19 + ((uint64_t)*(uint32_u *)(v5 + (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3) + 20) << 3)) + 168);
    *(float_u *)v21 = f32_max_x86(*(float_u *)v21, v23);
    v24 = v22->f0x68_32;
    if (v3) {
        *(uint32_u *)(g_14a4b99a4 + v20) = 0;
    } else {
        v25 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
        v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
        v27 = (v26 >> 16) ^ v26;
        v28 = (uint8_t)v27 & 0x7f;
        v29 = v27 >> 7;
        for (;;) {
            v30 = v29 & (v2 - 1);
            v31 = v5 + (uint64_t)v30 * 144;
            v32 = *(uint128_t *)v31;
            v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v33 != 0) {
                v34 = (uint16_t)v33;
                do {
                    v35 = ctz32(v34);
                    if (*(uint32_u *)(v31 + ((uint64_t)v35 << 3) + 16) != v24) goto continue_141a5de1c;
                    v36 = (v30 << 4) | v35;
                    if (v36 == -1) {
                        *(uint32_u *)(g_14a4b99a4 + v20) = 0;
                        goto L_b20;
                    }
                    v37 = *(ptr_u *)(v19 + ((uint64_t)*(uint32_u *)(v5 + (uint64_t)(v36 >> 4) * 144 + ((uint64_t)(v35 & 0xf) << 3) + 20) << 3));
                    if (v37 == NULL) {
                        *(uint32_u *)(g_14a4b99a4 + v20) = 0;
                        goto L_b20;
                    }
                    v38 = v20 + (uint64_t)g_14a4b99a4;
                    *(float_u *)v38 = f32_max_x86(*(float_u *)v38, v37->f0xb4_f32);
                    goto L_b20;
                continue_141a5de1c:
                    v39 = (v34 - 1) & v34;
                    v34 = v39;
                } while (v34 != 0);
            }
            if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
            v29 = v30 + 1;
        }
        *(uint32_u *)(g_14a4b99a4 + v20) = 0;
    }
L_b20:
    *(uint32_u *)(g_14a4b99a0 + v20) = 0;
    if (v3) {
        *(uint32_u *)(g_14a4b9998 + v20) = 0;
    } else {
        v40 = v2 - 1;
        v41 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
        v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
        v43 = (v42 >> 16) ^ v42;
        v44 = (uint8_t)v43 & 0x7f;
        v45 = v43 >> 7;
        for (;;) {
            v46 = v45 & v40;
            v47 = v5 + (uint64_t)v46 * 144;
            v48 = *(uint128_t *)v47;
            v49 = movemask8x16(v_eq8x16(v48, v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v49 != 0) {
                v50 = (uint16_t)v49;
                do {
                    if (*(uint32_u *)(v47 + ((uint64_t)ctz32(v50) << 3) + 16) == v24) goto break_141a5df16;
                    v51 = (v50 - 1) & v50;
                    v50 = v51;
                } while (v50 != 0);
            }
            if (movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0)) != 0) break;
            v45 = v46 + 1;
        }
    break_141a5df16:
        v52 = *(ptr_u *)&g_146dc9d98;
        *(uint32_u *)(g_14a4b9998 + v20) = 0;
        v53 = v52->f0x68_32;
        v54 = ((v53 >> 16) ^ v53) * 0x85ebca6b;
        v55 = ((v54 >> 13) ^ v54) * 0xc2b2ae35;
        v56 = (v55 >> 16) ^ v55;
        v57 = (uint8_t)v56 & 0x7f;
        v58 = v56 >> 7;
        for (;;) {
            v59 = v58 & v40;
            v60 = v5 + (uint64_t)v59 * 144;
            v61 = *(uint128_t *)v60;
            v62 = movemask8x16(v_eq8x16(v61, v_shuffle8x16(v57, v57, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v62 != 0) {
                v63 = (uint16_t)v62;
                do {
                    v64 = ctz32(v63);
                    if (*(uint32_u *)(v60 + ((uint64_t)v64 << 3) + 16) != v53) goto continue_141a5df97;
                    v65 = (v59 << 4) | v64;
                    if (v65 == -1) goto break_141a5dfc2;
                    v66 = *(ptr_u *)(v19 + ((uint64_t)*(uint32_u *)(v5 + (uint64_t)(v65 >> 4) * 144 + ((uint64_t)(v64 & 0xf) << 3) + 20) << 3));
                    if (v66 == NULL) goto break_141a5dfc2;
                    v67 = v20 + (uint64_t)g_14a4b999c;
                    *(uint64_u *)v67 = v_fmax_x86_32x4((uint128_t)*(uint32_u *)v67, v_shuffle32x4((uint128_t)as_u32((v66->f0xdc_f32 - v66->f0xd0_f32 + v66->f0xe4_f32) * 0.33333334f), (uint128_t)v66->f0xc0_32, 0, 4, 2, 3));
                    goto break_141a5dfc2;
                continue_141a5df97:
                    v68 = (v63 - 1) & v63;
                    v63 = v68;
                } while (v63 != 0);
            }
            if (movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0)) != 0) break;
            v58 = v59 + 1;
        }
    break_141a5dfc2:
        v69 = *(uint32_u *)(*(uint64_u *)&g_146dc9e48 + 104);
        v70 = ((v69 >> 16) ^ v69) * 0x85ebca6b;
        v71 = ((v70 >> 13) ^ v70) * 0xc2b2ae35;
        v72 = (v71 >> 16) ^ v71;
        v73 = (uint8_t)v72 & 0x7f;
        v74 = v72 >> 7;
        for (;;) {
            v75 = v74 & v40;
            v76 = v5 + (uint64_t)v75 * 144;
            v77 = *(uint128_t *)v76;
            v78 = movemask8x16(v_eq8x16(v77, v_shuffle8x16(v73, v73, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v78 != 0) {
                v79 = (uint16_t)v78;
                do {
                    v80 = ctz32(v79);
                    if (*(uint32_u *)(v76 + ((uint64_t)v80 << 3) + 16) != v69) goto continue_141a5e03c;
                    v81 = (v75 << 4) | v80;
                    if (v81 == -1) {
                        return;
                    }
                    v82 = *(ptr_u *)(v19 + ((uint64_t)*(uint32_u *)(v5 + (uint64_t)(v81 >> 4) * 144 + ((uint64_t)(v80 & 0xf) << 3) + 20) << 3));
                    if (v82 == NULL) {
                        return;
                    }
                    v83 = v20 + (uint64_t)g_14a4b999c;
                    *(float_u *)v83 = f32_max_x86(*(float_u *)v83, v82->f0x10_f32);
                    return;
                continue_141a5e03c:
                    v84 = (v79 - 1) & v79;
                    v79 = v84;
                } while (v79 != 0);
            }
            if (movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0)) != 0) break;
            v74 = v75 + 1;
        }
    }
    return;
}
