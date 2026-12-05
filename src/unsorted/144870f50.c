#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144870f50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140014c60.h"
#include "unsorted/140890e50.h"
#include "unsorted/1409c90a0.h"
#include "unsorted/140fce180.h"
#include "unsorted/1414e4e60.h"
#include "unsorted/141622d20.h"
#include "unsorted/141704fa0.h"
#include "unsorted/142e58260.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145abfd10.h"

void sub_144870f50(uint64_t a1, struct s_144870f60_1 *a2)
{
    sub_144870f60(a1, a2); return;
}

void sub_144870f60(uint64_t a1, struct s_144870f60_1 *a2)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v15, v17;
    uint64_t v2, v4, v16, v18, v19, v21;
    void *v3, *v9, *v20;
    uint128_t v6, v10;
    uint64_t local_58;
    uint8_t local_50[17];
    uint8_t local_38[20];

    v1 = *(uint32_u *)&g_14a9f3df8;
    local_58 = a1;
    if (v1 != 0) {
        v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v3 = *(ptr_u *)&g_14a9f3e00;
        v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v3 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v9 + 16 + (uint64_t)v13 * 24) != a1) goto continue_1448710e0;
                    if ((v13 | (v8 << 4)) != -1) goto L_b3;
                    goto break_b1;
                continue_1448710e0:
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b1:
    sub_144871120(local_50, &local_58);
    if (*(uint8_t *)&local_50[16] == 0) {
        return;
    }
    v15 = *(uint32_u *)&local_50[12];
    v16 = (uint64_t)(v15 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v15 & 0xf) * 24;
    *(uint64_u *)(v16 + 16) = a1;
    *(uint128_u *)(v16 + 24) = 0;
L_b3:
    sub_144871120(local_50, &local_58);
    v17 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v18 = v17 >> 4;
        v19 = v17 & 0xf;
        v20 = *(ptr_u *)local_50;
    } else {
        v20 = *(ptr_u *)local_50;
        v19 = v17 & 0xf;
        v18 = v17 >> 4;
        v21 = v18 * 400 + (uint64_t)v20 + v19 * 24;
        *(uint64_u *)(v21 + 16) = a1;
        *(uint128_u *)(v21 + 24) = 0;
    }
    *(uint128_t *)local_38 = *(uint128_u *)a2;
    *(uint32_u *)&local_38[16] = a2->f0x10_32;
    sub_140fce180(v20 + v18 * 400 + v19 * 24 + 24, local_38, 0);
    return;
}

void sub_144871120(struct s_144871120_0 *a1, void *a2)
{
    void *v1, *v12, *v27, *v41, *v43, *v48, *v52, *v56, *v57, *v58, *v60, *v62, *v63, *v66;
    uint32_t v2, v3, v4, v5, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v31, v46, v50, v54, v59, v61;
    uint64_t v6, v7, v8, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v45, v47, v49, v51, v55,
        v64, v65;
    uint8_t v10;
    uint128_t v13, v53;
    uint64_t local_88;

    for (;;) {
        v1 = *(ptr_u *)&g_14a9f3e00;
        v2 = *(uint32_u *)&g_14a9f3df8;
        local_88 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint64_u *)a2;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = v1 + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v12 + 16 + (uint64_t)v16 * 24) != v6) goto continue_144871211;
                        v17 = v2 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b36;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b36:
                        a1->f0x8_32 = v17;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_144871211:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v24 = *(uint32_u *)&g_14a9f3dfc;
            if (v24 != v2 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v12 + v25) = v10;
                *(uint32_u *)&g_14a9f3dfc = *(uint32_u *)&g_14a9f3dfc + 1;
                v26 = (v11 << 4) | v25;
                v27 = *(ptr_u *)&g_14a9f3e00;
                v28 = *(uint32_u *)&g_14a9f3df8 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a1->f0x0_64 = (uint64_t)v27;
                a1->f0x8_32 = v28;
                a1->f0xc_32 = v29;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v2;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 400;
        v39 = sub_144d9c140(16, v38);
        *(uint64_u *)&g_14a9f3e00 = v39;
        *(uint32_u *)&g_14a9f3df8 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 400;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = v1;
            do {
                v42 = 0;
                do {
                    v43 = v41 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b25;
                    v44 = (uint64_t)v41 + 16 + v42 * 24;
                    v45 = *(uint64_u *)v44;
                    v46 = *(uint32_u *)&g_14a9f3df8 - 1;
                    v47 = ((v45 >> 33) ^ v45) * 0xff51afd7ed558ccd;
                    v48 = *(ptr_u *)&g_14a9f3e00;
                    v49 = ((v47 >> 33) ^ v47) * 0xc4ceb9fe1a85ec53;
                    v50 = (v49 >> 33) ^ v49;
                    v51 = (v50 >> 7) & v46;
                    for (;;) {
                        v52 = v48 + v51 * 400;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v46;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v50 & 0x7f;
                    v56 = v52 + v55 * 24;
                    *(uint64_u *)(v56 + 16) = *(uint64_u *)v44;
                    v57 = v56 + 24;
                    *(uint128_u *)v57 = 0;
                    v58 = (void *)(v44 + 12);
                    v59 = *(uint32_u *)v58;
                    v60 = (void *)(v44 + 8);
                    v61 = *(uint32_u *)v60;
                    if (((v61 != 0) | (v59 == 0)) != 1) {
                        v62 = (void *)sub_144d9c140(4, ((uint64_t)v59 << 2) + ((uint64_t)v59 << 4));
                        v63 = v56 + 32;
                        *(ptr_u *)v63 = v62;
                        if (v62 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v57 = v59;
                        v64 = *(uint32_u *)v58;
                        memcpy(v62, *(uint64_u *)(v44 + 16), (v64 << 2) + (v64 << 4));
                        v65 = *(uint64_u *)v63;
                        *(uint64_u *)v57 = *(uint64_u *)v60;
                        *(uint64_u *)v60 = 0;
                        if (v65 != 0) {
                            sub_144d9c130(v65);
                        }
                    } else {
                        *(uint32_u *)v57 = v61;
                        *(uint32_u *)(v56 + 28) = v59;
                        *(uint32_u *)v58 = 0;
                    }
                    v66 = v56 + 32;
                    *(uint64_u *)v66 = 0;
                    *(uint64_u *)v66 = *(uint64_u *)(v44 + 16);
                    *(uint8_t *)v43 = 128;
                    *(uint128_u *)v60 = 0;
                continue_b25:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = v41 + 400;
            } while ((uint64_t)v41 != (uint64_t)v4 * 400 + (uint64_t)v1);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
    }
    return;
}

void sub_144871580(uint64_t a1, struct s_144871590_1 *a2)
{
    sub_144871590(a1, a2); return;
}

void sub_144871590(uint64_t a1, struct s_144871590_1 *a2)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v15, v17;
    uint64_t v2, v4, v16, v18, v19, v21;
    void *v3, *v9, *v20;
    uint128_t v6, v10;
    uint64_t local_58;
    uint8_t local_50[17];
    uint8_t local_38[20];

    v1 = *(uint32_u *)&g_14a9f3e08;
    local_58 = a1;
    if (v1 != 0) {
        v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v3 = *(ptr_u *)&g_14a9f3e10;
        v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v3 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v9 + 16 + (uint64_t)v13 * 24) == a1) {
                        if ((v13 | (v8 << 4)) != -1) goto L_b11;
                        goto break_b9;
                    }
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b9:
    sub_144871740(local_50, &local_58);
    if (*(uint8_t *)&local_50[16] == 0) {
        return;
    }
    v15 = *(uint32_u *)&local_50[12];
    v16 = (uint64_t)(v15 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v15 & 0xf) * 24;
    *(uint64_u *)(v16 + 16) = a1;
    *(uint128_u *)(v16 + 24) = 0;
L_b11:
    sub_144871740(local_50, &local_58);
    v17 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v18 = v17 >> 4;
        v19 = v17 & 0xf;
        v20 = *(ptr_u *)local_50;
    } else {
        v20 = *(ptr_u *)local_50;
        v19 = v17 & 0xf;
        v18 = v17 >> 4;
        v21 = v18 * 400 + (uint64_t)v20 + v19 * 24;
        *(uint64_u *)(v21 + 16) = a1;
        *(uint128_u *)(v21 + 24) = 0;
    }
    *(uint128_t *)local_38 = *(uint128_u *)a2;
    *(uint32_u *)&local_38[16] = a2->f0x10_32;
    sub_1409c90a0(v20 + v18 * 400 + v19 * 24 + 24, local_38, 0);
    return;
}

void sub_144871740(struct s_144871740_0 *a1, void *a2)
{
    void *v1, *v12, *v27, *v41, *v43, *v48, *v52, *v56, *v57, *v58, *v60, *v62, *v63, *v66;
    uint32_t v2, v3, v4, v5, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v31, v46, v50, v54, v59, v61;
    uint64_t v6, v7, v8, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v45, v47, v49, v51, v55,
        v64, v65;
    uint8_t v10;
    uint128_t v13, v53;
    uint64_t local_88;

    for (;;) {
        v1 = *(ptr_u *)&g_14a9f3e10;
        v2 = *(uint32_u *)&g_14a9f3e08;
        local_88 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint64_u *)a2;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = v1 + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v12 + 16 + (uint64_t)v16 * 24) != v6) goto continue_144871831;
                        v17 = v2 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b36;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b36:
                        a1->f0x8_32 = v17;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_144871831:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v24 = *(uint32_u *)&g_14a9f3e0c;
            if (v24 != v2 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v12 + v25) = v10;
                *(uint32_u *)&g_14a9f3e0c = *(uint32_u *)&g_14a9f3e0c + 1;
                v26 = (v11 << 4) | v25;
                v27 = *(ptr_u *)&g_14a9f3e10;
                v28 = *(uint32_u *)&g_14a9f3e08 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a1->f0x0_64 = (uint64_t)v27;
                a1->f0x8_32 = v28;
                a1->f0xc_32 = v29;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v2;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 400;
        v39 = sub_144d9c140(16, v38);
        *(uint64_u *)&g_14a9f3e10 = v39;
        *(uint32_u *)&g_14a9f3e08 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 400;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = v1;
            do {
                v42 = 0;
                do {
                    v43 = v41 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b25;
                    v44 = (uint64_t)v41 + 16 + v42 * 24;
                    v45 = *(uint64_u *)v44;
                    v46 = *(uint32_u *)&g_14a9f3e08 - 1;
                    v47 = ((v45 >> 33) ^ v45) * 0xff51afd7ed558ccd;
                    v48 = *(ptr_u *)&g_14a9f3e10;
                    v49 = ((v47 >> 33) ^ v47) * 0xc4ceb9fe1a85ec53;
                    v50 = (v49 >> 33) ^ v49;
                    v51 = (v50 >> 7) & v46;
                    for (;;) {
                        v52 = v48 + v51 * 400;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v46;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v50 & 0x7f;
                    v56 = v52 + v55 * 24;
                    *(uint64_u *)(v56 + 16) = *(uint64_u *)v44;
                    v57 = v56 + 24;
                    *(uint128_u *)v57 = 0;
                    v58 = (void *)(v44 + 12);
                    v59 = *(uint32_u *)v58;
                    v60 = (void *)(v44 + 8);
                    v61 = *(uint32_u *)v60;
                    if (((v61 != 0) | (v59 == 0)) != 1) {
                        v62 = (void *)sub_144d9c140(4, ((uint64_t)v59 << 2) + ((uint64_t)v59 << 4));
                        v63 = v56 + 32;
                        *(ptr_u *)v63 = v62;
                        if (v62 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v57 = v59;
                        v64 = *(uint32_u *)v58;
                        memcpy(v62, *(uint64_u *)(v44 + 16), (v64 << 2) + (v64 << 4));
                        v65 = *(uint64_u *)v63;
                        *(uint64_u *)v57 = *(uint64_u *)v60;
                        *(uint64_u *)v60 = 0;
                        if (v65 != 0) {
                            sub_144d9c130(v65);
                        }
                    } else {
                        *(uint32_u *)v57 = v61;
                        *(uint32_u *)(v56 + 28) = v59;
                        *(uint32_u *)v58 = 0;
                    }
                    v66 = v56 + 32;
                    *(uint64_u *)v66 = 0;
                    *(uint64_u *)v66 = *(uint64_u *)(v44 + 16);
                    *(uint8_t *)v43 = 128;
                    *(uint128_u *)v60 = 0;
                continue_b25:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = v41 + 400;
            } while ((uint64_t)v41 != (uint64_t)v4 * 400 + (uint64_t)v1);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
    }
    return;
}

void sub_144871ba0(uint64_t a1, struct s_144871bb0_1 *a2)
{
    sub_144871bb0(a1, a2); return;
}

void sub_144871bb0(uint64_t a1, struct s_144871bb0_1 *a2)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v15, v17;
    uint64_t v2, v4, v16, v18, v19, v21;
    void *v3, *v9, *v20;
    uint128_t v6, v10;
    uint64_t local_58;
    uint8_t local_50[17];
    uint8_t local_38[24];

    v1 = *(uint32_u *)&g_14a9f3e18;
    local_58 = a1;
    if (v1 != 0) {
        v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v3 = *(ptr_u *)&g_14a9f3e20;
        v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v3 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v9 + 16 + (uint64_t)v13 * 24) != a1) goto continue_144871d2f;
                    if ((v13 | (v8 << 4)) != -1) goto L_b3;
                    goto break_b1;
                continue_144871d2f:
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b1:
    sub_144871d70(local_50, &local_58);
    if (*(uint8_t *)&local_50[16] == 0) {
        return;
    }
    v15 = *(uint32_u *)&local_50[12];
    v16 = (uint64_t)(v15 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v15 & 0xf) * 24;
    *(uint64_u *)(v16 + 16) = a1;
    *(uint128_u *)(v16 + 24) = 0;
L_b3:
    sub_144871d70(local_50, &local_58);
    v17 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v18 = v17 >> 4;
        v19 = v17 & 0xf;
        v20 = *(ptr_u *)local_50;
    } else {
        v20 = *(ptr_u *)local_50;
        v19 = v17 & 0xf;
        v18 = v17 >> 4;
        v21 = v18 * 400 + (uint64_t)v20 + v19 * 24;
        *(uint64_u *)(v21 + 16) = a1;
        *(uint128_u *)(v21 + 24) = 0;
    }
    *(uint128_t *)local_38 = *(uint128_u *)a2;
    *(uint64_u *)&local_38[16] = a2->f0x10_64;
    sub_1414e4e60(v20 + v18 * 400 + v19 * 24 + 24, local_38);
    return;
}

void sub_144871d70(struct s_144871d70_0 *a1, void *a2)
{
    void *v1, *v12, *v27, *v41, *v43, *v48, *v52, *v56, *v57, *v58, *v60, *v62, *v63, *v66;
    uint32_t v2, v3, v4, v5, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v31, v46, v50, v54, v59, v61;
    uint64_t v6, v7, v8, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v45, v47, v49, v51, v55,
        v64, v65;
    uint8_t v10;
    uint128_t v13, v53;
    uint64_t local_88;

    for (;;) {
        v1 = *(ptr_u *)&g_14a9f3e20;
        v2 = *(uint32_u *)&g_14a9f3e18;
        local_88 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint64_u *)a2;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = v1 + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v12 + 16 + (uint64_t)v16 * 24) != v6) goto continue_144871e61;
                        v17 = v2 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b36;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b36:
                        a1->f0x8_32 = v17;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_144871e61:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v24 = *(uint32_u *)&g_14a9f3e1c;
            if (v24 != v2 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v12 + v25) = v10;
                *(uint32_u *)&g_14a9f3e1c = *(uint32_u *)&g_14a9f3e1c + 1;
                v26 = (v11 << 4) | v25;
                v27 = *(ptr_u *)&g_14a9f3e20;
                v28 = *(uint32_u *)&g_14a9f3e18 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a1->f0x0_64 = (uint64_t)v27;
                a1->f0x8_32 = v28;
                a1->f0xc_32 = v29;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v2;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 400;
        v39 = sub_144d9c140(16, v38);
        *(uint64_u *)&g_14a9f3e20 = v39;
        *(uint32_u *)&g_14a9f3e18 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 400;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = v1;
            do {
                v42 = 0;
                do {
                    v43 = v41 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b25;
                    v44 = (uint64_t)v41 + 16 + v42 * 24;
                    v45 = *(uint64_u *)v44;
                    v46 = *(uint32_u *)&g_14a9f3e18 - 1;
                    v47 = ((v45 >> 33) ^ v45) * 0xff51afd7ed558ccd;
                    v48 = *(ptr_u *)&g_14a9f3e20;
                    v49 = ((v47 >> 33) ^ v47) * 0xc4ceb9fe1a85ec53;
                    v50 = (v49 >> 33) ^ v49;
                    v51 = (v50 >> 7) & v46;
                    for (;;) {
                        v52 = v48 + v51 * 400;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v46;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v50 & 0x7f;
                    v56 = v52 + v55 * 24;
                    *(uint64_u *)(v56 + 16) = *(uint64_u *)v44;
                    v57 = v56 + 24;
                    *(uint128_u *)v57 = 0;
                    v58 = (void *)(v44 + 12);
                    v59 = *(uint32_u *)v58;
                    v60 = (void *)(v44 + 8);
                    v61 = *(uint32_u *)v60;
                    if (((v61 != 0) | (v59 == 0)) != 1) {
                        v62 = (void *)sub_144d9c140(4, ((uint64_t)v59 << 3) + ((uint64_t)v59 << 4));
                        v63 = v56 + 32;
                        *(ptr_u *)v63 = v62;
                        if (v62 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v57 = v59;
                        v64 = *(uint32_u *)v58;
                        memcpy(v62, *(uint64_u *)(v44 + 16), (v64 << 3) + (v64 << 4));
                        v65 = *(uint64_u *)v63;
                        *(uint64_u *)v57 = *(uint64_u *)v60;
                        *(uint64_u *)v60 = 0;
                        if (v65 != 0) {
                            sub_144d9c130(v65);
                        }
                    } else {
                        *(uint32_u *)v57 = v61;
                        *(uint32_u *)(v56 + 28) = v59;
                        *(uint32_u *)v58 = 0;
                    }
                    v66 = v56 + 32;
                    *(uint64_u *)v66 = 0;
                    *(uint64_u *)v66 = *(uint64_u *)(v44 + 16);
                    *(uint8_t *)v43 = 128;
                    *(uint128_u *)v60 = 0;
                continue_b25:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = v41 + 400;
            } while ((uint64_t)v41 != (uint64_t)v4 * 400 + (uint64_t)v1);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
    }
    return;
}

void sub_1448721d0(uint64_t a1, struct s_1448721e0_1 *a2)
{
    sub_1448721e0(a1, a2); return;
}

void sub_1448721e0(uint64_t a1, struct s_1448721e0_1 *a2)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v15, v17;
    uint64_t v2, v4, v16, v18, v19, v21;
    void *v3, *v9, *v20;
    uint128_t v6, v10;
    uint64_t local_58;
    uint8_t local_50[17];
    uint8_t local_38[24];

    v1 = *(uint32_u *)&g_14a9f3e28;
    local_58 = a1;
    if (v1 != 0) {
        v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v3 = *(ptr_u *)&g_14a9f3e30;
        v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v3 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v9 + 16 + (uint64_t)v13 * 24) != a1) goto continue_144872362;
                    if ((v13 | (v8 << 4)) == -1) goto break_b1;
                    goto L_b4;
                continue_144872362:
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b1:
    sub_1448723a0(local_50, &local_58);
    if (*(uint8_t *)&local_50[16] == 0) {
        return;
    }
    v15 = *(uint32_u *)&local_50[12];
    v16 = (uint64_t)(v15 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v15 & 0xf) * 24;
    *(uint64_u *)(v16 + 16) = a1;
    *(uint128_u *)(v16 + 24) = 0;
L_b4:
    sub_1448723a0(local_50, &local_58);
    v17 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v18 = v17 >> 4;
        v19 = v17 & 0xf;
        v20 = *(ptr_u *)local_50;
    } else {
        v20 = *(ptr_u *)local_50;
        v19 = v17 & 0xf;
        v18 = v17 >> 4;
        v21 = v18 * 400 + (uint64_t)v20 + v19 * 24;
        *(uint64_u *)(v21 + 16) = a1;
        *(uint128_u *)(v21 + 24) = 0;
    }
    *(uint128_t *)local_38 = *(uint128_u *)a2;
    *(uint64_u *)&local_38[16] = a2->f0x10_64;
    sub_145abfd10(v20 + v18 * 400 + v19 * 24 + 24, local_38, 0);
    return;
}

void sub_1448723a0(struct s_1448723a0_0 *a1, void *a2)
{
    void *v1, *v12, *v27, *v41, *v43, *v48, *v52, *v56, *v57, *v58, *v60, *v62, *v63, *v66;
    uint32_t v2, v3, v4, v5, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v31, v46, v50, v54, v59, v61;
    uint64_t v6, v7, v8, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v45, v47, v49, v51, v55,
        v64, v65;
    uint8_t v10;
    uint128_t v13, v53;
    uint64_t local_88;

    for (;;) {
        v1 = *(ptr_u *)&g_14a9f3e30;
        v2 = *(uint32_u *)&g_14a9f3e28;
        local_88 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint64_u *)a2;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = v1 + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v12 + 16 + (uint64_t)v16 * 24) != v6) goto continue_144872491;
                        v17 = v2 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b36;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b36:
                        a1->f0x8_32 = v17;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_144872491:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v24 = *(uint32_u *)&g_14a9f3e2c;
            if (v24 != v2 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v12 + v25) = v10;
                *(uint32_u *)&g_14a9f3e2c = *(uint32_u *)&g_14a9f3e2c + 1;
                v26 = (v11 << 4) | v25;
                v27 = *(ptr_u *)&g_14a9f3e30;
                v28 = *(uint32_u *)&g_14a9f3e28 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a1->f0x0_64 = (uint64_t)v27;
                a1->f0x8_32 = v28;
                a1->f0xc_32 = v29;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v2;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 400;
        v39 = sub_144d9c140(16, v38);
        *(uint64_u *)&g_14a9f3e30 = v39;
        *(uint32_u *)&g_14a9f3e28 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 400;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = v1;
            do {
                v42 = 0;
                do {
                    v43 = v41 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b25;
                    v44 = (uint64_t)v41 + 16 + v42 * 24;
                    v45 = *(uint64_u *)v44;
                    v46 = *(uint32_u *)&g_14a9f3e28 - 1;
                    v47 = ((v45 >> 33) ^ v45) * 0xff51afd7ed558ccd;
                    v48 = *(ptr_u *)&g_14a9f3e30;
                    v49 = ((v47 >> 33) ^ v47) * 0xc4ceb9fe1a85ec53;
                    v50 = (v49 >> 33) ^ v49;
                    v51 = (v50 >> 7) & v46;
                    for (;;) {
                        v52 = v48 + v51 * 400;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v46;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v50 & 0x7f;
                    v56 = v52 + v55 * 24;
                    *(uint64_u *)(v56 + 16) = *(uint64_u *)v44;
                    v57 = v56 + 24;
                    *(uint128_u *)v57 = 0;
                    v58 = (void *)(v44 + 12);
                    v59 = *(uint32_u *)v58;
                    v60 = (void *)(v44 + 8);
                    v61 = *(uint32_u *)v60;
                    if (((v61 != 0) | (v59 == 0)) != 1) {
                        v62 = (void *)sub_144d9c140(8, ((uint64_t)v59 << 3) + ((uint64_t)v59 << 4));
                        v63 = v56 + 32;
                        *(ptr_u *)v63 = v62;
                        if (v62 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v57 = v59;
                        v64 = *(uint32_u *)v58;
                        memcpy(v62, *(uint64_u *)(v44 + 16), (v64 << 3) + (v64 << 4));
                        v65 = *(uint64_u *)v63;
                        *(uint64_u *)v57 = *(uint64_u *)v60;
                        *(uint64_u *)v60 = 0;
                        if (v65 != 0) {
                            sub_144d9c130(v65);
                        }
                    } else {
                        *(uint32_u *)v57 = v61;
                        *(uint32_u *)(v56 + 28) = v59;
                        *(uint32_u *)v58 = 0;
                    }
                    v66 = v56 + 32;
                    *(uint64_u *)v66 = 0;
                    *(uint64_u *)v66 = *(uint64_u *)(v44 + 16);
                    *(uint8_t *)v43 = 128;
                    *(uint128_u *)v60 = 0;
                continue_b25:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = v41 + 400;
            } while ((uint64_t)v41 != (uint64_t)v4 * 400 + (uint64_t)v1);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
    }
    return;
}

void sub_144872800(uint64_t a1, struct s_144872810_1 *a2)
{
    sub_144872810(a1, a2); return;
}

void sub_144872810(uint64_t a1, struct s_144872810_1 *a2)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v15, v17;
    uint64_t v2, v4, v16, v18, v19, v21;
    void *v3, *v9, *v20;
    uint128_t v6, v10;
    uint64_t local_58;
    uint8_t local_50[17];
    uint8_t local_38[20];

    v1 = *(uint32_u *)&g_14a9f3e48;
    local_58 = a1;
    if (v1 != 0) {
        v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v3 = *(ptr_u *)&g_14a9f3e50;
        v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v3 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v9 + 16 + (uint64_t)v13 * 24) != a1) goto continue_144872990;
                    if ((v13 | (v8 << 4)) != -1) goto L_b3;
                    goto break_b1;
                continue_144872990:
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b1:
    sub_1448729d0(local_50, &local_58);
    if (*(uint8_t *)&local_50[16] == 0) {
        return;
    }
    v15 = *(uint32_u *)&local_50[12];
    v16 = (uint64_t)(v15 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v15 & 0xf) * 24;
    *(uint64_u *)(v16 + 16) = a1;
    *(uint128_u *)(v16 + 24) = 0;
L_b3:
    sub_1448729d0(local_50, &local_58);
    v17 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v18 = v17 >> 4;
        v19 = v17 & 0xf;
        v20 = *(ptr_u *)local_50;
    } else {
        v20 = *(ptr_u *)local_50;
        v19 = v17 & 0xf;
        v18 = v17 >> 4;
        v21 = v18 * 400 + (uint64_t)v20 + v19 * 24;
        *(uint64_u *)(v21 + 16) = a1;
        *(uint128_u *)(v21 + 24) = 0;
    }
    *(uint128_t *)local_38 = *(uint128_u *)a2;
    *(uint32_u *)&local_38[16] = a2->f0x10_32;
    sub_141704fa0(v20 + v18 * 400 + v19 * 24 + 24, local_38, 0);
    return;
}

void sub_1448729d0(struct s_1448729d0_0 *a1, void *a2)
{
    void *v1, *v12, *v27, *v41, *v43, *v48, *v52, *v56, *v57, *v58, *v60, *v62, *v63, *v66;
    uint32_t v2, v3, v4, v5, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v31, v46, v50, v54, v59, v61;
    uint64_t v6, v7, v8, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v45, v47, v49, v51, v55,
        v64, v65;
    uint8_t v10;
    uint128_t v13, v53;
    uint64_t local_88;

    for (;;) {
        v1 = *(ptr_u *)&g_14a9f3e50;
        v2 = *(uint32_u *)&g_14a9f3e48;
        local_88 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint64_u *)a2;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = v1 + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v12 + 16 + (uint64_t)v16 * 24) != v6) goto continue_144872ac1;
                        v17 = v2 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b36;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b36:
                        a1->f0x8_32 = v17;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_144872ac1:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v24 = *(uint32_u *)&g_14a9f3e4c;
            if (v24 != v2 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v12 + v25) = v10;
                *(uint32_u *)&g_14a9f3e4c = *(uint32_u *)&g_14a9f3e4c + 1;
                v26 = (v11 << 4) | v25;
                v27 = *(ptr_u *)&g_14a9f3e50;
                v28 = *(uint32_u *)&g_14a9f3e48 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a1->f0x0_64 = (uint64_t)v27;
                a1->f0x8_32 = v28;
                a1->f0xc_32 = v29;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v2;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 400;
        v39 = sub_144d9c140(16, v38);
        *(uint64_u *)&g_14a9f3e50 = v39;
        *(uint32_u *)&g_14a9f3e48 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 400;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = v1;
            do {
                v42 = 0;
                do {
                    v43 = v41 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b25;
                    v44 = (uint64_t)v41 + 16 + v42 * 24;
                    v45 = *(uint64_u *)v44;
                    v46 = *(uint32_u *)&g_14a9f3e48 - 1;
                    v47 = ((v45 >> 33) ^ v45) * 0xff51afd7ed558ccd;
                    v48 = *(ptr_u *)&g_14a9f3e50;
                    v49 = ((v47 >> 33) ^ v47) * 0xc4ceb9fe1a85ec53;
                    v50 = (v49 >> 33) ^ v49;
                    v51 = (v50 >> 7) & v46;
                    for (;;) {
                        v52 = v48 + v51 * 400;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v46;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v50 & 0x7f;
                    v56 = v52 + v55 * 24;
                    *(uint64_u *)(v56 + 16) = *(uint64_u *)v44;
                    v57 = v56 + 24;
                    *(uint128_u *)v57 = 0;
                    v58 = (void *)(v44 + 12);
                    v59 = *(uint32_u *)v58;
                    v60 = (void *)(v44 + 8);
                    v61 = *(uint32_u *)v60;
                    if (((v61 != 0) | (v59 == 0)) != 1) {
                        v62 = (void *)sub_144d9c140(4, ((uint64_t)v59 << 2) + ((uint64_t)v59 << 4));
                        v63 = v56 + 32;
                        *(ptr_u *)v63 = v62;
                        if (v62 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v57 = v59;
                        v64 = *(uint32_u *)v58;
                        memcpy(v62, *(uint64_u *)(v44 + 16), (v64 << 2) + (v64 << 4));
                        v65 = *(uint64_u *)v63;
                        *(uint64_u *)v57 = *(uint64_u *)v60;
                        *(uint64_u *)v60 = 0;
                        if (v65 != 0) {
                            sub_144d9c130(v65);
                        }
                    } else {
                        *(uint32_u *)v57 = v61;
                        *(uint32_u *)(v56 + 28) = v59;
                        *(uint32_u *)v58 = 0;
                    }
                    v66 = v56 + 32;
                    *(uint64_u *)v66 = 0;
                    *(uint64_u *)v66 = *(uint64_u *)(v44 + 16);
                    *(uint8_t *)v43 = 128;
                    *(uint128_u *)v60 = 0;
                continue_b25:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = v41 + 400;
            } while ((uint64_t)v41 != (uint64_t)v4 * 400 + (uint64_t)v1);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
    }
    return;
}

void sub_144872e30(uint64_t a1, struct s_144872e40_1 *a2)
{
    sub_144872e40(a1, a2); return;
}

void sub_144872e40(uint64_t a1, struct s_144872e40_1 *a2)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v15, v17;
    uint64_t v2, v4, v16, v18, v19, v21;
    void *v3, *v9, *v20;
    uint128_t v6, v10;
    uint64_t local_58;
    uint8_t local_50[17];
    uint8_t local_38[20];

    v1 = *(uint32_u *)&g_14a9f3e58;
    local_58 = a1;
    if (v1 != 0) {
        v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v3 = *(ptr_u *)&g_14a9f3e60;
        v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v3 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v9 + 16 + (uint64_t)v13 * 24) != a1) goto continue_144872fc0;
                    if ((v13 | (v8 << 4)) != -1) goto L_b3;
                    goto break_b1;
                continue_144872fc0:
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b1:
    sub_144873000(local_50, &local_58);
    if (*(uint8_t *)&local_50[16] == 0) {
        return;
    }
    v15 = *(uint32_u *)&local_50[12];
    v16 = (uint64_t)(v15 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v15 & 0xf) * 24;
    *(uint64_u *)(v16 + 16) = a1;
    *(uint128_u *)(v16 + 24) = 0;
L_b3:
    sub_144873000(local_50, &local_58);
    v17 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v18 = v17 >> 4;
        v19 = v17 & 0xf;
        v20 = *(ptr_u *)local_50;
    } else {
        v20 = *(ptr_u *)local_50;
        v19 = v17 & 0xf;
        v18 = v17 >> 4;
        v21 = v18 * 400 + (uint64_t)v20 + v19 * 24;
        *(uint64_u *)(v21 + 16) = a1;
        *(uint128_u *)(v21 + 24) = 0;
    }
    *(uint128_t *)local_38 = *(uint128_u *)a2;
    *(uint32_u *)&local_38[16] = a2->f0x10_32;
    sub_141622d20(v20 + v18 * 400 + v19 * 24 + 24, local_38, 0);
    return;
}

void sub_144873000(struct s_144873000_0 *a1, void *a2)
{
    void *v1, *v12, *v27, *v41, *v43, *v48, *v52, *v56, *v57, *v58, *v60, *v62, *v63, *v66;
    uint32_t v2, v3, v4, v5, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v31, v46, v50, v54, v59, v61;
    uint64_t v6, v7, v8, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v45, v47, v49, v51, v55,
        v64, v65;
    uint8_t v10;
    uint128_t v13, v53;
    uint64_t local_88;

    for (;;) {
        v1 = *(ptr_u *)&g_14a9f3e60;
        v2 = *(uint32_u *)&g_14a9f3e58;
        local_88 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint64_u *)a2;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = v1 + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v12 + 16 + (uint64_t)v16 * 24) != v6) goto continue_1448730f1;
                        v17 = v2 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b36;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b36:
                        a1->f0x8_32 = v17;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_1448730f1:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v24 = *(uint32_u *)&g_14a9f3e5c;
            if (v24 != v2 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v12 + v25) = v10;
                *(uint32_u *)&g_14a9f3e5c = *(uint32_u *)&g_14a9f3e5c + 1;
                v26 = (v11 << 4) | v25;
                v27 = *(ptr_u *)&g_14a9f3e60;
                v28 = *(uint32_u *)&g_14a9f3e58 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a1->f0x0_64 = (uint64_t)v27;
                a1->f0x8_32 = v28;
                a1->f0xc_32 = v29;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v2;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 400;
        v39 = sub_144d9c140(16, v38);
        *(uint64_u *)&g_14a9f3e60 = v39;
        *(uint32_u *)&g_14a9f3e58 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 400;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = v1;
            do {
                v42 = 0;
                do {
                    v43 = v41 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b25;
                    v44 = (uint64_t)v41 + 16 + v42 * 24;
                    v45 = *(uint64_u *)v44;
                    v46 = *(uint32_u *)&g_14a9f3e58 - 1;
                    v47 = ((v45 >> 33) ^ v45) * 0xff51afd7ed558ccd;
                    v48 = *(ptr_u *)&g_14a9f3e60;
                    v49 = ((v47 >> 33) ^ v47) * 0xc4ceb9fe1a85ec53;
                    v50 = (v49 >> 33) ^ v49;
                    v51 = (v50 >> 7) & v46;
                    for (;;) {
                        v52 = v48 + v51 * 400;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v46;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v50 & 0x7f;
                    v56 = v52 + v55 * 24;
                    *(uint64_u *)(v56 + 16) = *(uint64_u *)v44;
                    v57 = v56 + 24;
                    *(uint128_u *)v57 = 0;
                    v58 = (void *)(v44 + 12);
                    v59 = *(uint32_u *)v58;
                    v60 = (void *)(v44 + 8);
                    v61 = *(uint32_u *)v60;
                    if (((v61 != 0) | (v59 == 0)) != 1) {
                        v62 = (void *)sub_144d9c140(4, ((uint64_t)v59 << 2) + ((uint64_t)v59 << 4));
                        v63 = v56 + 32;
                        *(ptr_u *)v63 = v62;
                        if (v62 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v57 = v59;
                        v64 = *(uint32_u *)v58;
                        memcpy(v62, *(uint64_u *)(v44 + 16), (v64 << 2) + (v64 << 4));
                        v65 = *(uint64_u *)v63;
                        *(uint64_u *)v57 = *(uint64_u *)v60;
                        *(uint64_u *)v60 = 0;
                        if (v65 != 0) {
                            sub_144d9c130(v65);
                        }
                    } else {
                        *(uint32_u *)v57 = v61;
                        *(uint32_u *)(v56 + 28) = v59;
                        *(uint32_u *)v58 = 0;
                    }
                    v66 = v56 + 32;
                    *(uint64_u *)v66 = 0;
                    *(uint64_u *)v66 = *(uint64_u *)(v44 + 16);
                    *(uint8_t *)v43 = 128;
                    *(uint128_u *)v60 = 0;
                continue_b25:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = v41 + 400;
            } while ((uint64_t)v41 != (uint64_t)v4 * 400 + (uint64_t)v1);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
    }
    return;
}

void sub_144873460(uint64_t a1, struct s_144873470_1 *a2)
{
    sub_144873470(a1, a2); return;
}

void sub_144873470(uint64_t a1, struct s_144873470_1 *a2)
{
    uint32_t v1, v5, v7, v8, v11, v12, v13, v14, v15, v17;
    uint64_t v2, v4, v16, v18, v19, v21;
    void *v3, *v9, *v20;
    uint128_t v6, v10;
    uint64_t local_58;
    uint8_t local_50[17];
    uint8_t local_38[20];

    v1 = *(uint32_u *)&g_14a9f3e68;
    local_58 = a1;
    if (v1 != 0) {
        v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
        v3 = *(ptr_u *)&g_14a9f3e70;
        v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v3 + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint64_u *)(v9 + 16 + (uint64_t)v13 * 24) != a1) goto continue_1448735f0;
                    if ((v13 | (v8 << 4)) != -1) goto L_b3;
                    goto break_b1;
                continue_1448735f0:
                    v14 = (v12 - 1) & v12;
                    v12 = v14;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b1:
    sub_144873630(local_50, &local_58);
    if (*(uint8_t *)&local_50[16] == 0) {
        return;
    }
    v15 = *(uint32_u *)&local_50[12];
    v16 = (uint64_t)(v15 >> 4) * 400 + *(uint64_u *)local_50 + (uint64_t)(v15 & 0xf) * 24;
    *(uint64_u *)(v16 + 16) = a1;
    *(uint128_u *)(v16 + 24) = 0;
L_b3:
    sub_144873630(local_50, &local_58);
    v17 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v18 = v17 >> 4;
        v19 = v17 & 0xf;
        v20 = *(ptr_u *)local_50;
    } else {
        v20 = *(ptr_u *)local_50;
        v19 = v17 & 0xf;
        v18 = v17 >> 4;
        v21 = v18 * 400 + (uint64_t)v20 + v19 * 24;
        *(uint64_u *)(v21 + 16) = a1;
        *(uint128_u *)(v21 + 24) = 0;
    }
    *(uint128_t *)local_38 = *(uint128_u *)a2;
    *(uint32_u *)&local_38[16] = a2->f0x10_32;
    sub_141622d20(v20 + v18 * 400 + v19 * 24 + 24, local_38, 0);
    return;
}

void sub_144873630(struct s_144873630_0 *a1, void *a2)
{
    void *v1, *v12, *v27, *v41, *v43, *v48, *v52, *v56, *v57, *v58, *v60, *v62, *v63, *v66;
    uint32_t v2, v3, v4, v5, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v31, v46, v50, v54, v59, v61;
    uint64_t v6, v7, v8, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v45, v47, v49, v51, v55,
        v64, v65;
    uint8_t v10;
    uint128_t v13, v53;
    uint64_t local_88;

    for (;;) {
        v1 = *(ptr_u *)&g_14a9f3e70;
        v2 = *(uint32_u *)&g_14a9f3e68;
        local_88 = (uint64_t)v1;
        if (v2 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v2 - 1;
            v6 = *(uint64_u *)a2;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = v1 + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(v12 + 16 + (uint64_t)v16 * 24) != v6) goto continue_144873721;
                        v17 = v2 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v1 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b36;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b36:
                        a1->f0x8_32 = v17;
                        a1->f0xc_32 = v19;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v1;
                        return;
                    continue_144873721:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v24 = *(uint32_u *)&g_14a9f3e6c;
            if (v24 != v2 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(v12 + v25) = v10;
                *(uint32_u *)&g_14a9f3e6c = *(uint32_u *)&g_14a9f3e6c + 1;
                v26 = (v11 << 4) | v25;
                v27 = *(ptr_u *)&g_14a9f3e70;
                v28 = *(uint32_u *)&g_14a9f3e68 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v27 + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a1->f0x0_64 = (uint64_t)v27;
                a1->f0x8_32 = v28;
                a1->f0xc_32 = v29;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v2;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 400;
        v39 = sub_144d9c140(16, v38);
        *(uint64_u *)&g_14a9f3e70 = v39;
        *(uint32_u *)&g_14a9f3e68 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v40) + 8) = 0x8080808080808080;
            v40 = v40 + 400;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = v1;
            do {
                v42 = 0;
                do {
                    v43 = v41 + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b25;
                    v44 = (uint64_t)v41 + 16 + v42 * 24;
                    v45 = *(uint64_u *)v44;
                    v46 = *(uint32_u *)&g_14a9f3e68 - 1;
                    v47 = ((v45 >> 33) ^ v45) * 0xff51afd7ed558ccd;
                    v48 = *(ptr_u *)&g_14a9f3e70;
                    v49 = ((v47 >> 33) ^ v47) * 0xc4ceb9fe1a85ec53;
                    v50 = (v49 >> 33) ^ v49;
                    v51 = (v50 >> 7) & v46;
                    for (;;) {
                        v52 = v48 + v51 * 400;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v46;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(v52 + v55) = (uint8_t)v50 & 0x7f;
                    v56 = v52 + v55 * 24;
                    *(uint64_u *)(v56 + 16) = *(uint64_u *)v44;
                    v57 = v56 + 24;
                    *(uint128_u *)v57 = 0;
                    v58 = (void *)(v44 + 12);
                    v59 = *(uint32_u *)v58;
                    v60 = (void *)(v44 + 8);
                    v61 = *(uint32_u *)v60;
                    if (((v61 != 0) | (v59 == 0)) != 1) {
                        v62 = (void *)sub_144d9c140(4, ((uint64_t)v59 << 2) + ((uint64_t)v59 << 4));
                        v63 = v56 + 32;
                        *(ptr_u *)v63 = v62;
                        if (v62 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v57 = v59;
                        v64 = *(uint32_u *)v58;
                        memcpy(v62, *(uint64_u *)(v44 + 16), (v64 << 2) + (v64 << 4));
                        v65 = *(uint64_u *)v63;
                        *(uint64_u *)v57 = *(uint64_u *)v60;
                        *(uint64_u *)v60 = 0;
                        if (v65 != 0) {
                            sub_144d9c130(v65);
                        }
                    } else {
                        *(uint32_u *)v57 = v61;
                        *(uint32_u *)(v56 + 28) = v59;
                        *(uint32_u *)v58 = 0;
                    }
                    v66 = v56 + 32;
                    *(uint64_u *)v66 = 0;
                    *(uint64_u *)v66 = *(uint64_u *)(v44 + 16);
                    *(uint8_t *)v43 = 128;
                    *(uint128_u *)v60 = 0;
                continue_b25:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = v41 + 400;
            } while ((uint64_t)v41 != (uint64_t)v4 * 400 + (uint64_t)v1);
        }
        if (v1 != NULL) {
            sub_144d9c130(v1);
        }
    }
    return;
}

void sub_144873a90(uint64_t a1, uint32_t a2)
{
    sub_144873aa0(a1, a2); return;
}

void sub_144873aa0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v9, v10, v13, v14, v15, v16, v25, v26, v28, v31, v32, v33, v34, v35, v36, v37,
        v43, v44, v45, v51, v61, v62, v67, v68, v82, v88, v89;
    uint64_t v2, v3, v17, v19, v20, v21, v22, v38, v39, v40, v47, v48, v49, v50, v52, v53, v59, v64, v65,
        v69, v73, v76, v77, v79, v80, v83, v84, v87;
    void *v5, *v11, *v18, *v23, *v24, *v27, *v29, *v41, *v54, *v55, *v56, *v57, *v58, *v60, *v63, *v70,
        *v71, *v72, *v74, *v75, *v78, *v81, *v85, *v86;
    uint128_t v7, v8, v12, v30, v42, v66;
    struct s_144873aa0_32 *v46;
    uint32_t local_64;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_14a9f3df8;
    if (v1 == 0) {
        return;
    }
    v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = *(ptr_u *)&g_14a9f3e00;
    v6 = v4 >> 7;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = v5 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v11 + 16 + (uint64_t)v15 * 24) != a1) goto continue_144873b6b;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = (uint64_t)v5 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                v18 = (void *)(v17 + 28);
                v19 = *(uint32_u *)v18;
                v20 = (v19 << 2) + (v19 << 4);
                for (;;) {
                    v21 = v20 - 20;
                    if (v20 == 0) break;
                    v22 = *(uint64_u *)(v17 + 32);
                    if (*(uint32_u *)(v22 + v20 - 12) == a2) {
                        v23 = (void *)(v21 + v22);
                        v24 = v23 + 20;
                        memmove(v23, v24, v22 + v19 * 20 - (uint64_t)v24);
                        v25 = *(uint32_u *)v18 - 1;
                        *(uint32_u *)v18 = v25;
                        v19 = v25;
                        break;
                    }
                    v20 = v21;
                }
                if ((uint32_t)v19 != 0) {
                    return;
                }
                v26 = *(uint32_u *)&g_14a9f3df8;
                if (v26 == 0) {
                    return;
                }
                v27 = *(ptr_u *)&g_14a9f3e00;
                for (;;) {
                    v28 = v6 & (v26 - 1);
                    v29 = v27 + (uint64_t)v28 * 400;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v8));
                    if (v31 != 0) {
                        v32 = (uint16_t)v31;
                        do {
                            v33 = ctz32(v32);
                            if (*(uint64_u *)(v29 + 16 + (uint64_t)v33 * 24) != a1) goto continue_144873c54;
                            v34 = (v28 << 4) | v33;
                            if (v34 == -1) {
                                return;
                            }
                            v35 = v34 >> 4;
                            v36 = v35;
                            v37 = v33 & 0xf;
                            v38 = v26;
                            for (;;) {
                                v39 = v35;
                                v40 = v39 * 400;
                                v41 = v27 + v40;
                                v42 = *(uint128_t *)v41;
                                local_60 = v40;
                                v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                v44 = v43 == 0 ? 16 : ctz32(v43);
                                if (v35 != v36) {
                                    if (v44 == 0) break;
                                    v45 = v38 - 1;
                                    local_64 = v45;
                                    v46 = v41 + 16;
                                    v47 = 0;
                                    for (;;) {
                                        v48 = v46->f0x0_64;
                                        v49 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                                        v50 = ((v49 >> 33) ^ v49) * 0xc4ceb9fe1a85ec53;
                                        v51 = (((uint32_t)(v50 >> 33) ^ (uint32_t)v50) >> 7) & v45;
                                        if ((v36 < v51 ? (uint32_t)v38 : 0) + (v36 - v51) <= v35 - v51 + (v35 < v51 ? (uint32_t)v38 : 0)) break;
                                        v47 = v47 + 1;
                                        if (v44 == v47) {
                                            v52 = v44;
                                            goto L_b54;
                                        }
                                        v46 = (void *)v46 + 24;
                                    }
                                    v53 = v37;
                                    v54 = v27 + (uint64_t)v36 * 400;
                                    *(uint8_t *)(v54 + v53) = *(uint8_t *)(v41 + v47);
                                    v55 = v54 + v53 * 24;
                                    v56 = v55 + 16;
                                    *(uint64_u *)v56 = v46->f0x0_64;
                                    if (v46 != v56) {
                                        v57 = v55 + 28;
                                        *(uint32_u *)v57 = 0;
                                        v58 = v55 + 32;
                                        v59 = *(uint64_u *)v58;
                                        if (v59 != 0) {
                                            sub_144d9c130(v59);
                                        }
                                        *(uint64_u *)v58 = 0;
                                        v60 = v55 + 24;
                                        *(uint32_u *)v60 = 0;
                                        v61 = v46->f0xc_32;
                                        v62 = v46->f0x8_32;
                                        if (((v62 != 0) | (v61 == 0)) != 1) {
                                            v63 = (void *)sub_144d9c140(4, ((uint64_t)v61 << 2) + ((uint64_t)v61 << 4));
                                            *(ptr_u *)v58 = v63;
                                            if (v63 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v60 = v61;
                                            v64 = v46->f0xc_32;
                                            memcpy(v63, v46->f0x10_64, (v64 << 2) + (v64 << 4));
                                            v65 = *(uint64_u *)v58;
                                            *(uint64_u *)v60 = v46->f0x8_64;
                                            v46->f0x8_64 = 0;
                                            if (v65 != 0) {
                                                sub_144d9c130(v65);
                                            }
                                        } else {
                                            *(uint32_u *)v60 = v62;
                                            *(uint32_u *)v57 = v61;
                                            v46->f0xc_32 = 0;
                                        }
                                        *(uint64_u *)v58 = 0;
                                        *(uint64_u *)v58 = v46->f0x10_64;
                                        v46->f0x10_64 = 0;
                                        v46->f0x8_32 = 0;
                                    }
                                    v27 = *(ptr_u *)&g_14a9f3e00;
                                    v41 = v27 + v40;
                                    v66 = *(uint128_t *)v41;
                                    v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                    v52 = v67 == 0 ? 16 : ctz32(v67);
                                } else {
                                    v52 = v44;
                                    v47 = v37;
                                }
                                v68 = v52 - 1;
                                if (v68 != (uint32_t)v47) {
                                    v69 = (uint32_t)v47;
                                    *(uint8_t *)(v41 + v69) = *(uint8_t *)(v41 + v68);
                                    v70 = v41 + (uint64_t)v68 * 24;
                                    v71 = v41 + v69 * 24;
                                    *(uint64_u *)(v71 + 16) = *(uint64_u *)(v70 + 16);
                                    *(uint32_u *)(v71 + 28) = 0;
                                    v72 = v71 + 32;
                                    v73 = *(uint64_u *)v72;
                                    if (v73 != 0) {
                                        sub_144d9c130(v73);
                                    }
                                    *(uint64_u *)v72 = 0;
                                    v74 = v71 + 24;
                                    *(uint32_u *)v74 = 0;
                                    v75 = v70 + 24;
                                    v76 = *(uint64_u *)v75;
                                    if ((((uint32_t)v76 != 0) | ((uint32_t)(v76 >> 32) == 0)) != 1) {
                                        v77 = (uint32_t)(v76 >> 32);
                                        *(uint64_u *)v72 = 0;
                                        *(uint32_u *)v74 = 0;
                                        v78 = (void *)sub_144d9c140(4, (v77 << 2) + (v77 << 4));
                                        *(ptr_u *)v72 = v78;
                                        if (v78 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v74 = (uint32_t)(v76 >> 32);
                                        v79 = *(uint32_u *)(v70 + 28);
                                        memcpy(v78, *(uint64_u *)(v70 + 32), (v79 << 2) + (v79 << 4));
                                        v80 = *(uint64_u *)v72;
                                        *(uint64_u *)v74 = *(uint64_u *)v75;
                                        *(uint64_u *)v75 = 0;
                                        if (v80 != 0) {
                                            sub_144d9c130(v80);
                                        }
                                    } else {
                                        *(uint64_u *)v74 = v76;
                                        *(uint64_u *)v75 = 0;
                                    }
                                    *(uint64_u *)v72 = 0;
                                    v81 = v70 + 32;
                                    *(uint64_u *)v72 = *(uint64_u *)v81;
                                    *(uint64_u *)v81 = 0;
                                    *(uint32_u *)v75 = 0;
                                    v27 = *(ptr_u *)&g_14a9f3e00;
                                    v36 = v39;
                                    v37 = v68;
                                } else {
                                    v36 = v39;
                                    v37 = v47;
                                }
                            L_b54:
                                if ((uint32_t)v52 != 16) break;
                                v82 = *(uint32_u *)&g_14a9f3df8;
                                v35 = (v35 + 1) & (v82 - 1);
                                v38 = v82;
                            }
                            v83 = (uint64_t)v36 * 400 + (uint64_t)v27;
                            v84 = v37;
                            *(uint8_t *)(v84 + v83) = 128;
                            v85 = (void *)(v83 + v84 * 24);
                            *(uint32_u *)(v85 + 28) = 0;
                            v86 = v85 + 32;
                            v87 = *(uint64_u *)v86;
                            if (v87 != 0) {
                                sub_144d9c130(v87);
                            }
                            *(uint32_u *)(v85 + 24) = 0;
                            *(uint64_u *)v86 = 0;
                            *(uint32_u *)&g_14a9f3dfc = *(uint32_u *)&g_14a9f3dfc - 1;
                            return;
                        continue_144873c54:
                            v88 = (v32 - 1) & v32;
                            v32 = v88;
                        } while (v32 != 0);
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                        return;
                    }
                    v6 = v28 + 1;
                }
            continue_144873b6b:
                v89 = (v14 - 1) & v14;
                v14 = v89;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_144874000(uint64_t a1, uint32_t a2)
{
    sub_144874010(a1, a2); return;
}

void sub_144874010(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v5, v6, v9, v10, v13, v14, v15, v16, v25, v26, v28, v31, v32, v33, v34, v35, v36, v37,
        v43, v44, v50, v60, v61, v66, v67, v81, v87, v88;
    uint64_t v2, v4, v17, v19, v20, v21, v22, v38, v39, v40, v46, v47, v48, v49, v51, v52, v58, v63, v64,
        v68, v72, v75, v76, v78, v79, v82, v83, v86;
    void *v3, *v11, *v18, *v23, *v24, *v27, *v29, *v41, *v53, *v54, *v55, *v56, *v57, *v59, *v62, *v69,
        *v70, *v71, *v73, *v74, *v77, *v80, *v84, *v85;
    uint128_t v7, v8, v12, v30, v42, v65;
    struct s_144874010_32 *v45;

    v1 = *(uint32_u *)&g_14a9f3e08;
    if (v1 == 0) {
        return;
    }
    v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v3 = *(ptr_u *)&g_14a9f3e10;
    v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = v3 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v11 + 16 + (uint64_t)v15 * 24) != a1) goto continue_1448740c5;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = (uint64_t)v3 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                v18 = (void *)(v17 + 28);
                v19 = *(uint32_u *)v18;
                v20 = (v19 << 2) + (v19 << 4);
                for (;;) {
                    v21 = v20 - 20;
                    if (v20 == 0) break;
                    v22 = *(uint64_u *)(v17 + 32);
                    if (*(uint32_u *)(v22 + v20 - 12) == a2) {
                        v23 = (void *)(v21 + v22);
                        v24 = v23 + 20;
                        memmove(v23, v24, v22 + v19 * 20 - (uint64_t)v24);
                        v25 = *(uint32_u *)v18 - 1;
                        *(uint32_u *)v18 = v25;
                        v19 = v25;
                        break;
                    }
                    v20 = v21;
                }
                if ((uint32_t)v19 != 0) {
                    return;
                }
                v26 = *(uint32_u *)&g_14a9f3e08;
                if (v26 == 0) {
                    return;
                }
                v27 = *(ptr_u *)&g_14a9f3e10;
                for (;;) {
                    v28 = v6 & (v26 - 1);
                    v29 = v27 + (uint64_t)v28 * 400;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v8));
                    if (v31 != 0) {
                        v32 = (uint16_t)v31;
                        do {
                            v33 = ctz32(v32);
                            if (*(uint64_u *)(v29 + 16 + (uint64_t)v33 * 24) != a1) goto continue_1448741c6;
                            v34 = (v28 << 4) | v33;
                            if (v34 == -1) {
                                return;
                            }
                            v35 = v34 >> 4;
                            v36 = v35;
                            v37 = v33 & 0xf;
                            v38 = v26;
                            for (;;) {
                                v39 = v35;
                                v40 = v39 * 400;
                                v41 = v27 + v40;
                                v42 = *(uint128_t *)v41;
                                v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                v44 = v43 == 0 ? 16 : ctz32(v43);
                                if (v35 != v36) {
                                    if (v44 == 0) break;
                                    v45 = v41 + 16;
                                    v46 = 0;
                                    while ((v47 = v45->f0x0_64, v48 = ((v47 >> 33) ^ v47) * 0xff51afd7ed558ccd, v49 = ((v48 >> 33) ^ v48) * 0xc4ceb9fe1a85ec53, v50 = (((uint32_t)(v49 >> 33) ^ (uint32_t)v49) >> 7) & (uint32_t)(v38 - 1), v36 - v50 + (v36 < v50 ? (uint32_t)v38 : 0) > (v35 < v50 ? (uint32_t)v38 : 0) + (v35 - v50))) {
                                        v46 = v46 + 1;
                                        if (v44 == v46) {
                                            v51 = v44;
                                            goto L_b52;
                                        }
                                        v45 = (void *)v45 + 24;
                                    }
                                    v52 = v37;
                                    v53 = v27 + (uint64_t)v36 * 400;
                                    *(uint8_t *)(v53 + v52) = *(uint8_t *)(v41 + v46);
                                    v54 = v53 + v52 * 24;
                                    v55 = v54 + 16;
                                    *(uint64_u *)v55 = v45->f0x0_64;
                                    if (v45 != v55) {
                                        v56 = v54 + 28;
                                        *(uint32_u *)v56 = 0;
                                        v57 = v54 + 32;
                                        v58 = *(uint64_u *)v57;
                                        if (v58 != 0) {
                                            sub_144d9c130(v58);
                                        }
                                        *(uint64_u *)v57 = 0;
                                        v59 = v54 + 24;
                                        *(uint32_u *)v59 = 0;
                                        v60 = v45->f0xc_32;
                                        v61 = v45->f0x8_32;
                                        if (((v61 != 0) | (v60 == 0)) != 1) {
                                            v62 = (void *)sub_144d9c140(4, ((uint64_t)v60 << 2) + ((uint64_t)v60 << 4));
                                            *(ptr_u *)v57 = v62;
                                            if (v62 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v59 = v60;
                                            v63 = v45->f0xc_32;
                                            memcpy(v62, v45->f0x10_64, (v63 << 2) + (v63 << 4));
                                            v64 = *(uint64_u *)v57;
                                            *(uint64_u *)v59 = v45->f0x8_64;
                                            v45->f0x8_64 = 0;
                                            if (v64 != 0) {
                                                sub_144d9c130(v64);
                                            }
                                        } else {
                                            *(uint32_u *)v59 = v61;
                                            *(uint32_u *)v56 = v60;
                                            v45->f0xc_32 = 0;
                                        }
                                        *(uint64_u *)v57 = 0;
                                        *(uint64_u *)v57 = v45->f0x10_64;
                                        v45->f0x10_64 = 0;
                                        v45->f0x8_32 = 0;
                                    }
                                    v27 = *(ptr_u *)&g_14a9f3e10;
                                    v41 = v27 + v40;
                                    v65 = *(uint128_t *)v41;
                                    v66 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                                    v51 = v66 == 0 ? 16 : ctz32(v66);
                                } else {
                                    v51 = v44;
                                    v46 = v37;
                                }
                                v67 = v51 - 1;
                                if (v67 != (uint32_t)v46) {
                                    v68 = (uint32_t)v46;
                                    *(uint8_t *)(v41 + v68) = *(uint8_t *)(v41 + v67);
                                    v69 = v41 + (uint64_t)v67 * 24;
                                    v70 = v41 + v68 * 24;
                                    *(uint64_u *)(v70 + 16) = *(uint64_u *)(v69 + 16);
                                    *(uint32_u *)(v70 + 28) = 0;
                                    v71 = v70 + 32;
                                    v72 = *(uint64_u *)v71;
                                    if (v72 != 0) {
                                        sub_144d9c130(v72);
                                    }
                                    *(uint64_u *)v71 = 0;
                                    v73 = v70 + 24;
                                    *(uint32_u *)v73 = 0;
                                    v74 = v69 + 24;
                                    v75 = *(uint64_u *)v74;
                                    if ((((uint32_t)v75 != 0) | ((uint32_t)(v75 >> 32) == 0)) != 1) {
                                        v76 = (uint32_t)(v75 >> 32);
                                        *(uint64_u *)v71 = 0;
                                        *(uint32_u *)v73 = 0;
                                        v77 = (void *)sub_144d9c140(4, (v76 << 2) + (v76 << 4));
                                        *(ptr_u *)v71 = v77;
                                        if (v77 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v73 = (uint32_t)(v75 >> 32);
                                        v78 = *(uint32_u *)(v69 + 28);
                                        memcpy(v77, *(uint64_u *)(v69 + 32), (v78 << 2) + (v78 << 4));
                                        v79 = *(uint64_u *)v71;
                                        *(uint64_u *)v73 = *(uint64_u *)v74;
                                        *(uint64_u *)v74 = 0;
                                        if (v79 != 0) {
                                            sub_144d9c130(v79);
                                        }
                                    } else {
                                        *(uint64_u *)v73 = v75;
                                        *(uint64_u *)v74 = 0;
                                    }
                                    *(uint64_u *)v71 = 0;
                                    v80 = v69 + 32;
                                    *(uint64_u *)v71 = *(uint64_u *)v80;
                                    *(uint64_u *)v80 = 0;
                                    *(uint32_u *)v74 = 0;
                                    v27 = *(ptr_u *)&g_14a9f3e10;
                                    v36 = v39;
                                    v37 = v67;
                                } else {
                                    v36 = v39;
                                    v37 = v46;
                                }
                            L_b52:
                                if ((uint32_t)v51 != 16) break;
                                v81 = *(uint32_u *)&g_14a9f3e08;
                                v35 = (v35 + 1) & (v81 - 1);
                                v38 = v81;
                            }
                            v82 = (uint64_t)v36 * 400 + (uint64_t)v27;
                            v83 = v37;
                            *(uint8_t *)(v83 + v82) = 128;
                            v84 = (void *)(v82 + v83 * 24);
                            *(uint32_u *)(v84 + 28) = 0;
                            v85 = v84 + 32;
                            v86 = *(uint64_u *)v85;
                            if (v86 != 0) {
                                sub_144d9c130(v86);
                            }
                            *(uint32_u *)(v84 + 24) = 0;
                            *(uint64_u *)v85 = 0;
                            *(uint32_u *)&g_14a9f3e0c = *(uint32_u *)&g_14a9f3e0c - 1;
                            return;
                        continue_1448741c6:
                            v87 = (v32 - 1) & v32;
                            v32 = v87;
                        } while (v32 != 0);
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                        return;
                    }
                    v6 = v28 + 1;
                }
            continue_1448740c5:
                v88 = (v14 - 1) & v14;
                v14 = v88;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_144874580(uint64_t a1, uint32_t a2)
{
    sub_144874590(a1, a2); return;
}

void sub_144874590(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v9, v10, v13, v14, v15, v16, v25, v26, v28, v31, v32, v33, v34, v35, v36, v37,
        v43, v44, v45, v51, v61, v62, v67, v68, v82, v88, v89;
    uint64_t v2, v3, v17, v19, v20, v21, v22, v38, v39, v40, v47, v48, v49, v50, v52, v53, v59, v64, v65,
        v69, v73, v76, v77, v79, v80, v83, v84, v87;
    void *v5, *v11, *v18, *v23, *v24, *v27, *v29, *v41, *v54, *v55, *v56, *v57, *v58, *v60, *v63, *v70,
        *v71, *v72, *v74, *v75, *v78, *v81, *v85, *v86;
    uint128_t v7, v8, v12, v30, v42, v66;
    struct s_144874590_32 *v46;
    uint32_t local_64;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_14a9f3e28;
    if (v1 == 0) {
        return;
    }
    v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = *(ptr_u *)&g_14a9f3e30;
    v6 = v4 >> 7;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = v5 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v11 + 16 + (uint64_t)v15 * 24) != a1) goto continue_14487465b;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = (uint64_t)v5 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                v18 = (void *)(v17 + 28);
                v19 = *(uint32_u *)v18;
                v20 = (v19 << 3) + (v19 << 4);
                for (;;) {
                    v21 = v20 - 24;
                    if (v20 == 0) break;
                    v22 = *(uint64_u *)(v17 + 32);
                    if (*(uint32_u *)(v22 + v20 - 12) == a2) {
                        v23 = (void *)(v21 + v22);
                        v24 = v23 + 24;
                        memmove(v23, v24, v22 + v19 * 24 - (uint64_t)v24);
                        v25 = *(uint32_u *)v18 - 1;
                        *(uint32_u *)v18 = v25;
                        v19 = v25;
                        break;
                    }
                    v20 = v21;
                }
                if ((uint32_t)v19 != 0) {
                    return;
                }
                v26 = *(uint32_u *)&g_14a9f3e28;
                if (v26 == 0) {
                    return;
                }
                v27 = *(ptr_u *)&g_14a9f3e30;
                for (;;) {
                    v28 = v6 & (v26 - 1);
                    v29 = v27 + (uint64_t)v28 * 400;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v8));
                    if (v31 != 0) {
                        v32 = (uint16_t)v31;
                        do {
                            v33 = ctz32(v32);
                            if (*(uint64_u *)(v29 + 16 + (uint64_t)v33 * 24) != a1) goto continue_144874744;
                            v34 = (v28 << 4) | v33;
                            if (v34 == -1) {
                                return;
                            }
                            v35 = v34 >> 4;
                            v36 = v35;
                            v37 = v33 & 0xf;
                            v38 = v26;
                            for (;;) {
                                v39 = v35;
                                v40 = v39 * 400;
                                v41 = v27 + v40;
                                v42 = *(uint128_t *)v41;
                                local_60 = v40;
                                v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                v44 = v43 == 0 ? 16 : ctz32(v43);
                                if (v35 != v36) {
                                    if (v44 == 0) break;
                                    v45 = v38 - 1;
                                    local_64 = v45;
                                    v46 = v41 + 16;
                                    v47 = 0;
                                    for (;;) {
                                        v48 = v46->f0x0_64;
                                        v49 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                                        v50 = ((v49 >> 33) ^ v49) * 0xc4ceb9fe1a85ec53;
                                        v51 = (((uint32_t)(v50 >> 33) ^ (uint32_t)v50) >> 7) & v45;
                                        if ((v36 < v51 ? (uint32_t)v38 : 0) + (v36 - v51) <= v35 - v51 + (v35 < v51 ? (uint32_t)v38 : 0)) break;
                                        v47 = v47 + 1;
                                        if (v44 == v47) {
                                            v52 = v44;
                                            goto L_b54;
                                        }
                                        v46 = (void *)v46 + 24;
                                    }
                                    v53 = v37;
                                    v54 = v27 + (uint64_t)v36 * 400;
                                    *(uint8_t *)(v54 + v53) = *(uint8_t *)(v41 + v47);
                                    v55 = v54 + v53 * 24;
                                    v56 = v55 + 16;
                                    *(uint64_u *)v56 = v46->f0x0_64;
                                    if (v46 != v56) {
                                        v57 = v55 + 28;
                                        *(uint32_u *)v57 = 0;
                                        v58 = v55 + 32;
                                        v59 = *(uint64_u *)v58;
                                        if (v59 != 0) {
                                            sub_144d9c130(v59);
                                        }
                                        *(uint64_u *)v58 = 0;
                                        v60 = v55 + 24;
                                        *(uint32_u *)v60 = 0;
                                        v61 = v46->f0xc_32;
                                        v62 = v46->f0x8_32;
                                        if (((v62 != 0) | (v61 == 0)) != 1) {
                                            v63 = (void *)sub_144d9c140(8, ((uint64_t)v61 << 3) + ((uint64_t)v61 << 4));
                                            *(ptr_u *)v58 = v63;
                                            if (v63 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v60 = v61;
                                            v64 = v46->f0xc_32;
                                            memcpy(v63, v46->f0x10_64, (v64 << 3) + (v64 << 4));
                                            v65 = *(uint64_u *)v58;
                                            *(uint64_u *)v60 = v46->f0x8_64;
                                            v46->f0x8_64 = 0;
                                            if (v65 != 0) {
                                                sub_144d9c130(v65);
                                            }
                                        } else {
                                            *(uint32_u *)v60 = v62;
                                            *(uint32_u *)v57 = v61;
                                            v46->f0xc_32 = 0;
                                        }
                                        *(uint64_u *)v58 = 0;
                                        *(uint64_u *)v58 = v46->f0x10_64;
                                        v46->f0x10_64 = 0;
                                        v46->f0x8_32 = 0;
                                    }
                                    v27 = *(ptr_u *)&g_14a9f3e30;
                                    v41 = v27 + v40;
                                    v66 = *(uint128_t *)v41;
                                    v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                    v52 = v67 == 0 ? 16 : ctz32(v67);
                                } else {
                                    v52 = v44;
                                    v47 = v37;
                                }
                                v68 = v52 - 1;
                                if (v68 != (uint32_t)v47) {
                                    v69 = (uint32_t)v47;
                                    *(uint8_t *)(v41 + v69) = *(uint8_t *)(v41 + v68);
                                    v70 = v41 + (uint64_t)v68 * 24;
                                    v71 = v41 + v69 * 24;
                                    *(uint64_u *)(v71 + 16) = *(uint64_u *)(v70 + 16);
                                    *(uint32_u *)(v71 + 28) = 0;
                                    v72 = v71 + 32;
                                    v73 = *(uint64_u *)v72;
                                    if (v73 != 0) {
                                        sub_144d9c130(v73);
                                    }
                                    *(uint64_u *)v72 = 0;
                                    v74 = v71 + 24;
                                    *(uint32_u *)v74 = 0;
                                    v75 = v70 + 24;
                                    v76 = *(uint64_u *)v75;
                                    if ((((uint32_t)v76 != 0) | ((uint32_t)(v76 >> 32) == 0)) != 1) {
                                        v77 = (uint32_t)(v76 >> 32);
                                        *(uint64_u *)v72 = 0;
                                        *(uint32_u *)v74 = 0;
                                        v78 = (void *)sub_144d9c140(8, (v77 << 3) + (v77 << 4));
                                        *(ptr_u *)v72 = v78;
                                        if (v78 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v74 = (uint32_t)(v76 >> 32);
                                        v79 = *(uint32_u *)(v70 + 28);
                                        memcpy(v78, *(uint64_u *)(v70 + 32), (v79 << 3) + (v79 << 4));
                                        v80 = *(uint64_u *)v72;
                                        *(uint64_u *)v74 = *(uint64_u *)v75;
                                        *(uint64_u *)v75 = 0;
                                        if (v80 != 0) {
                                            sub_144d9c130(v80);
                                        }
                                    } else {
                                        *(uint64_u *)v74 = v76;
                                        *(uint64_u *)v75 = 0;
                                    }
                                    *(uint64_u *)v72 = 0;
                                    v81 = v70 + 32;
                                    *(uint64_u *)v72 = *(uint64_u *)v81;
                                    *(uint64_u *)v81 = 0;
                                    *(uint32_u *)v75 = 0;
                                    v27 = *(ptr_u *)&g_14a9f3e30;
                                    v36 = v39;
                                    v37 = v68;
                                } else {
                                    v36 = v39;
                                    v37 = v47;
                                }
                            L_b54:
                                if ((uint32_t)v52 != 16) break;
                                v82 = *(uint32_u *)&g_14a9f3e28;
                                v35 = (v35 + 1) & (v82 - 1);
                                v38 = v82;
                            }
                            v83 = (uint64_t)v36 * 400 + (uint64_t)v27;
                            v84 = v37;
                            *(uint8_t *)(v84 + v83) = 128;
                            v85 = (void *)(v83 + v84 * 24);
                            *(uint32_u *)(v85 + 28) = 0;
                            v86 = v85 + 32;
                            v87 = *(uint64_u *)v86;
                            if (v87 != 0) {
                                sub_144d9c130(v87);
                            }
                            *(uint32_u *)(v85 + 24) = 0;
                            *(uint64_u *)v86 = 0;
                            *(uint32_u *)&g_14a9f3e2c = *(uint32_u *)&g_14a9f3e2c - 1;
                            return;
                        continue_144874744:
                            v88 = (v32 - 1) & v32;
                            v32 = v88;
                        } while (v32 != 0);
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                        return;
                    }
                    v6 = v28 + 1;
                }
            continue_14487465b:
                v89 = (v14 - 1) & v14;
                v14 = v89;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_144874af0(uint64_t a1, uint32_t a2)
{
    sub_144874b00(a1, a2); return;
}

void sub_144874b00(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v9, v10, v13, v14, v15, v16, v25, v26, v28, v31, v32, v33, v34, v35, v36, v37,
        v43, v44, v45, v51, v61, v62, v67, v68, v82, v88, v89;
    uint64_t v2, v3, v17, v19, v20, v21, v22, v38, v39, v40, v47, v48, v49, v50, v52, v53, v59, v64, v65,
        v69, v73, v76, v77, v79, v80, v83, v84, v87;
    void *v5, *v11, *v18, *v23, *v24, *v27, *v29, *v41, *v54, *v55, *v56, *v57, *v58, *v60, *v63, *v70,
        *v71, *v72, *v74, *v75, *v78, *v81, *v85, *v86;
    uint128_t v7, v8, v12, v30, v42, v66;
    struct s_144874b00_32 *v46;
    uint32_t local_64;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_14a9f3e48;
    if (v1 == 0) {
        return;
    }
    v2 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = *(ptr_u *)&g_14a9f3e50;
    v6 = v4 >> 7;
    v7 = (uint8_t)v4 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = v5 + (uint64_t)v10 * 400;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v11 + 16 + (uint64_t)v15 * 24) != a1) goto continue_144874bcb;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = (uint64_t)v5 + (uint64_t)(v16 >> 4) * 400 + (uint64_t)(v15 & 0xf) * 24;
                v18 = (void *)(v17 + 28);
                v19 = *(uint32_u *)v18;
                v20 = (v19 << 2) + (v19 << 4);
                for (;;) {
                    v21 = v20 - 20;
                    if (v20 == 0) break;
                    v22 = *(uint64_u *)(v17 + 32);
                    if (*(uint32_u *)(v22 + v20 - 12) == a2) {
                        v23 = (void *)(v21 + v22);
                        v24 = v23 + 20;
                        memmove(v23, v24, v22 + v19 * 20 - (uint64_t)v24);
                        v25 = *(uint32_u *)v18 - 1;
                        *(uint32_u *)v18 = v25;
                        v19 = v25;
                        break;
                    }
                    v20 = v21;
                }
                if ((uint32_t)v19 != 0) {
                    return;
                }
                v26 = *(uint32_u *)&g_14a9f3e48;
                if (v26 == 0) {
                    return;
                }
                v27 = *(ptr_u *)&g_14a9f3e50;
                for (;;) {
                    v28 = v6 & (v26 - 1);
                    v29 = v27 + (uint64_t)v28 * 400;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v8));
                    if (v31 != 0) {
                        v32 = (uint16_t)v31;
                        do {
                            v33 = ctz32(v32);
                            if (*(uint64_u *)(v29 + 16 + (uint64_t)v33 * 24) != a1) goto continue_144874cb4;
                            v34 = (v28 << 4) | v33;
                            if (v34 == -1) {
                                return;
                            }
                            v35 = v34 >> 4;
                            v36 = v35;
                            v37 = v33 & 0xf;
                            v38 = v26;
                            for (;;) {
                                v39 = v35;
                                v40 = v39 * 400;
                                v41 = v27 + v40;
                                v42 = *(uint128_t *)v41;
                                local_60 = v40;
                                v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                v44 = v43 == 0 ? 16 : ctz32(v43);
                                if (v35 != v36) {
                                    if (v44 == 0) break;
                                    v45 = v38 - 1;
                                    local_64 = v45;
                                    v46 = v41 + 16;
                                    v47 = 0;
                                    for (;;) {
                                        v48 = v46->f0x0_64;
                                        v49 = ((v48 >> 33) ^ v48) * 0xff51afd7ed558ccd;
                                        v50 = ((v49 >> 33) ^ v49) * 0xc4ceb9fe1a85ec53;
                                        v51 = (((uint32_t)(v50 >> 33) ^ (uint32_t)v50) >> 7) & v45;
                                        if ((v36 < v51 ? (uint32_t)v38 : 0) + (v36 - v51) <= v35 - v51 + (v35 < v51 ? (uint32_t)v38 : 0)) break;
                                        v47 = v47 + 1;
                                        if (v44 == v47) {
                                            v52 = v44;
                                            goto L_b54;
                                        }
                                        v46 = (void *)v46 + 24;
                                    }
                                    v53 = v37;
                                    v54 = v27 + (uint64_t)v36 * 400;
                                    *(uint8_t *)(v54 + v53) = *(uint8_t *)(v41 + v47);
                                    v55 = v54 + v53 * 24;
                                    v56 = v55 + 16;
                                    *(uint64_u *)v56 = v46->f0x0_64;
                                    if (v46 != v56) {
                                        v57 = v55 + 28;
                                        *(uint32_u *)v57 = 0;
                                        v58 = v55 + 32;
                                        v59 = *(uint64_u *)v58;
                                        if (v59 != 0) {
                                            sub_144d9c130(v59);
                                        }
                                        *(uint64_u *)v58 = 0;
                                        v60 = v55 + 24;
                                        *(uint32_u *)v60 = 0;
                                        v61 = v46->f0xc_32;
                                        v62 = v46->f0x8_32;
                                        if (((v62 != 0) | (v61 == 0)) != 1) {
                                            v63 = (void *)sub_144d9c140(4, ((uint64_t)v61 << 2) + ((uint64_t)v61 << 4));
                                            *(ptr_u *)v58 = v63;
                                            if (v63 == NULL) {
                                                __trap("bp");
                                            }
                                            *(uint32_u *)v60 = v61;
                                            v64 = v46->f0xc_32;
                                            memcpy(v63, v46->f0x10_64, (v64 << 2) + (v64 << 4));
                                            v65 = *(uint64_u *)v58;
                                            *(uint64_u *)v60 = v46->f0x8_64;
                                            v46->f0x8_64 = 0;
                                            if (v65 != 0) {
                                                sub_144d9c130(v65);
                                            }
                                        } else {
                                            *(uint32_u *)v60 = v62;
                                            *(uint32_u *)v57 = v61;
                                            v46->f0xc_32 = 0;
                                        }
                                        *(uint64_u *)v58 = 0;
                                        *(uint64_u *)v58 = v46->f0x10_64;
                                        v46->f0x10_64 = 0;
                                        v46->f0x8_32 = 0;
                                    }
                                    v27 = *(ptr_u *)&g_14a9f3e50;
                                    v41 = v27 + v40;
                                    v66 = *(uint128_t *)v41;
                                    v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                    v52 = v67 == 0 ? 16 : ctz32(v67);
                                } else {
                                    v52 = v44;
                                    v47 = v37;
                                }
                                v68 = v52 - 1;
                                if (v68 != (uint32_t)v47) {
                                    v69 = (uint32_t)v47;
                                    *(uint8_t *)(v41 + v69) = *(uint8_t *)(v41 + v68);
                                    v70 = v41 + (uint64_t)v68 * 24;
                                    v71 = v41 + v69 * 24;
                                    *(uint64_u *)(v71 + 16) = *(uint64_u *)(v70 + 16);
                                    *(uint32_u *)(v71 + 28) = 0;
                                    v72 = v71 + 32;
                                    v73 = *(uint64_u *)v72;
                                    if (v73 != 0) {
                                        sub_144d9c130(v73);
                                    }
                                    *(uint64_u *)v72 = 0;
                                    v74 = v71 + 24;
                                    *(uint32_u *)v74 = 0;
                                    v75 = v70 + 24;
                                    v76 = *(uint64_u *)v75;
                                    if ((((uint32_t)v76 != 0) | ((uint32_t)(v76 >> 32) == 0)) != 1) {
                                        v77 = (uint32_t)(v76 >> 32);
                                        *(uint64_u *)v72 = 0;
                                        *(uint32_u *)v74 = 0;
                                        v78 = (void *)sub_144d9c140(4, (v77 << 2) + (v77 << 4));
                                        *(ptr_u *)v72 = v78;
                                        if (v78 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v74 = (uint32_t)(v76 >> 32);
                                        v79 = *(uint32_u *)(v70 + 28);
                                        memcpy(v78, *(uint64_u *)(v70 + 32), (v79 << 2) + (v79 << 4));
                                        v80 = *(uint64_u *)v72;
                                        *(uint64_u *)v74 = *(uint64_u *)v75;
                                        *(uint64_u *)v75 = 0;
                                        if (v80 != 0) {
                                            sub_144d9c130(v80);
                                        }
                                    } else {
                                        *(uint64_u *)v74 = v76;
                                        *(uint64_u *)v75 = 0;
                                    }
                                    *(uint64_u *)v72 = 0;
                                    v81 = v70 + 32;
                                    *(uint64_u *)v72 = *(uint64_u *)v81;
                                    *(uint64_u *)v81 = 0;
                                    *(uint32_u *)v75 = 0;
                                    v27 = *(ptr_u *)&g_14a9f3e50;
                                    v36 = v39;
                                    v37 = v68;
                                } else {
                                    v36 = v39;
                                    v37 = v47;
                                }
                            L_b54:
                                if ((uint32_t)v52 != 16) break;
                                v82 = *(uint32_u *)&g_14a9f3e48;
                                v35 = (v35 + 1) & (v82 - 1);
                                v38 = v82;
                            }
                            v83 = (uint64_t)v36 * 400 + (uint64_t)v27;
                            v84 = v37;
                            *(uint8_t *)(v84 + v83) = 128;
                            v85 = (void *)(v83 + v84 * 24);
                            *(uint32_u *)(v85 + 28) = 0;
                            v86 = v85 + 32;
                            v87 = *(uint64_u *)v86;
                            if (v87 != 0) {
                                sub_144d9c130(v87);
                            }
                            *(uint32_u *)(v85 + 24) = 0;
                            *(uint64_u *)v86 = 0;
                            *(uint32_u *)&g_14a9f3e4c = *(uint32_u *)&g_14a9f3e4c - 1;
                            return;
                        continue_144874cb4:
                            v88 = (v32 - 1) & v32;
                            v32 = v88;
                        } while (v32 != 0);
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                        return;
                    }
                    v6 = v28 + 1;
                }
            continue_144874bcb:
                v89 = (v14 - 1) & v14;
                v14 = v89;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
