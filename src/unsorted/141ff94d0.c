#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff94d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400056a0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14006a390.h"
#include "unsorted/14025f410.h"
#include "unsorted/140470af0.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/1409ea7e0.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3bf50.h"
#include "unsorted/144eae470.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f16110.h"
#include "unsorted/145503b80.h"

void sub_141ff94d0(void *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_14a951cc0;
    v2 = *(uint32_u *)&g_14a951cbc;
    if (v2 != 0) {
        v3 = 0;
        do {
            if (*(uint64_u *)(v1 + v3) == (uint64_t)a1) {
                return;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
    }
    if (v2 == *(uint32_u *)&g_14a951cb8) {
        sub_140fdaec0(&g_14a951cb8, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v4 = *(uint32_u *)&g_14a951cbc;
        v1 = *(ptr_u *)&g_14a951cc0;
    } else {
        v4 = v2;
    }
    *(uint32_u *)&g_14a951cbc = (uint32_t)v4 + 1;
    *(ptr_u *)(v1 + (v4 << 3)) = a1;
    return;
}

void sub_141ff9560(void *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_14a951cf0;
    v2 = *(uint32_u *)&g_14a951cec;
    if (v2 != 0) {
        v3 = 0;
        do {
            if (*(uint64_u *)(v1 + v3) == (uint64_t)a1) {
                return;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
    }
    if (v2 == *(uint32_u *)&g_14a951ce8) {
        sub_140fdaec0(&g_14a951ce8, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v4 = *(uint32_u *)&g_14a951cec;
        v1 = *(ptr_u *)&g_14a951cf0;
    } else {
        v4 = v2;
    }
    *(uint32_u *)&g_14a951cec = (uint32_t)v4 + 1;
    *(ptr_u *)(v1 + (v4 << 3)) = a1;
    return;
}

int32_t sub_141ff95f0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6;
    uint128_t local_18;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    local_18 = v_shuffle32x4(v2, v2, 1, 2, 6, 7);
    return sub_144e3bf50(v2, &local_18, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32));
}

int8_t sub_141ff9670(uint64_t a1, struct s_141ff9670_1 *a2, void *a3)
{
    struct s_141ff9670_32 *v1;
    struct s_141ff9670_33 *v2;
    uint128_t v3, v4;
    struct s_141ff9670_34 *v5;

    v1 = (struct s_141ff9670_32 *)a2->f0x10_64;
    if (v1->f0x2b_8 != 10) {
        return 0;
    }
    v2 = (struct s_141ff9670_33 *)a2->f0x8_64;
    if (v2->f0x2b_8 != 8) {
        v3 = v_fsub32x4(*(uint128_t *)(a3 + 80), *(uint128_u *)v1);
        v4 = v_fmul32x4(v3, v3);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 10000.0f)) {
            v5 = (struct s_141ff9670_34 *)sub_144eb5520(*(uint64_u *)&g_14a9e88c0, v1, v2);
            if (v5 != NULL) {
                return v5->f0x1b_8 != 0;
            }
        }
    }
    return 0;
}

int32_t sub_141ff96d0(struct s_141ff96d0_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x10_16 == 0) {
        return v1;
    }
    if (a2 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = sub_14094ffe0(*(uint32_u *)(a1->f0x8_64 + v2));
            if (v4 == 0) goto continue_b9;
            if ((uint8_t)sub_144f16110(*(uint32_u *)v4) == 0 && (*(uint8_t *)(a1->f0x8_64 + v2 + 25) & 2) == 0) {
                return 0;
            }
        continue_b9:
            v3 = v3 + 1;
            v2 = v2 + 28;
        } while (v3 < a1->f0x10_16);
    } else {
        v5 = 0;
        v6 = 0;
        do {
            v7 = sub_14094ffe0(*(uint32_u *)(a1->f0x8_64 + v5));
            if (v7 != 0) {
                if ((uint8_t)sub_144f16110(*(uint32_u *)v7) == 0) {
                    return 0;
                }
            }
            v6 = v6 + 1;
            v5 = v5 + 28;
        } while (v6 < a1->f0x10_16);
    }
    return v1;
}

void sub_141ff9770(struct s_141ff9770_0 *a1)
{
    uint64_t v1, v2, v3;

    if (a1->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = sub_14094ffe0(*(uint32_u *)(a1->f0x8_64 + v1));
        if (v3 == 0) goto continue_b4;
        if ((*(uint8_t *)(a1->f0x8_64 + v1 + 25) & 2) == 0) goto continue_b4;
        if ((uint8_t)sub_144f16110(*(uint32_u *)v3) == 0) {
            sub_14025f410(a1->f0x8_64 + v1, 1);
        }
    continue_b4:
        v2 = v2 + 1;
        v1 = v1 + 28;
    } while (v2 < a1->f0x10_16);
    return;
}

void sub_141ff97e0(void *a1)
{
    void *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;

    v1 = *(ptr_u *)&g_14a951ce0;
    v2 = *(uint32_u *)&g_14a951cdc;
    if (v2 != 0) {
        v3 = 0;
        do {
            if (*(uint64_u *)(v1 + v3) == (uint64_t)a1) {
                return;
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
    }
    if (v2 == *(uint32_u *)&g_14a951cd8) {
        v4 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = *(uint32_u *)&g_14a951cdc;
        if (v5 != 0) {
            memcpy(v1, *(uint64_u *)&g_14a951ce0, (uint64_t)v5 << 3);
        }
        v6 = *(uint64_u *)&g_14a951ce0;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(ptr_u *)&g_14a951ce0 = v1;
        *(uint32_u *)&g_14a951cd8 = v4;
        v7 = *(uint32_u *)&g_14a951cdc;
    } else {
        v7 = v2;
    }
    *(uint32_u *)&g_14a951cdc = (uint32_t)v7 + 1;
    *(ptr_u *)(v1 + (v7 << 3)) = a1;
    return;
}

void sub_141ff98b0(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    void *v2;
    struct s_1409ea7e0_0 *v3;

    v1 = a2;
    v2 = a1 + (v1 * 9 + v1 * 18 + v1);
    if (*(uint8_t *)(v2 + 24) == 0) {
        return;
    }
    v3 = (struct s_1409ea7e0_0 *)sub_144eae890(*(uint32_u *)(v2 + 4));
    if (v3 != NULL && a3 != 0) {
        sub_1409ea7e0(v3);
    }
    sub_14025f410(v2, 1); return;
}

void sub_141ff9910(struct s_141ff9910_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v7, *v9, *v11, *v23, *v24, *v25, *v26, *v27, *v29, *v31, *v32, *v42, *v45, *v46, *v48,
        *v50, *v55, *v62, *v63, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77,
        *v78, *v79, *v80, *v81;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v17, v21, v28, v30, v44, v51, v52, v53, v57, v59, v60, v64;
    uint64_t v5, v6, v8, v10, v18, v19, v22, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v47, v49,
        v54, v61, v65;
    uint128_t v20, v56, v58;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    if (v3 < 9) {
        v4 = (void *)a1 + 32;
        v5 = v3 & 0xf;
    } else {
        v4 = (void *)sub_144d9c140(16, (uint64_t)v3 * 5392);
        v5 = v3;
    }
    a1->f0x10_64 = (uint64_t)v4;
    a1->f0x0_32 = v3;
    if (v5 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v4 + v6) = 0x8080808080808080;
            *(uint64_u *)(v4 + v6 + 8) = 0x8080808080808080;
            v6 = v6 + 5392;
        } while (v5 * 5392 != v6);
    }
    if (v2 == 0) {
        if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b50;
            v10 = (uint64_t)v7 + 16 + v8 * 336;
            v11 = (void *)(v10 + 48);
            v12 = *(uint32_u *)v10;
            v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = a1->f0x0_32;
            v17 = (v16 - 1) & (v15 >> 7);
            v18 = v16;
            do {
                v19 = a1->f0x10_64 + (uint64_t)v17 * 5392;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 == 0) goto continue_b49;
                v22 = ctz32(v21);
                *(uint8_t *)(v19 + v22) = (uint8_t)v15 & 0x7f;
                v23 = (void *)(v19 + v22 * 336);
                v24 = v23 + 64;
                *(uint32_u *)(v23 + 16) = *(uint32_u *)v10;
                v25 = v23 + 48;
                *(ptr_u *)v25 = v24;
                v26 = v23 + 32;
                *(uint64_u *)v26 = 2;
                *(uint64_u *)v24 = 0x8080808080808080;
                *(uint64_u *)(v24 + 8) = 0x8080808080808080;
                *(uint64_u *)(v23 + 208) = 0x8080808080808080;
                *(uint64_u *)(v23 + 216) = 0x8080808080808080;
                v27 = (void *)(v10 + 16);
                v28 = *(uint32_u *)v27;
                v29 = (void *)(v10 + 20);
                v30 = *(uint32_u *)v29;
                if (v30 == 0 || (v28 & 0xfffffff) != 2) {
                    *(uint32_u *)v26 = v28;
                    *(uint32_u *)(v23 + 36) = v30;
                    *(uint32_u *)v29 = 0;
                    v31 = (void *)(v10 + 32);
                    v32 = *(ptr_u *)v31;
                    if (v11 != v32) {
                        *(ptr_u *)v25 = v32;
                        *(ptr_u *)v31 = v11;
                        v32 = v11;
                    }
                    *(uint32_u *)v27 = 2;
                    *(uint64_u *)v32 = 0x8080808080808080;
                    *(uint64_u *)(v32 + 8) = 0x8080808080808080;
                    *(uint64_u *)(v32 + 144) = 0x8080808080808080;
                    *(uint64_u *)(v32 + 152) = 0x8080808080808080;
                } else {
                    if (v30 < 14) {
                        v33 = 2;
                    } else {
                        v34 = mulhi_u64((uint64_t)v30 * 100 + 86, 0x2f149902f149903) - 1;
                        v35 = (v34 >> 1) | v34;
                        v36 = (v35 >> 2) | v35;
                        v37 = (v36 >> 4) | v36;
                        v38 = (v37 >> 8) | v37;
                        v39 = (v38 >> 16) | v38;
                        v40 = (v39 >> 32) | v39;
                        if (v40 > 46) {
                            v41 = v40 + 1;
                            v42 = (void *)sub_144d9c140(16, (v41 & 0xfffffffffffffff0) * 9);
                            if (v42 == NULL) {
                                v42 = v24;
                            }
                            *(ptr_u *)v25 = v42;
                            *(uint32_u *)v26 = (uint32_t)(v41 >> 4);
                            v33 = v41 >> 4;
                            v24 = v42;
                        } else {
                            v33 = 2;
                        }
                    }
                    v43 = 0;
                    do {
                        *(uint64_u *)(v24 + v43) = 0x8080808080808080;
                        *(uint64_u *)(v24 + v43 + 8) = 0x8080808080808080;
                        v43 = v43 + 144;
                    } while ((v33 << 4) + (v33 << 7) != v43);
                    v44 = *(uint32_u *)v27;
                    if (v44 != 0) {
                        v45 = *(ptr_u *)(v10 + 32);
                        v46 = v45;
                        do {
                            v47 = 0;
                            do {
                                v48 = v46 + v47;
                                if (sub_overflow_s8(0, *(uint8_t *)v48)) goto continue_b21;
                                v49 = (uint64_t)v46 + (v47 << 3) + 16;
                                v50 = *(ptr_u *)v25;
                                v51 = *(uint32_u *)v49 & 0x3fffff;
                                v52 = v51 == 0x3fffff ? 0xffffffff : v51;
                                v53 = *(uint32_u *)v26 - 1;
                                v54 = (v52 >> 7) & v53;
                                v55 = v50 + v54 * 144;
                                v56 = *(uint128_t *)v55;
                                v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                                if (v57 == 0) {
                                    for (;;) {
                                        v54 = ((uint32_t)v54 + 1) & v53;
                                        v55 = v50 + v54 * 144;
                                        v58 = *(uint128_t *)v55;
                                        v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                                        if (v59 != 0) {
                                            v60 = v59;
                                            break;
                                        }
                                    }
                                } else {
                                    v60 = v57;
                                }
                                v61 = ctz32(v60);
                                *(uint8_t *)(v55 + v61) = (uint8_t)v52 & 0x7f;
                                *(uint64_u *)(v55 + (v61 << 3) + 16) = *(uint64_u *)v49;
                                *(uint8_t *)v48 = 128;
                            continue_b21:
                                v47 = v47 + 1;
                            } while (v47 != 16);
                            v46 = v46 + 144;
                        } while ((uint64_t)v46 != (uint64_t)v44 * 144 + (uint64_t)v45);
                    }
                    *(uint32_u *)(v23 + 36) = *(uint32_u *)v29;
                    *(uint32_u *)v29 = 0;
                }
                *(uint8_t *)v9 = 128;
                v62 = (void *)(v10 + 32);
                v63 = *(ptr_u *)v62;
                v64 = *(uint32_u *)v27;
                if (v64 != 0) {
                    v65 = 0;
                    do {
                        v66 = v63 + v65;
                        if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                            *(uint8_t *)v66 = 128;
                        }
                        v67 = v66 + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                            *(uint8_t *)v67 = 128;
                        }
                        v68 = v66 + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                            *(uint8_t *)v68 = 128;
                        }
                        v69 = v66 + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                            *(uint8_t *)v69 = 128;
                        }
                        v70 = v66 + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                            *(uint8_t *)v70 = 128;
                        }
                        v71 = v66 + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                            *(uint8_t *)v71 = 128;
                        }
                        v72 = v66 + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                            *(uint8_t *)v72 = 128;
                        }
                        v73 = v66 + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                            *(uint8_t *)v73 = 128;
                        }
                        v74 = v66 + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                            *(uint8_t *)v74 = 128;
                        }
                        v75 = v66 + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                            *(uint8_t *)v75 = 128;
                        }
                        v76 = v66 + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                            *(uint8_t *)v76 = 128;
                        }
                        v77 = v66 + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                            *(uint8_t *)v77 = 128;
                        }
                        v78 = v66 + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                            *(uint8_t *)v78 = 128;
                        }
                        v79 = v66 + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                            *(uint8_t *)v79 = 128;
                        }
                        v80 = v66 + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                            *(uint8_t *)v80 = 128;
                        }
                        v81 = v66 + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                            *(uint8_t *)v81 = 128;
                        }
                        v65 = v65 + 144;
                    } while (((uint64_t)v64 << 4) + ((uint64_t)v64 << 7) != v65);
                    v63 = *(ptr_u *)v62;
                }
                *(uint32_u *)v29 = 0;
                if (v11 != v63 && v63 != NULL) {
                    sub_144d9c130(v63);
                }
                *(uint32_u *)v27 = 2;
                *(uint64_u *)v62 = 0;
                v18 = a1->f0x0_32;
            continue_b49:
                v17 = (v17 + 1) & (uint32_t)(v18 - 1);
            } while ((uint16_t)v21 == 0);
        continue_b50:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 5392;
    } while ((uint64_t)v7 != (uint64_t)v2 * 5392 + (uint64_t)v1);
    if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
        sub_144d9c130(v1); return;
    }
    return;
}

void sub_141ff9f00(void)
{
    uint64_t v1;

    if (*(uint32_u *)&g_14a951cec != 0) {
        v1 = 0;
        do {
            sub_140470d50(*(uint64_u *)(*(uint64_u *)&g_14a951cf0 + (v1 << 3)));
            v1 = v1 + 1;
        } while (v1 < *(uint32_u *)&g_14a951cec);
    }
    *(uint32_u *)&g_14a951cec = 0;
    return;
}
