#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142dee630.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140070440.h"
#include "unsorted/140080df0.h"
#include "unsorted/140086830.h"
#include "unsorted/1401808c0.h"
#include "unsorted/140468ff0.h"
#include "unsorted/14136bc50.h"
#include "unsorted/1429a81a0.h"
#include "unsorted/142dd2d60.h"
#include "unsorted/142de6450.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fe0120.h"

void sub_142dee630(struct s_142dee630_0 *a1)
{
    void *v1, *v4, *v7, *v12, *v13, *v14, *v15, *v17;
    uint32_t v2, v3, v16;
    uint64_t v5, v6, v8, v9, v10, v11;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v4 = v1;
        v6 = v5;
        for (;;) {
            v7 = *(ptr_u *)v4;
            if ((uint8_t)VCALL(v7, 1)(v7)   != 0) break;
            if (v6 == 8) {
                v4 = v1 + v5;
                break;
            }
            v4 = v4 + 8;
            v6 = v6 - 8;
        }
        v3 = a1->f0x4_32;
        v1 = (void *)a1->f0x8_64;
    }
    v8 = (uint64_t)v3 << 3;
    v9 = (uint64_t)v1 + v8;
    if ((uint64_t)v4 == v9) {
        return;
    }
    v10 = ((uint64_t)v4 - (uint64_t)v1) & 0x7fffffff8;
    if (v10 == 0x7fffffff8) {
        return;
    }
    if ((uint64_t)v1 + v10 + 8 != v9) {
        v11 = v10 + 8;
        do {
            v12 = v1 + v11;
            v13 = v12 - 8;
            v14 = *(ptr_u *)v13;
            v15 = *(ptr_u *)v12;
            if (v14 == v15) goto continue_b14;
            *(uint64_u *)v12 = 0;
            *(ptr_u *)v13 = v15;
            if (v14 != NULL) {
                VCALL(v14, 0)(v14, 1);
            }
        continue_b14:
            v11 = v11 + 8;
        } while (v8 != v11);
        v3 = a1->f0x4_32;
        v1 = (void *)a1->f0x8_64;
    }
    v16 = v3 - 1;
    a1->f0x4_32 = v16;
    v17 = *(ptr_u *)(v1 + ((uint64_t)v16 << 3));
    if (v17 != NULL) {
        VCALL(v17, 0)(v17, 1); return;
    }
    return;
}

void sub_142dee730(uint32_t a1, void *a2, uint32_t a3, struct s_142dee730_3 *a4)
{
    uint64_t v1, v19, v21, v22, v23, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v47, v50, v54,
        v63, v65, v66, v71, v76;
    void *v2, *v5, *v11, *v32, *v43, *v45, *v46, *v51, *v55, *v56, *v57, *v59, *v61, *v62, *v64, *v67,
        *v69, *v72, *v75;
    uint8_t v3;
    uint32_t v4, v6, v7, v8, v9, v10, v13, v14, v15, v16, v17, v18, v20, v24, v25, v26, v27, v28, v29,
        v30, v31, v33, v48, v49, v53, v58, v60, v70, v73, v74;
    uint128_t v12, v52;
    struct s_142dee730_33 *v68;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];

    if (a1 == 0) {
        return;
    }
    v1 = a3;
    v2 = a2 + ((uint64_t)a1 << 3);
    local_b0 = a3 >> 7;
    local_ac = a3;
    v3 = (uint8_t)a3 & 0x7f;
    local_98 = (uint64_t)v2;
    local_b4 = (v1 & 0xffffffffffffff00) | v3;
    do {
        if (*(uint8_t *)(*(uint64_u *)a2 + 9) != 1) goto continue_b49;
        local_a8 = (uint64_t)a2;
        for (;;) {
            v4 = a4->f0x18_32;
            v5 = (void *)a4->f0x20_64;
            if (v4 == 0) {
                v6 = 0;
                v7 = 0;
            } else {
                v8 = v4 - 1;
                v9 = local_b0;
                for (;;) {
                    v10 = v9 & v8;
                    v11 = v5 + (uint64_t)v10 * 400;
                    v12 = *(uint128_t *)v11;
                    v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v13 != 0) {
                        v14 = (uint16_t)v13;
                        do {
                            v15 = ctz32(v14);
                            if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 24) != (uint32_t)v1) goto continue_142dee803;
                            v16 = v4 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 == v16) {
                                v18 = v16;
                                v19 = v17;
                            } else {
                                v19 = v17;
                                do {
                                    v11 = v5 + (uint64_t)((uint32_t)v19 >> 4) * 400;
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v11 + ((uint32_t)v19 & 0xf)))) {
                                        v18 = v19;
                                        goto L_b40;
                                    }
                                    v20 = (uint32_t)v19 + 1;
                                    v19 = v20;
                                } while (v16 != v20);
                                v18 = v16;
                                v19 = v20;
                            }
                        L_b40:
                            v21 = v18 >> 4;
                            v22 = v18 & 0xf;
                            v23 = v8;
                            goto break_b41;
                        continue_142dee803:
                            v24 = (v14 - 1) & v14;
                            v14 = v24;
                        } while (v14 != 0);
                    }
                    v25 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                    if (v25 != 0) break;
                    v9 = v10 + 1;
                }
                v26 = a4->f0x1c_32;
                if (v26 != v4 * 1392 / 100) {
                    v27 = ctz32(v25);
                    *(uint8_t *)(v11 + v27) = local_b4;
                    a4->f0x1c_32 = a4->f0x1c_32 + 1;
                    v5 = (void *)a4->f0x20_64;
                    v28 = (v10 << 4) | v27;
                    v29 = a4->f0x18_32 << 4;
                    if (v28 == v29) {
                        v30 = v28;
                    } else {
                        v30 = v28;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) break;
                            v31 = v30 + 1;
                            if (v29 == v31) {
                                v30 = v29;
                                break;
                            }
                            v30 = v31;
                        }
                    }
                    v22 = v30 & 0xf;
                    v21 = v30 >> 4;
                    v11 = v5 + v21 * 400;
                    v32 = v11 + v22 * 24;
                    *(uint32_u *)(v32 + 16) = v1;
                    *(uint128_u *)(v32 + 24) = 0;
                    v23 = v22 * 3;
                    v19 = v25;
                    break;
                }
                v6 = v26;
                v7 = v4;
            }
            v33 = v6 << 1;
            local_a0 = (uint64_t)v5;
            v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
            v35 = (v34 >> 1) | v34;
            v36 = (v35 >> 2) | v35;
            v37 = (v36 >> 4) | v36;
            v38 = (v37 >> 8) | v37;
            v39 = ((v38 >> 16) | v38) + 1;
            v40 = (v39 >> 4) * 400;
            v41 = sub_144d9c140(16, v40);
            a4->f0x20_64 = v41;
            a4->f0x18_32 = (uint32_t)(v39 >> 4);
            v42 = 0;
            do {
                *(uint64_u *)(v41 + v42) = 0x8080808080808080;
                *(uint64_u *)((void *)(v41 + v42) + 8) = 0x8080808080808080;
                v42 = v42 + 400;
            } while (v40 != v42);
            if (v7 != 0) {
                v43 = (void *)local_a0;
                local_90 = (uint64_t)v7 * 400 + (uint64_t)v43;
                do {
                    v44 = 0;
                    do {
                        v45 = v43 + v44;
                        if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b30;
                        v46 = (void *)a4->f0x20_64;
                        v47 = (uint64_t)v43 + 16 + v44 * 24;
                        v48 = *(uint32_u *)v47;
                        v49 = a4->f0x18_32 - 1;
                        v50 = (v48 >> 7) & v49;
                        for (;;) {
                            v51 = v46 + v50 * 400;
                            v52 = *(uint128_t *)v51;
                            v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                            if (v53 != 0) break;
                            v50 = ((uint32_t)v50 + 1) & v49;
                        }
                        v54 = ctz32(v53);
                        *(uint8_t *)(v51 + v54) = (uint8_t)v48 & 0x7f;
                        v55 = v51 + v54 * 24;
                        *(uint32_u *)(v55 + 16) = *(uint32_u *)v47;
                        v56 = v55 + 24;
                        *(uint128_u *)v56 = 0;
                        v57 = (void *)(v47 + 12);
                        v58 = *(uint32_u *)v57;
                        v59 = (void *)(v47 + 8);
                        v60 = *(uint32_u *)v59;
                        if (((v60 != 0) | (v58 == 0)) != 1) {
                            v61 = (void *)sub_144d9c140(8, (uint64_t)v58 << 4);
                            v62 = v55 + 32;
                            *(ptr_u *)v62 = v61;
                            if (v61 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v56 = v58;
                            memcpy(v61, *(uint64_u *)(v47 + 16), (uint64_t)*(uint32_u *)v57 << 4);
                            v63 = *(uint64_u *)v62;
                            *(uint64_u *)v56 = *(uint64_u *)v59;
                            *(uint64_u *)v59 = 0;
                            if (v63 != 0) {
                                sub_144d9c130(v63);
                            }
                        } else {
                            *(uint32_u *)v56 = v60;
                            *(uint32_u *)(v55 + 28) = v58;
                            *(uint32_u *)v57 = 0;
                        }
                        v64 = v55 + 32;
                        *(uint64_u *)v64 = 0;
                        *(uint64_u *)v64 = *(uint64_u *)(v47 + 16);
                        *(uint8_t *)v45 = 128;
                        *(uint128_u *)v59 = 0;
                    continue_b30:
                        v44 = v44 + 1;
                    } while (v44 != 16);
                    v43 = v43 + 400;
                } while ((uint64_t)v43 != local_90);
            }
            v65 = local_a0;
            v1 = local_ac;
            if (v65 != 0) {
                sub_144d9c130(v65);
            }
        }
    break_b41:
        v66 = v21 * 400 + (uint64_t)v5 + v22 * 24;
        v67 = (void *)(v66 + 24);
        sub_1429a8b70(local_88);
        v68 = *(ptr_u *)local_a8;
        *(uint8_t *)local_88 = v68->f0x8_8;
        *(uint64_u *)&local_88[8] = VCALL(v68, 5)(v68, v11, v23, v19);
        v69 = (void *)(v66 + 28);
        v70 = *(uint32_u *)v69;
        if (v70 != *(uint32_u *)v67) {
            v71 = v70;
            v72 = *(ptr_u *)(v66 + 32);
        } else {
            v73 = (v70 < 2 ? 1 : v70 >> 1) + v70;
            v72 = (void *)sub_144d9c140(8, (uint64_t)v73 << 4);
            v74 = *(uint32_u *)v69;
            if (v74 != 0) {
                memcpy(v72, *(uint64_u *)(v66 + 32), (uint64_t)v74 << 4);
            }
            v75 = (void *)(v66 + 32);
            v76 = *(uint64_u *)v75;
            if (v76 != 0) {
                sub_144d9c130(v76);
            }
            *(ptr_u *)v75 = v72;
            *(uint32_u *)v67 = v73;
            v71 = *(uint32_u *)v69;
        }
        a2 = (void *)local_a8;
        *(uint32_u *)v69 = v71 + 1;
        v2 = (void *)local_98;
        *(uint128_u *)(v72 + ((uint64_t)(uint32_t)v71 << 4)) = *(uint128_u *)local_88;
    continue_b49:
        a2 = a2 + 8;
    } while (a2 != v2);
    return;
}

void sub_142deebf0(uint32_t a1)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v15, v17, v20, v21, v22, v23, v24, v25;
    void *v2, *v8, *v16, *v18;
    uint128_t v4, v5, v9, v19;
    uint64_t v14;

    v1 = *(uint32_u *)&g_14ab76cf8;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab76d00;
    v3 = a1 >> 7;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v6 = v3;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = v2 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v5));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 24) != a1) goto continue_142deec67;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                sub_142dee630(v14 + 24);
                if (*(uint32_u *)(v14 + 28) != 0) {
                    return;
                }
                v15 = *(uint32_u *)&g_14ab76cf8;
                if (v15 == 0) {
                    return;
                }
                v16 = *(ptr_u *)&g_14ab76d00;
                for (;;) {
                    v17 = v3 & (v15 - 1);
                    v18 = v16 + (uint64_t)v17 * 400;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v5));
                    if (v20 != 0) {
                        v21 = (uint16_t)v20;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint32_u *)(v18 + 16 + (uint64_t)v22 * 24) != a1) goto continue_142deed11;
                            v23 = v22 | (v17 << 4);
                            if (v23 == -1) {
                                return;
                            }
                            sub_142dd8870(v23); return;
                        continue_142deed11:
                            v24 = (v21 - 1) & v21;
                            v21 = v24;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                        return;
                    }
                    v3 = v17 + 1;
                }
            continue_142deec67:
                v25 = (v11 - 1) & v11;
                v11 = v25;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_142deed50(uint32_t a1, uint64_t a2)
{
    struct s_142deed50_32 *v1;
    uint32_t v2;
    uint64_t local_18;
    uint16_t local_10;
    uint32_t local_8;

    v1 = *(ptr_u *)&g_14abb6918;
    local_10 = 0;
    local_18 = (uint64_t)&g_146622fc0;
    v2 = (uint32_t)((a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    local_8 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    sub_142deebf0(a1);
    return;
}

uint64_t sub_142deedb0(void *a1)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2;
    uint64_t v6, v7, v8, v9;

    v1 = *(uint32_u *)&g_14ab76cf8;
    v2 = *(ptr_u *)&g_14ab76d00;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 != v6) {
        v8 = v7 + 16;
        for (;;) {
            v9 = sub_142de6770(*(uint32_u *)(v2 + v8), a1);
            if ((uint8_t)v9 != 0) {
                return v9;
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b18;
            }
            v10 = v4 + 1;
            for (;;) {
                if (v10 >= v3) {
                    if (v10 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 400 + (v10 & 0xf)))) goto continue_b18;
                v10 = v10 + 1;
            }
            v10 = v3;
        continue_b18:
            v8 = (uint64_t)(v10 >> 4) * 400 + (v10 & 0xf) * 24 + 16;
            if (v8 == v6 + 16) {
                return v9;
            }
            v4 = v10;
        }
    }
    return 0;
}

void sub_142deeec0(void *a1, struct s_142deeec0_1 *a2)
{
    struct s_142deeec0_32 *v1;
    struct s_142def0e0_0 *v2;
    uint32_t v3, v5, v6, v7, v12, v14;
    void *v4;
    uint64_t v8, v9, v10, v13, v15;
    struct s_142deeec0_33 *v11;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a1;
    v1 = (struct s_142deeec0_32 *)sub_144fe0500(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_142def0e0_0 *)sub_140083360(v1->f0x20_32);
    }
    v3 = *(uint32_u *)&g_14ab76cf8;
    v4 = *(ptr_u *)&g_14ab76d00;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 400;
    v9 = (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf) * 24;
    if (v9 == v8) {
        return;
    }
    v10 = v8 + 16;
    v11 = v4 + (v9 + 16);
    if (v2 == NULL) {
        for (;;) {
            if ((uint8_t)sub_142de6aa0(v11->f0xc_32, v11->f0x10_64, a2)   != 0) {
                *(uint32_u *)local_50 = 0x34d90761;
                *(uint16_u *)&local_50[4] = 257;
                sub_142de6450(v11->f0x0_32, local_50, *(uint64_u *)&local_50[8]);
            }
            if (v6 == v5) {
                v12 = v5;
                goto continue_b34;
            }
            v12 = v6 + 1;
            for (;;) {
                if (v12 >= v5) {
                    if (v12 == v5) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf)))) goto continue_b34;
                v12 = v12 + 1;
            }
            v12 = v5;
        continue_b34:
            v13 = (uint64_t)(v12 >> 4) * 400 + (v12 & 0xf) * 24;
            if (v13 + 16 == v10) {
                return;
            }
            v11 = v4 + v13 + 16;
            v6 = v12;
        }
    }
    do {
        if ((uint8_t)sub_142de6aa0(v11->f0xc_32, v11->f0x10_64, a2)   != 0) {
            *(uint32_u *)local_50 = 0x34d90761;
            *(uint16_u *)&local_50[4] = 257;
            sub_142de6450(v11->f0x0_32, local_50, *(uint64_u *)&local_50[8]);
            sub_142def0e0(v2, v11);
        }
        if (v6 == v5) {
            v14 = v5;
            goto continue_b21;
        }
        v14 = v6 + 1;
        for (;;) {
            if (v14 >= v5) {
                if (v14 == v5) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf)))) goto continue_b21;
            v14 = v14 + 1;
        }
        v14 = v5;
    continue_b21:
        v15 = (uint64_t)(v14 >> 4) * 400 + (v14 & 0xf) * 24;
        v11 = v4 + v15 + 16;
        v6 = v14;
    } while (v15 + 16 != v10);
    return;
}

void sub_142def0e0(struct s_142def0e0_0 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3;

    v1 = a1->f0x3c4_32;
    if (v1 != a1->f0x3c0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x3c8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a1->f0x3c4_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0x3c8_64, (uint64_t)v5 << 2);
        }
        v6 = a1->f0x3c8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x3c8_64 = (uint64_t)v3;
        a1->f0x3c0_32 = v4;
        v2 = a1->f0x3c4_32;
    }
    a1->f0x3c4_32 = v2 + 1;
    *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v2 << 2)) = *(uint32_u *)a2;
    return;
}

void sub_142def1a0(struct s_142dee730_3 *a1)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2, *v9;
    uint64_t v6, v7, v8;

    v1 = *(uint32_u *)&g_14ab76cf8;
    v2 = *(ptr_u *)&g_14ab76d00;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 400;
    v7 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    do {
        v9 = v2 + v8;
        sub_142dee730(*(uint32_u *)(v9 + 12), *(uint64_u *)(v9 + 16), *(uint32_u *)v9, a1);
        if (v4 == v3) {
            v10 = v3;
            goto continue_b16;
        }
        v10 = v4 + 1;
        for (;;) {
            if (v10 >= v3) {
                if (v10 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 400 + (v10 & 0xf)))) goto continue_b16;
            v10 = v10 + 1;
        }
        v10 = v3;
    continue_b16:
        v8 = (uint64_t)(v10 >> 4) * 400 + (v10 & 0xf) * 24 + 16;
        v4 = v10;
    } while (v8 != v6 + 16);
    return;
}
