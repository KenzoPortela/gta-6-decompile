#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145551fe0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1409b30d0.h"
#include "unsorted/141c14eb0.h"
#include "unsorted/141df0b50.h"
#include "unsorted/143755e20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"

void sub_145551fe0(void)
{
    void *v1, *v4, *v10, *v20, *v26, *v27, *v32, *v34, *v36, *v37, *v40, *v63, *v65, *v66, *v71, *v75;
    uint32_t v2, v3, v6, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v28, v31, v41,
        v44, v45, v46, v51, v53, v68, v69, v73;
    bool v5, v50;
    uint8_t v7;
    uint128_t v11, v72;
    uint64_t v24, v25, v29, v30, v33, v35, v38, v42, v47, v48, v49, v52, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v64, v67, v70, v74;
    struct s_145551fe0_32 *v39;
    struct s_145551fe0_33 *v43;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];

    sub_141df0b50(local_68);
    v1 = *(ptr_u *)&local_68[8];
    v2 = *(uint32_u *)&local_68[4];
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    local_70 = (uint64_t)v1 + ((uint64_t)v2 << 2);
    for (;;) {
        v3 = *(uint32_u *)&g_14ab44488;
        v4 = *(ptr_u *)&g_14ab44490;
        v5 = v3 == 0;
        if (!v5) {
            v6 = *(uint32_u *)v1;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = v6 >> 7;
            for (;;) {
                v9 = v8 & (v3 - 1);
                v10 = v4 + (uint64_t)v9 * 208;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        if (*(uint32_u *)(v10 + 16 + (uint64_t)ctz32(v13) * 12) == v6) goto break_b34;
                        v14 = (v13 - 1) & v13;
                        v13 = v14;
                    } while (v13 != 0);
                }
                v15 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v15 == 0) goto continue_145552309;
                v16 = *(uint32_u *)&g_14ab4448c;
                if (v16 == v3 * 1392 / 100) {
                    v17 = v16;
                    goto L_b10;
                }
                v18 = ctz32(v15);
                *(uint8_t *)(v10 + v18) = v7;
                *(uint32_u *)&g_14ab4448c = *(uint32_u *)&g_14ab4448c + 1;
                v19 = (v9 << 4) | v18;
                v20 = *(ptr_u *)&g_14ab44490;
                v21 = *(uint32_u *)&g_14ab44488 << 4;
                if (v19 == v21) {
                    v22 = v19;
                } else {
                    v22 = v19;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v20 + (uint64_t)(v22 >> 4) * 208 + (v22 & 0xf)))) break;
                        v23 = v22 + 1;
                        if (v21 == v23) {
                            v22 = v21;
                            break;
                        }
                        v22 = v23;
                    }
                }
                v24 = v22 & 0xf;
                v25 = v24 * 3;
                v26 = v20 + (uint64_t)(v22 >> 4) * 208;
                v27 = v26 + v24 * 12;
                *(uint32_u *)(v27 + 16) = *(uint32_u *)v1;
                *(uint64_u *)(v27 + 20) = 0xffffffff00000000;
                v28 = *(uint32_u *)&g_14ab4447c;
                if (v28 == *(uint32_u *)&g_14ab44478) {
                    v29 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                    local_80 = v29;
                    v30 = sub_144d9c140(8, v29 << 3);
                    v31 = *(uint32_u *)&g_14ab4447c;
                    v32 = *(ptr_u *)&g_14ab44480;
                    if (v31 != 0) {
                        local_90 = v25;
                        v33 = (uint64_t)v31 << 3;
                        v34 = v32 + v33;
                        v35 = 0;
                        do {
                            v36 = (void *)(v30 + v35);
                            if (v36 != NULL) {
                                v37 = v32 + v35;
                                v38 = *(uint64_u *)v37;
                                *(uint64_u *)v37 = 0;
                                *(uint64_u *)v36 = v38;
                            }
                            v35 = v35 + 8;
                        } while (v33 != v35);
                        local_88 = v30;
                        local_78 = (uint64_t)v34;
                        do {
                            v39 = *(ptr_u *)v32;
                            if (v39 == NULL) goto continue_b44;
                            v40 = (void *)v39->f0x8_64;
                            v41 = v39->f0x4_32;
                            if (v41 != 0) {
                                v42 = (uint64_t)v41 << 3;
                                do {
                                    sub_144fefc30(v40);
                                    v40 = v40 + 8;
                                    v42 = v42 - 8;
                                } while (v42 != 0);
                                v40 = (void *)v39->f0x8_64;
                            }
                            v34 = (void *)local_78;
                            v39->f0x4_32 = 0;
                            if ((uint64_t)v39 + 16 != (uint64_t)v40 && v40 != NULL) {
                                sub_144d9c130(v40);
                            }
                            v39->f0x0_32 = 2;
                            v39->f0x8_64 = 0;
                            v43 = *(ptr_u *)&g_148fdcd78;
                            v44 = ((uint64_t)v39 - v43->f0x0_64) / v43->f0x8_32;
                            v45 = ((*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) & 0x7f000000) | v44) + 0x1000000;
                            v46 = (v45 & 0x7f000000) != 0 ? v45 : (v44 & 0xffffff) | 0x1000000;
                            v47 = v43->f0x20_64;
                            v43->f0x10_32 = v43->f0x10_32 - 1;
                            v48 = v46 & 0xffffff;
                            for (;;) {
                                *(uint32_u *)(v43->f0x28_64 + (v48 << 2)) = ((uint32_t)v47 & 0xffffff) | (v46 & 0x7f000000);
                                v49 = v43->f0x20_64;
                                v50 = v47 == v49;
                                v43->f0x20_64 = v50 ? ((v47 & 0xffffffff00000000) | v48) + 0x100000000 : v49;
                                if (v47 != v49) {
                                    v47 = v50 ? v47 : v49;
                                } else {
                                    break;
                                }
                            }
                            if (v43->f0x18_64 != 0) {
                                sub_140189080(v43, v39);
                            }
                        continue_b44:
                            v32 = v32 + 8;
                        } while (v32 != v34);
                        v32 = *(ptr_u *)&g_14ab44480;
                        v30 = local_88;
                        v25 = local_90;
                    }
                    if (v32 != NULL) {
                        sub_144d9c130(v32);
                    }
                    v51 = local_80;
                    *(uint64_u *)&g_14ab44480 = v30;
                    *(uint32_u *)&g_14ab44478 = v51;
                    v52 = *(uint32_u *)&g_14ab4447c;
                } else {
                    v52 = v28;
                    v30 = *(uint64_u *)&g_14ab44480;
                }
                *(uint32_u *)&g_14ab4447c = v52 + 1;
                if (v30 != 0) {
                    *(uint64_u *)(v30 + ((uint64_t)(uint32_t)v52 << 3)) = 0;
                }
                *(uint32_u *)(v26 + (v25 << 2) + 20) = *(uint32_u *)v1;
                *(uint32_u *)(v26 + (v25 << 2) + 24) = v52;
                break;
            continue_145552309:
                v8 = v9 + 1;
            }
        break_b34:
            v1 = v1 + 4;
            if ((uint64_t)v1 != local_70) continue;
            v1 = *(ptr_u *)&local_68[8];
            break;
        }
        v17 = 0;
    L_b10:
        v53 = v17 << 1;
        v54 = mulhi_u64((uint64_t)(v53 < 17 ? 16 : v53) * 100 + 86, 0x2f149902f149903) - 1;
        v55 = (v54 >> 1) | v54;
        v56 = (v55 >> 2) | v55;
        v57 = (v56 >> 4) | v56;
        v58 = (v57 >> 8) | v57;
        v59 = ((v58 >> 16) | v58) + 1;
        v60 = (v59 >> 4) * 208;
        v61 = sub_144d9c140(16, v60);
        *(uint64_u *)&g_14ab44490 = v61;
        *(uint32_u *)&g_14ab44488 = (uint32_t)(v59 >> 4);
        v62 = 0;
        do {
            *(uint64_u *)(v61 + v62) = 0x8080808080808080;
            *(uint64_u *)((void *)(v61 + v62) + 8) = 0x8080808080808080;
            v62 = v62 + 208;
        } while (v60 != v62);
        if (!v5) {
            v63 = v4;
            do {
                v64 = 0;
                do {
                    v65 = v63 + v64;
                    if (sub_overflow_s8(0, *(uint8_t *)v65)) goto continue_b16;
                    v66 = *(ptr_u *)&g_14ab44490;
                    v67 = (uint64_t)v63 + 16 + v64 * 12;
                    v68 = *(uint32_u *)v67;
                    v69 = *(uint32_u *)&g_14ab44488 - 1;
                    v70 = (v68 >> 7) & v69;
                    for (;;) {
                        v71 = v66 + v70 * 208;
                        v72 = *(uint128_t *)v71;
                        v73 = movemask8x16(v_select8x16(v72, v_neg8x16(v72), v72) & v_ne8x16(v72, 0));
                        if (v73 != 0) break;
                        v70 = ((uint32_t)v70 + 1) & v69;
                    }
                    v74 = ctz32(v73);
                    *(uint8_t *)(v71 + v74) = (uint8_t)v68 & 0x7f;
                    v75 = v71 + v74 * 12;
                    *(uint32_u *)(v75 + 24) = *(uint32_u *)(v67 + 8);
                    *(uint64_u *)(v75 + 16) = *(uint64_u *)v67;
                    *(uint8_t *)v65 = 128;
                continue_b16:
                    v64 = v64 + 1;
                } while (v64 != 16);
                v63 = v63 + 208;
            } while ((uint64_t)v63 != (uint64_t)v3 * 208 + (uint64_t)v4);
        }
        if (v4 != NULL) {
            sub_144d9c130(v4);
        }
    }
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
