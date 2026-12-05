#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440b3420.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c60.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140865e00.h"
#include "unsorted/14099ada0.h"
#include "unsorted/1440af410.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

uint64_t sub_1440b3420(struct s_1440b3420_0 *a1, uint32_t a2)
{
    uint32_t v1, v8, v12, v14, v18, v19, v21, v26;
    uint64_t v2, v3, v5, v9, v15, v17, v20;
    void *v4, *v10, *v11, *v13, *v16, *v22, *v23;
    uint8_t v6, v24;
    struct s_1440b3420_32 *v7;
    struct s_1440b3420_33 *v25;
    uint32_t local_54;
    uint8_t local_50[17];

    local_54 = a2;
    sub_140004b40(&g_14ab565a8);
    sub_1440b3630(local_50, &local_54);
    v1 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v2 = v1 >> 4;
        v3 = v1 & 0xf;
        v4 = *(ptr_u *)local_50;
    } else {
        v4 = *(ptr_u *)local_50;
        v3 = v1 & 0xf;
        v2 = v1 >> 4;
        v5 = v2 * 656 + (uint64_t)v4 + v3 * 40;
        *(uint32_u *)(v5 + 16) = a2;
        *(v256_u *)(v5 + 24) = v256(0, 0, 0, 0);
    }
    v6 = a1->f0x30_8;
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v9 = v2 * 656 + (uint64_t)v4 + v3 * 40;
    v10 = (void *)(v9 + 32);
    v11 = *(ptr_u *)v10;
    v12 = (((uint32_t)v6 & 0x1f) << 17) | v8 | ((*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000);
    v13 = (void *)(v9 + 28);
    v14 = *(uint32_u *)v13;
    if (v14 != 0) {
        v15 = 0;
        do {
            if (*(uint32_u *)(v11 + v15) == v12) {
                return sub_144d9dab0(&g_14ab565a8);
            }
            v15 = v15 + 4;
        } while ((uint64_t)v14 << 2 != v15);
    }
    v16 = (void *)(v9 + 24);
    if (v14 != *(uint32_u *)v16) {
        v17 = v14;
    } else {
        v18 = (v14 > 1 ? v14 >> 1 : 1) + v14;
        v11 = (void *)sub_144d9c140(4, (uint64_t)v18 << 2);
        v19 = *(uint32_u *)v13;
        if (v19 != 0) {
            memcpy(v11, *(uint64_u *)v10, (uint64_t)v19 << 2);
        }
        v20 = *(uint64_u *)v10;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        *(ptr_u *)v10 = v11;
        *(uint32_u *)v16 = v18;
        v17 = *(uint32_u *)v13;
    }
    *(uint32_u *)v13 = (uint32_t)v17 + 1;
    *(uint32_u *)(v11 + (v17 << 2)) = v12;
    v21 = *(uint32_u *)(v9 + 44);
    if (v21 == 0) {
        return sub_144d9dab0(&g_14ab565a8);
    }
    v22 = *(ptr_u *)(v9 + 48);
    v23 = v22;
    for (;;) {
        v24 = a1->f0x30_8;
        v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3));
        v26 = (uint32_t)(((uint64_t)a1 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
        ((fn_t)*(uint64_u *)v23)((((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000), a2, 1, *(uint64_u *)(v23 + 8));
        v23 = v23 + 16;
        if ((uint64_t)v23 == ((uint64_t)v21 << 4) + (uint64_t)v22) {
            return sub_144d9dab0(&g_14ab565a8);
        }
    }
}

uint64_t sub_1440b3630(struct s_1440b3630_0 *a1, void *a2)
{
    uint64_t v1, v16, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v42, v45, v48, v57, v69,
        v72;
    void *v2, *v9, *v39, *v41, *v49, *v50, *v51, *v53, *v55, *v56, *v58, *v59, *v60, *v61, *v63, *v65,
        *v68, *v70, *v71;
    bool v3, v66;
    uint32_t v4, v5, v6, v8, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v43, v44, v47, v52, v54, v62, v64, v67;
    uint8_t v7;
    uint128_t v10, v46;

    v1 = *(uint32_u *)&g_1499a9ed0;
    for (;;) {
        v2 = *(ptr_u *)&g_1499a9ed8;
        v3 = (uint32_t)v1 == 0;
        if (v3) {
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a2;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = v2 + (uint64_t)v8 * 656;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 40) != v6) goto continue_1440b36dd;
                        v14 = (uint32_t)v1 << 4;
                        v15 = v13 | (v8 << 4);
                        if (v15 == v14) {
                            v16 = v14;
                        } else {
                            v17 = v15;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 656 + (v17 & 0xf)))) {
                                    v16 = v17;
                                    goto L_b50;
                                }
                                v18 = v17 + 1;
                                v17 = v18;
                            } while (v14 != v17);
                            v16 = v14;
                        }
                    L_b50:
                        a1->f0x8_32 = v14;
                        a1->f0xc_32 = v16;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return v16;
                    continue_1440b36dd:
                        v19 = (v12 - 1) & v12;
                        v12 = v19;
                    } while (v12 != 0);
                }
                v20 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v20 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v21 = *(uint32_u *)&g_1499a9ed4;
            if (v21 != (uint32_t)v1 * 1392 / 100) {
                v22 = ctz32(v20);
                v23 = (uint32_t)v1 << 4;
                *(uint8_t *)(v9 + v22) = v7;
                v24 = (v8 << 4) | v22;
                *(uint32_u *)&g_1499a9ed4 = v21 + 1;
                if (v24 == v23) {
                    v25 = v23;
                } else {
                    v26 = v24;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v26 >> 4) * 656 + (v26 & 0xf)))) {
                            v25 = v26;
                            goto L_b58;
                        }
                        v27 = v26 + 1;
                        v26 = v27;
                    } while (v23 != v26);
                    v25 = v23;
                }
            L_b58:
                a1->f0x0_64 = (uint64_t)v2;
                a1->f0x8_32 = v23;
                a1->f0xc_32 = v25;
                a1->f0x10_8 = 1;
                v16 = (uint64_t)a1;
                break;
            }
            v4 = v21;
        }
        v28 = v4 << 1;
        v29 = mulhi_u64((uint64_t)(v28 < 17 ? 16 : v28) * 100 + 86, 0x2f149902f149903) - 1;
        v30 = (v29 >> 1) | v29;
        v31 = (v30 >> 2) | v30;
        v32 = (v31 >> 4) | v31;
        v33 = (v32 >> 8) | v32;
        v34 = ((v33 >> 16) | v33) + 1;
        v35 = v34 >> 4;
        v36 = v35 * 656;
        v37 = sub_144d9c140(16, v36);
        *(uint64_u *)&g_1499a9ed8 = v37;
        *(uint32_u *)&g_1499a9ed0 = (uint32_t)(v34 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)((void *)(v37 + v38) + 8) = 0x8080808080808080;
            v38 = v38 + 656;
        } while (v36 != v38);
        if (!v3) {
            v39 = v2;
            do {
                v40 = 0;
                do {
                    v41 = v39 + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b16;
                    v42 = (uint64_t)v39 + 16 + v40 * 40;
                    v43 = *(uint32_u *)v42;
                    v44 = (uint32_t)(v35 - 1) & (v43 >> 7);
                    do {
                        v45 = *(uint64_u *)&g_1499a9ed8 + (uint64_t)v44 * 656;
                        v46 = *(uint128_t *)v45;
                        v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                        if (v47 == 0) goto continue_b27;
                        v48 = ctz32(v47);
                        *(uint8_t *)(v45 + v48) = (uint8_t)v43 & 0x7f;
                        v49 = (void *)(v45 + v48 * 40);
                        *(uint32_u *)(v49 + 16) = *(uint32_u *)v42;
                        v50 = v49 + 24;
                        *(uint128_u *)v50 = 0;
                        v51 = (void *)(v42 + 12);
                        v52 = *(uint32_u *)v51;
                        v53 = (void *)(v42 + 8);
                        v54 = *(uint32_u *)v53;
                        if (((v54 != 0) | (v52 == 0)) != 1) {
                            v55 = (void *)sub_144d9c140(4, (uint64_t)v52 << 2);
                            v56 = v49 + 32;
                            *(ptr_u *)v56 = v55;
                            if (v55 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v50 = v52;
                            memcpy(v55, *(uint64_u *)(v42 + 16), (uint64_t)*(uint32_u *)v51 << 2);
                            v57 = *(uint64_u *)v56;
                            *(uint64_u *)v50 = *(uint64_u *)v53;
                            *(uint64_u *)v53 = 0;
                            if (v57 != 0) {
                                sub_144d9c130(v57);
                            }
                        } else {
                            *(uint32_u *)v50 = v54;
                            *(uint32_u *)(v49 + 28) = v52;
                            *(uint32_u *)v51 = 0;
                        }
                        v58 = v49 + 32;
                        *(uint64_u *)v58 = 0;
                        v59 = (void *)(v42 + 16);
                        *(uint64_u *)v58 = *(uint64_u *)v59;
                        *(uint64_u *)v59 = 0;
                        *(uint32_u *)v53 = 0;
                        v60 = v49 + 40;
                        *(uint128_u *)v60 = 0;
                        v61 = (void *)(v42 + 28);
                        v62 = *(uint32_u *)v61;
                        v63 = (void *)(v42 + 24);
                        v64 = *(uint32_u *)v63;
                        if (((v64 != 0) | (v62 == 0)) != 1) {
                            v65 = (void *)sub_144d9c140(8, (uint64_t)v62 << 4);
                            *(ptr_u *)(v49 + 48) = v65;
                            v66 = v65 == NULL;
                            if (v66) {
                                __trap("bp");
                            }
                            *(uint32_u *)v60 = v62;
                            v67 = *(uint32_u *)v61;
                            if (v67 != 0) {
                                v68 = *(ptr_u *)(v42 + 32);
                                v69 = 0;
                                do {
                                    v70 = v65 + v69;
                                    if (v70 != NULL) {
                                        *(uint128_u *)v70 = *(uint128_u *)(v68 + v69);
                                    }
                                    v69 = v69 + 16;
                                } while ((uint64_t)v67 << 4 != v69);
                            }
                            *(uint32_u *)v60 = *(uint32_u *)v63;
                            *(uint32_u *)v63 = 0;
                            *(uint32_u *)(v49 + 44) = v67;
                            *(uint32_u *)v61 = 0;
                            if (!v66) {
                                sub_144d9c130(v65);
                            }
                        } else {
                            *(uint32_u *)v60 = v64;
                            *(uint32_u *)(v49 + 44) = v62;
                            *(uint32_u *)v61 = 0;
                        }
                        v71 = v49 + 48;
                        *(uint64_u *)v71 = 0;
                        *(uint64_u *)v71 = *(uint64_u *)(v42 + 32);
                        *(uint8_t *)v41 = 128;
                        *(uint32_u *)v51 = 0;
                        *(uint128_u *)v63 = 0;
                        v72 = *(uint64_u *)v59;
                        if (v72 != 0) {
                            sub_144d9c130(v72);
                        }
                        *(uint32_u *)v53 = 0;
                        *(uint64_u *)v59 = 0;
                        v35 = *(uint32_u *)&g_1499a9ed0;
                    continue_b27:
                        v44 = (v44 + 1) & (uint32_t)(v35 - 1);
                    } while ((uint16_t)v47 == 0);
                continue_b16:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = v39 + 656;
            } while ((uint64_t)v39 != (uint64_t)(uint32_t)v1 * 656 + (uint64_t)v2);
        }
        if (v2 == NULL) {
            v1 = (uint32_t)v35;
        } else {
            sub_144d9c130(v2);
            v1 = *(uint32_u *)&g_1499a9ed0;
        }
    }
    return v16;
}
