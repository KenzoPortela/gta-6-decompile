#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fca3c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003a170.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14011b890.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140253860.h"
#include "unsorted/1404b0340.h"
#include "unsorted/14080b820.h"
#include "unsorted/140ca3370.h"
#include "unsorted/1412db920.h"
#include "unsorted/141f66780.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3c060.h"
#include "unsorted/144e99c30.h"
#include "unsorted/144f50520.h"
#include "unsorted/144fcace0.h"
#include "unsorted/144fcad50.h"

int32_t sub_144fca3c0(struct s_144fca3c0_0 *a1, struct s_144fca3c0_1 *a2, struct s_144fca3c0_2 *a3, uint16_t a4)
{
    struct s_141f66780_0 *v1;
    uint32_t v2, v4, v7, v9, v10, v13, v14, v15, v16, v26, v35, v36, v39, v41, v42, v45, v46, v47, v48,
        v49, v50, v51, v54, v58, v61, v67, v68, v74, v82, v86;
    void *v3, *v11, *v25, *v43, *v62, *v72, *v73, *v76, *v78, *v79, *v84, *v85, *v88, *v90;
    uint64_t v5, v6, v18, v19, v20, v22, v24, v27, v28, v29, v30, v31, v32, v33, v34, v37, v38, v52, v53,
        v57, v59, v60, v63, v64, v69, v71, v75, v77, v83, v87, v89, v91;
    uint128_t v8, v12, v21, v40, v44;
    bool v17;
    uint8_t v23, v55, v56, v65, v66, v80, v81;
    struct s_144fca3c0_32 *v70;
    uint64_t local_170;
    uint8_t local_168[8];
    uint64_t local_160;
    uint8_t local_158[32];
    uint8_t local_138[14];
    uint8_t local_128[32];
    uint8_t local_108[46];
    uint8_t local_d8[138];

    v1 = (struct s_141f66780_0 *)a1->f0xe8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1471292d8;
    v3 = *(ptr_u *)&g_1471292e0;
    if (v2 == 0) {
        v4 = 0xffffffff;
    } else {
        v5 = (((uint64_t)v1 >> 33) ^ (uint64_t)v1) * 0xff51afd7ed558ccd;
        v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
        v7 = (v6 >> 33) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v2 - 1);
            v11 = v3 + (uint64_t)v10 * 2448;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(v11 + 16 + (uint64_t)v15 * 152) == (uint64_t)v1) {
                        v4 = v15 | (v10 << 4);
                        goto break_b7;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b7:
    v17 = v4 == -1;
    if (v17) {
        v18 = 0;
    } else {
        v18 = (uint64_t)(v4 & 0xf) * 152 + ((uint64_t)v3 + (uint64_t)(v4 >> 4) * 2448) + 16;
    }
    *(v256_u *)&local_d8[105] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(uint8_t *)&local_d8[137] = 9;
    if (v17) {
        if (!((a4 >> 8) & 1)) {
            return 0;
        }
        if ((uint8_t)sub_141f66780(v1, local_d8) == 0) {
            return 0;
        }
        v19 = (uint64_t)local_d8;
    } else {
        v19 = v18 + 8;
    }
    v20 = v19 + 136;
    if (*(uint8_t *)v20 == 0) {
        return 0;
    }
    v21 = a2->f0xc3c_32;
    *(uint128_t *)local_128 = *(uint128_t *)((void *)a2 + 3040);
    v22 = sub_144fcabb0(a1, a2->f0xc30_32, local_128, v21);
    v23 = a2->f0x4c_8;
    v24 = a3->f0x68_64;
    v25 = *(ptr_u *)&g_147129088;
    v26 = v23 < (uint8_t)v22 ? (uint32_t)v23 : (uint32_t)(uint8_t)v22;
    v27 = (a2->f0xc18_64 ^ v24) * 0x9ddfea08eb382d69;
    v28 = ((v27 >> 47) ^ (v24 ^ v27)) * 0x9ddfea08eb382d69;
    v29 = ((((v28 >> 47) ^ v28) * 0x9ddfea08eb382d69) ^ (uint64_t)a1) * 0x9ddfea08eb382d69;
    v30 = ((v29 >> 47) ^ ((uint64_t)a1 ^ v29)) * 0x9ddfea08eb382d69;
    v31 = *(uint64_u *)(v19 + 128);
    v32 = ((((v30 >> 47) ^ v30) * 0x9ddfea08eb382d69) ^ v31) * 0x9ddfea08eb382d69;
    v33 = ((v32 >> 47) ^ (v31 ^ v32)) * 0x9ddfea08eb382d69;
    v34 = ((v33 >> 47) ^ v33) * 0x9ddfea08eb382d69;
    v35 = *(uint32_u *)&g_147129080;
    if (v35 == 0) {
        v36 = v35 << 4;
    } else {
        v37 = ((v34 >> 33) ^ v34) * 0xff51afd7ed558ccd;
        v38 = ((v37 >> 33) ^ v37) * 0xc4ceb9fe1a85ec53;
        v39 = (v38 >> 33) ^ v38;
        v40 = (uint8_t)v39 & 0x7f;
        v41 = v39 >> 7;
        for (;;) {
            v42 = v41 & (v35 - 1);
            v43 = v25 + (uint64_t)v42 * 400;
            v44 = *(uint128_t *)v43;
            v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v45 != 0) {
                v46 = (uint16_t)v45;
                do {
                    v47 = ctz32(v46);
                    if (*(uint64_u *)(v43 + 16 + (uint64_t)v47 * 24) != v34) goto continue_144fca8c1;
                    v48 = v47 | (v42 << 4);
                    if (v48 == -1) {
                        v36 = v35 << 4;
                        goto L_b21;
                    }
                    v49 = v35 << 4;
                    if (v48 == v49) {
                        v36 = v48;
                        goto L_b21;
                    }
                    v36 = v48;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v36 >> 4) * 400 + (v36 & 0xf)))) goto L_b21;
                        v50 = v36 + 1;
                        if (v49 == v50) {
                            v36 = v49;
                            goto L_b21;
                        }
                        v36 = v50;
                    }
                continue_144fca8c1:
                    v51 = (v46 - 1) & v46;
                    v46 = v51;
                } while (v46 != 0);
            }
            if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
            v41 = v42 + 1;
        }
        v36 = v35 << 4;
    }
L_b21:
    *(ptr_u *)&local_128[24] = local_108;
    *(uint64_u *)&local_128[16] = 4;
    *(uint64_u *)&local_108[32] = 0;
    *(uint32_u *)&local_108[40] = 0;
    *(uint16_u *)&local_108[44] = 4;
    v52 = (uint64_t)(v36 >> 4) * 400 + (v36 & 0xf) * 24;
    if (v52 == (uint64_t)(v35 & 0xfffffff) * 400) {
        v53 = sub_144fcab50(v26, 0, a1);
        if ((uint8_t)v53 == 0) {
            v54 = 0;
            goto L_b24;
        }
        local_160 = (uint64_t)local_158;
        *(uint64_u *)local_168 = 4;
        *(uint64_u *)local_138 = 0;
        *(uint32_u *)&local_138[8] = 0;
        *(uint16_u *)&local_138[12] = 4;
        v55 = *(uint8_t *)v20;
        if (v55 == 0) {
            *(uint32_u *)&local_168[4] = v55;
            v56 = 0;
            v57 = (uint64_t)local_158;
            v58 = v53;
            memcpy(v57, v19, (uint32_t)v56 << 3);
            v53 = v58;
        } else {
            if (v55 < 5) {
                v59 = 0;
                v60 = (uint64_t)local_158;
            } else {
                v60 = sub_144d9c140(8, (uint64_t)v55 << 3);
                v61 = *(uint32_u *)&local_168[4];
                if (v61 != 0) {
                    memcpy(v60, local_160, (uint64_t)v61 << 3);
                }
                v62 = (void *)local_160;
                if (((v62 == NULL) | ((void *)local_158 == v62)) == 0) {
                    sub_144d9c130(v62);
                }
                local_160 = v60;
                *(uint32_u *)local_168 = v55;
                v59 = *(uint32_u *)&local_168[4];
                v53 = (uint32_t)v53;
            }
            if ((uint32_t)v59 != v55) {
                v63 = (uint64_t)(uint32_t)v59 << 3;
                v59 = v60 + v63;
                v64 = ((uint64_t)v55 << 3) - v63;
                do {
                    if (v59 != 0) {
                        *(uint64_u *)v59 = 0;
                    }
                    v59 = v59 + 8;
                    v64 = v64 - 8;
                } while (v64 != 0);
            }
            v65 = *(uint8_t *)v20;
            *(uint32_u *)&local_168[4] = v55;
            if (v65 != 1) {
                v66 = v65;
                v67 = v53;
                memcpy(v60, v19, (uint32_t)v66 << 3);
                v53 = v67;
            } else {
                *(uint64_u *)v60 = *(uint64_u *)v19;
            }
        }
        *(uint8_t *)&local_138[12] = v53;
        *(uint64_u *)local_138 = v34;
        *(uint32_u *)&local_138[8] = 0;
        v68 = a3->f0x1c_32;
        if (v68 != a3->f0x18_32) {
            v69 = v68;
        } else {
            sub_14011b890((void *)a3 + 24, (v68 > 1 ? v68 >> 1 : 1) + v68);
            v69 = a3->f0x1c_32;
        }
        v70 = (struct s_144fca3c0_32 *)a3->f0x20_64;
        a3->f0x1c_32 = v69 + 1;
        if (v70 == NULL) {
            v71 = (uint64_t)local_158;
            goto L_b59;
        }
        v70 = (void *)v70 + ((uint64_t)(uint32_t)v69 << 6);
        v72 = (void *)v70 + 16;
        v73 = (void *)v70 + 8;
        *(ptr_u *)v73 = v72;
        *(uint64_u *)v70 = 4;
        v74 = *(uint32_u *)&local_168[4];
        if (v74 == 0) {
            v75 = (uint64_t)local_138;
            v71 = (uint64_t)local_158;
        } else {
            v76 = (void *)local_160;
            v77 = (uint64_t)v74 << 3;
            if (v74 >= 5) {
                v78 = (void *)sub_144d9c140(8, v77);
                if (v78 == NULL) {
                    v78 = v72;
                }
                *(ptr_u *)v73 = v78;
                *(uint32_u *)v70 = v74;
                v72 = v78;
            }
            memcpy(v72, v76, v77);
            *(uint32_u *)((void *)v70 + 4) = v74;
            v75 = (uint64_t)local_138;
            v71 = (uint64_t)local_158;
        }
    } else {
        v79 = v25 + (v52 + 16);
        v80 = *(uint32_u *)(v79 + 8) >> 29;
        v81 = (uint8_t)sub_144fcab50(v26, v80, a1);
        if (v81 == v80) {
            *(uint16_u *)(v79 + 20) = 0;
            v54 = 0;
            goto L_b24;
        }
        local_160 = (uint64_t)local_158;
        *(uint64_u *)local_168 = 4;
        *(uint32_u *)&local_138[8] = 0;
        *(uint8_t *)&local_138[13] = 0;
        *(uint8_t *)&local_138[12] = v81;
        *(uint64_u *)local_138 = v34;
        v82 = a3->f0x1c_32;
        if (v82 != a3->f0x18_32) {
            v83 = v82;
        } else {
            sub_14011b890((void *)a3 + 24, (v82 > 1 ? v82 >> 1 : 1) + v82);
            v83 = a3->f0x1c_32;
        }
        v70 = (struct s_144fca3c0_32 *)a3->f0x20_64;
        a3->f0x1c_32 = v83 + 1;
        if (v70 == NULL) {
            v71 = (uint64_t)local_158;
            goto L_b59;
        }
        v70 = (void *)v70 + ((uint64_t)(uint32_t)v83 << 6);
        v84 = (void *)v70 + 16;
        v85 = (void *)v70 + 8;
        *(ptr_u *)v85 = v84;
        *(uint64_u *)v70 = 4;
        v86 = *(uint32_u *)&local_168[4];
        if (v86 == 0) {
            v75 = (uint64_t)local_138;
            v71 = (uint64_t)local_158;
        } else {
            v87 = (uint64_t)v86 << 3;
            local_170 = local_160;
            if (v86 >= 5) {
                v88 = (void *)sub_144d9c140(8, v87);
                if (v88 == NULL) {
                    v88 = v84;
                }
                *(ptr_u *)v85 = v88;
                *(uint32_u *)v70 = v86;
                v84 = v88;
            }
            memcpy(v84, local_170, v87);
            *(uint32_u *)((void *)v70 + 4) = v86;
            v75 = (uint64_t)local_138;
            v71 = (uint64_t)local_158;
        }
    }
    v89 = *(uint64_u *)v75;
    v70->f0x36_64 = *(uint64_u *)(v75 + 6);
    v70->f0x30_64 = v89;
L_b59:
    *(uint32_u *)&local_168[4] = 0;
    v90 = (void *)local_160;
    if (((v90 == NULL) | (v71 == (uint64_t)v90)) != 0) {
        v54 = ((uint64_t)v70 & 0xffffffffffffff00) | 1;
    } else {
        sub_144d9c130(v90);
        v54 = ((uint64_t)v70 & 0xffffffffffffff00) | 1;
    }
L_b24:
    a3->f0x79_8 = *(uint8_t *)(v19 + 137);
    *(uint32_u *)&local_128[20] = 0;
    v91 = *(uint64_u *)&local_128[24];
    if (((v91 == 0) | ((uint64_t)local_108 == v91)) != 0) {
        return v54;
    }
    sub_144d9c130(v91);
    return v54;
}

int32_t sub_144fcab50(uint64_t a1, uint8_t a2, struct s_144fcab50_2 *a3)
{
    if ((uint8_t)a1 <= a2) {
        return a1;
    }
    if (*(uint8_t *)&g_1498d781d != 1) {
        return a1;
    }
    if (!(*(float_u *)&g_1498d7810 >= *(float_u *)&g_1498d7830)) {
        return a1;
    }
    if (a3 == NULL) {
        return 0;
    }
    if (!(7.0f > a3->f0xc8_f32)) {
        if (*(uint8_t *)&g_1498d7820 != 0) {
            a1 = (a1 & 0xffffffffffffff00) | 1;
            return a1;
        }
        return (uint8_t)a1 < 2 ? (uint32_t)(uint8_t)a1 : 2;
    }
    return 0;
}

int8_t sub_144fcabb0(struct s_144fcabb0_0 *a1, uint128_t a2, void *a3, uint128_t a4)
{
    uint128_t v1, v3, v4, v5;
    uint64_t v2;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_58 = *(uint128_t *)a3;
    v1 = sub_144fcace0(a1, &local_58);
    v2 = *(uint64_u *)(a1->f0x0_64 + 568);
    if (v2 != (uint64_t)class_14646fe50__vf71) {
        ((fn_t)v2)(a1, local_98);
    } else {
        class_14646fe50__vf71((struct class_14646fe50 *)a1, local_98);
    }
    v3 = *(uint128_t *)local_98;
    local_78 = *(uint128_t *)&local_98[16];
    local_68 = v3;
    v4 = sub_144e9a3b0(&local_68, &local_78);
    ((uint64_t (*)(FD_ANYARGS))sub_144fcacd0)(a1,   &v5);
    sub_144fcad50(v4, 4, v5, a2, local_98, 3);
    return sub_144f50520(v1, local_98, 3, a4);
}

uint64_t sub_144fcacd0(struct s_144fcacd0_0 *a1)
{
    return sub_144e9a0c0(a1, a1->f0x30_8);
}
