#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d3e410.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401013c0.h"
#include "unsorted/140c29a10.h"
#include "unsorted/140cb5b20.h"
#include "unsorted/140f36b30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fd4750.h"
#include "unsorted/1450026f0.h"
#include "unsorted/145071840.h"
#include "unsorted/145072400.h"
#include "unsorted/145311e80.h"
#include "unsorted/1453c60b0.h"
#include "unsorted/1454b2fb0.h"
#include "unsorted/145b81550.h"

void sub_142d3e410(struct s_142d3e410_0 *a1, struct s_142d3e410_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8, v9, v11;
    struct s_142d3e410_32 *v3;
    void *v6, *v7, *v10;
    uint8_t local_a8[21];
    uint8_t local_90[78];

    *(uint32_u *)&g_147c30e64 = *(uint32_u *)&g_147c30e64 + 1;
    if ((uint8_t)sub_145311e80(a2) == 0) {
        sub_145071840(a1);
        a1->f0x50_64 = 0;
        *(uint128_t *)((void *)a1 + 64) = 0;
        a1->f0x58_64 = 0xbf800000bf800000;
    } else {
        sub_145071840(local_a8);
        *(uint64_u *)&local_90[56] = 0;
        *(uint128_t *)&local_90[40] = 0;
        *(uint64_u *)&local_90[64] = 0xbf800000bf800000;
        *(uint32_u *)&local_90[72] = 0;
        *(uint8_t *)&local_90[76] = 0;
        *(uint8_t *)&local_90[77] = *(uint8_t *)&local_90[77] & 0xfc;
        *(uint32_u *)&local_90[72] = *(uint32_u *)&g_147c30e64;
        *(uint128_t *)local_a8 = *(uint128_t *)a2;
        *(uint64_u *)&local_a8[13] = a2->f0xd_64;
        sub_1453c60b0(local_90, (void *)a2 + 24);
        *(uint64_u *)&local_90[24] = a2->f0x30_64;
        *(uint64_u *)&local_90[64] = 0x3dcccccd3f000000;
        v1 = *(uint32_u *)&local_90[16];
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
            if (v3 != NULL) {
                v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
                        if ((uint8_t)sub_1450026f0(*(uint32_u *)(v7 + 156)) != 0) {
                            VCALL(v7, 57)(v7, 1);
                            *(uint8_t *)&local_90[76] = 1;
                            sub_145072400(a1, local_a8);
                            v8 = *(uint64_u *)&local_90[70];
                            *(v256_u *)((void *)a1 + 64) = *(v256_u *)&local_90[40];
                            a1->f0x5e_64 = v8;
                            return;
                        }
                    }
                }
            }
        }
        v9 = sub_142d3e620(local_a8);
        v10 = (void *)a1 + 64;
        if ((uint8_t)v9 != 0) {
            sub_145072400(a1, local_a8);
            v11 = *(uint64_u *)&local_90[70];
            *(v256_u *)v10 = *(v256_u *)&local_90[40];
            a1->f0x5e_64 = v11;
            return;
        }
        sub_145071840(a1);
        a1->f0x50_64 = 0;
        *(uint128_t *)v10 = 0;
        a1->f0x58_64 = 0xbf800000bf800000;
    }
    a1->f0x60_32 = 0;
    a1->f0x64_8 = 0;
    a1->f0x65_8 = a1->f0x65_8 & 0xfc;
    return;
}

int32_t sub_142d3e620(struct s_142d3e620_0 *a1)
{
    void *v1;
    struct s_1454b2fb0_0 *v2;
    uint64_t v3;
    float v4;
    uint128_t v5, v6;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[64];

    sub_144fa06a0(a1, local_58);
    v1 = (void *)a1 + 64;
    *(uint128_t *)v1 = *(uint128_t *)local_58;
    v2 = (struct s_1454b2fb0_0 *)sub_140f3ae40(0xffffffff);
    a1->f0x50_64 = (uint64_t)v2;
    v3 = sub_1454b2fb0(v2);
    if ((uint8_t)v3 != 0) {
        v4 = a1->f0x58_f32;
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        *(v256_u *)&local_58[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_58 = 0x3f800000;
        *(uint32_u *)&local_58[20] = 0x3f800000;
        *(uint32_u *)&local_58[40] = 0x3f800000;
        *(uint128_t *)&local_58[48] = *(uint128_t *)v1;
        v5 = (uint128_t)as_u32(v4 * -0.5f);
        v6 = (uint128_t)as_u32(v4 * 0.5f);
        local_68 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        local_78 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        sub_144fd4870(v2, &local_78, &local_68, local_58);
        a1->f0x64_8 = 2;
        v3 = (uint32_t)v3;
    }
    return v3;
}

int32_t sub_142d3e6e0(struct s_142d3e7c0_0 *a1, uint32_t a2, struct s_142d3e410_1 *a3)
{
    uint32_t v1, v4;
    void *v2, *v6, *v7;
    struct s_142d3e6e0_32 *v3;
    uint64_t v5;
    uint32_t local_a4;
    uint64_t local_a0;
    uint8_t local_98[102];

    local_a4 = a2;
    sub_142d3e410(local_98, a3);
    if (*(uint32_u *)&local_98[96] == 0) {
        v1 = 0;
    } else {
        v2 = (void *)a1 + 48;
        sub_140004b40(v2);
        local_a0 = 0;
        if ((uint8_t)sub_142d3e7c0(a1, &local_a4, &local_a0) == 0) {
            v1 = 0;
            sub_144d9dab0(v2);
            return v1;
        }
        v3 = (struct s_142d3e6e0_32 *)local_a0;
        v4 = v3->f0x4_32;
        if (v4 == v3->f0x0_32) {
            sub_145b81630(v3, (v4 > 1 ? v4 >> 1 : 1) + v4);
            v5 = v3->f0x4_32;
        } else {
            v5 = v4;
        }
        v6 = (void *)v3->f0x8_64;
        v3->f0x4_32 = v5 + 1;
        if (v6 != NULL) {
            v7 = v6 + (uint64_t)(uint32_t)v5 * 112;
            sub_145072400(v7, local_98);
            *(v256_u *)(v7 + 64) = *(v256_u *)&local_98[64];
            *(uint64_u *)(v7 + 94) = *(uint64_u *)&local_98[94];
        }
        v1 = local_a4;
        sub_144d9dab0(v2);
    }
    return v1;
}

int32_t sub_142d3e7c0(struct s_142d3e7c0_0 *a1, void *a2, void *a3)
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v13, v16, v17, v18, v19, v20, v21, v23, v24, v25, v26,
        v42, v43, v44, v45, v46, v48, v52, v57, v59, v62, v63, v67, v68, v70, v71, v72, v74, v75, v77,
        v78, v79, v80, v82, v83, v86, v87, v88, v89;
    void *v4, *v14, *v37, *v38, *v40, *v41, *v54, *v55, *v56, *v58, *v61, *v66, *v69, *v84;
    uint8_t v12, v47;
    uint128_t v15, v51, v81, v85;
    uint64_t v22, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v49, v50, v53, v65, v73, v76;
    struct s_142d3e7c0_32 *v60;
    struct s_142d3e7c0_33 *v64;
    bool v90;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    if (*(uint32_u *)a2 == 0) {
        local_a0 = (uint64_t)a3;
        v1 = (void *)a1 + 48;
        *(uint32_u *)&g_147c30e68 = *(uint32_u *)&g_147c30e68 + 1;
        v2 = *(uint32_u *)&g_147c30e68;
        local_b8 = (uint64_t)v1;
        *(uint32_u *)a2 = v2;
        sub_140004b40(v1);
        local_90 = (uint64_t)a1;
        local_80 = (uint64_t)a2;
        for (;;) {
            v3 = a1->f0x50_32;
            v4 = (void *)a1->f0x58_64;
            if (v3 == 0) {
                v5 = 0;
                v6 = 0;
            } else {
                v7 = *(uint32_u *)a2;
                v8 = v3 - 1;
                v9 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
                v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                v11 = (v10 >> 16) ^ v10;
                v12 = (uint8_t)v11 & 0x7f;
                v13 = (v11 >> 7) & v8;
                for (;;) {
                    v14 = v4 + (uint64_t)v13 * 400;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint32_u *)(v14 + 16 + (uint64_t)v18 * 24) != v7) goto continue_142d3e981;
                            v19 = v3 << 4;
                            v20 = v18 | (v13 << 4);
                            if (v20 == v19) {
                                v21 = 0;
                                sub_144d9dab0(v1);
                                return v21;
                            }
                            v22 = v20;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)((uint32_t)v22 >> 4) * 400 + ((uint32_t)v22 & 0xf)))) {
                                    v21 = 0;
                                    sub_144d9dab0(v1);
                                    return v21;
                                }
                                if (v19 - 1 != (uint32_t)v22) {
                                    v22 = (uint32_t)(v22 + 1);
                                } else {
                                    break;
                                }
                            }
                            v21 = 0;
                            sub_144d9dab0(v1);
                            return v21;
                        continue_142d3e981:
                            v23 = (v17 - 1) & v17;
                            v17 = v23;
                        } while (v17 != 0);
                    }
                    v24 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v24 != 0) break;
                    v13 = (v13 + 1) & v8;
                }
                v25 = a1->f0x54_32;
                if (v25 != v3 * 1392 / 100) break;
                v5 = v25;
                v6 = v3;
            }
            v26 = v5 << 1;
            local_98 = (uint64_t)v4;
            v27 = mulhi_u64((uint64_t)(v26 < 17 ? 16 : v26) * 100 + 86, 0x2f149902f149903) - 1;
            v28 = (v27 >> 1) | v27;
            v29 = (v28 >> 2) | v28;
            v30 = (v29 >> 4) | v29;
            v31 = (v30 >> 8) | v30;
            v32 = ((v31 >> 16) | v31) + 1;
            v33 = (v32 >> 4) * 400;
            v34 = sub_144d9c140(16, v33);
            a1->f0x58_64 = v34;
            a1->f0x50_32 = (uint32_t)(v32 >> 4);
            v35 = 0;
            do {
                *(uint64_u *)(v34 + v35) = 0x8080808080808080;
                *(uint64_u *)((void *)(v34 + v35) + 8) = 0x8080808080808080;
                v35 = v35 + 400;
            } while (v33 != v35);
            if (v6 != 0) {
                v36 = (uint64_t)v6 * 400 + (uint64_t)v4;
                local_78 = v36;
                v37 = v4;
                do {
                    v38 = v37 + 16;
                    local_88 = (uint64_t)v37;
                    local_70 = (uint64_t)v38;
                    v39 = 0;
                    do {
                        v40 = v37 + v39;
                        if (sub_overflow_s8(0, *(uint8_t *)v40)) goto continue_b25;
                        local_b0 = v39;
                        v41 = v38 + v39 * 24;
                        v42 = *(uint32_u *)v41;
                        v43 = ((v42 >> 16) ^ v42) * 0x85ebca6b;
                        v44 = ((v43 >> 13) ^ v43) * 0xc2b2ae35;
                        v45 = (v44 >> 16) ^ v44;
                        v46 = a1->f0x50_32;
                        v47 = (uint8_t)v45 & 0x7f;
                        local_a4 = ((uint64_t)v45 & 0xffffffffffffff00) | v47;
                        v48 = (v46 - 1) & (v45 >> 7);
                        v49 = v46;
                        do {
                            v50 = a1->f0x58_64 + (uint64_t)v48 * 400;
                            v51 = *(uint128_t *)v50;
                            v52 = movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0));
                            if (v52 == 0) goto continue_b42;
                            v53 = ctz32(v52);
                            v54 = (void *)(v50 + v53 * 24);
                            *(uint8_t *)(v50 + v53) = v47;
                            *(uint32_u *)(v54 + 16) = *(uint32_u *)v41;
                            v55 = v54 + 24;
                            *(uint128_u *)v55 = 0;
                            v56 = v41 + 12;
                            v57 = *(uint32_u *)v56;
                            v58 = v41 + 8;
                            v59 = *(uint32_u *)v58;
                            if (((v59 != 0) | (v57 == 0)) != 1) {
                                v60 = (struct s_142d3e7c0_32 *)sub_144d9c140(16, (uint64_t)v57 * 112);
                                v61 = v54 + 32;
                                *(ptr_u *)v61 = v60;
                                if (v60 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v55 = v57;
                                v62 = *(uint32_u *)v56;
                                if (v62 == 0) {
                                    v63 = 0;
                                } else {
                                    v64 = *(ptr_u *)(v41 + 16);
                                    v65 = (uint64_t)v62 * 112;
                                    do {
                                        if (v60 != NULL) {
                                            sub_145072400(v60, v64);
                                            *(v256_u *)((void *)v60 + 64) = *(v256_u *)((void *)v64 + 64);
                                            v60->f0x5e_64 = v64->f0x5e_64;
                                        }
                                        v60 = (void *)v60 + 112;
                                        v64 = (void *)v64 + 112;
                                        v65 = v65 - 112;
                                    } while (v65 != 0);
                                    v63 = *(uint32_u *)v56;
                                    v60 = *(ptr_u *)v61;
                                }
                                *(uint32_u *)v55 = *(uint32_u *)v58;
                                *(uint32_u *)v58 = 0;
                                *(uint32_u *)(v54 + 28) = v63;
                                *(uint32_u *)v56 = 0;
                                if (v60 != NULL) {
                                    sub_144d9c130(v60);
                                }
                            } else {
                                *(uint32_u *)v55 = v59;
                                *(uint32_u *)(v54 + 28) = v57;
                                *(uint32_u *)v56 = 0;
                            }
                            v66 = v54 + 32;
                            *(uint64_u *)v66 = 0;
                            *(uint64_u *)v66 = *(uint64_u *)(v41 + 16);
                            *(uint8_t *)v40 = 128;
                            *(uint128_u *)v58 = 0;
                            v49 = a1->f0x50_32;
                        continue_b42:
                            v48 = (v48 + 1) & (uint32_t)(v49 - 1);
                        } while ((uint16_t)v52 == 0);
                    continue_b25:
                        v39 = v39 + 1;
                    } while (v39 != 16);
                    v37 = v37 + 400;
                } while ((uint64_t)v37 != v36);
            }
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
        }
        v67 = ctz32(v24);
        *(uint8_t *)(v14 + v67) = v12;
        a1->f0x54_32 = a1->f0x54_32 + 1;
        v68 = (v13 << 4) | v67;
        v69 = (void *)a1->f0x58_64;
        v70 = a1->f0x50_32 << 4;
        if (v68 != v70) {
            v71 = v68;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v69 + (uint64_t)(v71 >> 4) * 400 + (v71 & 0xf)))) break;
                v72 = v71 + 1;
                if (v70 == v72) {
                    v71 = v70;
                    break;
                }
                v71 = v72;
            }
        } else {
            v71 = v68;
        }
        v73 = (uint64_t)v69 + (uint64_t)(v71 >> 4) * 400 + (uint64_t)(v71 & 0xf) * 24;
        *(uint32_u *)(v73 + 16) = *(uint32_u *)a2;
        *(uint128_u *)(v73 + 24) = 0;
        sub_144d9dab0(v1);
    }
    v1 = (void *)a1 + 48;
    sub_140004b40(v1);
    v74 = a1->f0x50_32;
    if (v74 == 0) {
        v75 = 0xffffffff;
        v76 = a1->f0x58_64;
    } else {
        v77 = *(uint32_u *)a2;
        v76 = a1->f0x58_64;
        v78 = ((v77 >> 16) ^ v77) * 0x85ebca6b;
        v79 = ((v78 >> 13) ^ v78) * 0xc2b2ae35;
        v80 = (v79 >> 16) ^ v79;
        v81 = (uint8_t)v80 & 0x7f;
        v82 = v80 >> 7;
        for (;;) {
            v83 = v82 & (v74 - 1);
            v84 = (void *)(v76 + (uint64_t)v83 * 400);
            v85 = *(uint128_t *)v84;
            v86 = movemask8x16(v_eq8x16(v85, v_shuffle8x16(v81, v81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v86 != 0) {
                v87 = (uint16_t)v86;
                do {
                    v88 = ctz32(v87);
                    if (*(uint32_u *)(v84 + 16 + (uint64_t)v88 * 24) == v77) {
                        v75 = v88 | (v83 << 4);
                        goto break_b55;
                    }
                    v89 = (v87 - 1) & v87;
                    v87 = v89;
                } while (v87 != 0);
            }
            if (movemask8x16(v_select8x16(v85, v_neg8x16(v85), v85) & v_ne8x16(v85, 0)) != 0) {
                v75 = 0xffffffff;
                break;
            }
            v82 = v83 + 1;
        }
    }
break_b55:
    v90 = v75 == -1;
    *(uint64_u *)a3 = v90 ? 0 : (v90 ? 0 : (uint64_t)(v75 >> 4) * 400 + v76 + (uint64_t)(v75 & 0xf) * 24 + 16) + 8;
    v21 = (v76 & 0xffffffffffffff00) | (uint8_t)(v75 != -1);
    sub_144d9dab0(v1);
    return v21;
}
