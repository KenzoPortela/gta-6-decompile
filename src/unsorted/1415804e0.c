#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415804e0.h"
#include "unsorted/140040120.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140117f00.h"
#include "unsorted/1403415b0.h"
#include "unsorted/140c6baf0.h"
#include "unsorted/1410a2e70.h"
#include "unsorted/1414faa90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f16940.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"

int8_t sub_1415804e0(void)
{
    sub_1415804f0();
    return 1;
}

void sub_1415804f0(void)
{
    if ((uint8_t)sub_1414faae0() == 0) {
        sub_141580540(10); return;
    }
    sub_141580520(); return;
}

void sub_141580520(void)
{
    do {
    } while ((uint8_t)sub_141580540(1000) == 0);
    return;
}

int8_t sub_141580540(uint32_t a1)
{
    uint128_t xmm6;
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10, v11, v12, v14, v15, v20, v23, v24, v50, v51, v54, v62, v71,
        v73, v76, v78, v80;
    uint8_t v2, v19;
    uint64_t v8, v13, v17, v22, v25, v27, v30, v32, v33, v35, v36, v57, v61, v63, v65, v69, v72, v75,
        v77;
    void *v16, *v21, *v26, *v31, *v34, *v37, *v38, *v41, *v52, *v53, *v58, *v59, *v60, *v66, *v67, *v68,
        *v70, *v74;
    struct s_141580540_32 *v18;
    uint16_t v28, v56, v64;
    bool v29, v79;
    v256_t v39, v40, v42, v43, v45, v46, v47, v49;
    uint128_t v44, v48;
    struct s_141580540_33 *v55;

    v1 = *(uint32_u *)&g_14ab5d1d4;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = v1;
        v4 = 0;
        do {
            v5 = *(uint32_u *)&g_14ab5d1d8;
            v6 = *(uint32_u *)&g_14ab5d1d0;
            v7 = v5 + 1;
            v8 = *(uint64_u *)&g_14ab5d1e0 + ((uint64_t)v5 << 4);
            v9 = *(uint32_u *)v8;
            v10 = *(uint32_u *)(v8 + 4);
            v11 = *(uint32_u *)(v8 + 12);
            v12 = *(uint32_u *)(v8 + 8);
            *(uint32_u *)&g_14ab5d1d8 = v7 - (v7 < v6 ? 0 : v6);
            *(uint32_u *)&g_14ab5d1d4 = v3 - 1;
            if (v9 > 3) {
                v13 = v9;
            } else {
                v13 = *(int32_u *)(g_146752564 + ((uint64_t)v9 << 2)) + (uint64_t)g_146752564;
                switch ((uint64_t)v9) {
                case 0:
                    v14 = v10 | v12;
                    if (v14 == 0) {
                        v15 = *(uint32_u *)&g_14ab5d18c;
                        if (v15 == 0) {
                            v13 = v14;
                        } else {
                            v16 = *(ptr_u *)&g_14ab5d190;
                            v17 = 0;
                            v13 = v14;
                            do {
                                v18 = *(ptr_u *)(v16 + v17);
                                if (v18->f0x1b8_16 != 0) {
                                    ((uint64_t (*)(FD_ANYARGS))sub_141580bd0)(v18, (uint32_t)v18->f0x3c_8 ^ 0x1d,   &v13);
                                }
                                v17 = v17 + 8;
                            } while ((uint64_t)v15 << 3 != v17);
                        }
                    } else {
                        v19 = v12 == 0;
                        if (((v10 != 0) & v19) == 1) {
                            v20 = *(uint32_u *)&g_14ab5d18c;
                            if (v20 == 0) {
                                v13 = ((uint64_t)v14 & 0xffffffffffffff00) | v19;
                            } else {
                                v21 = *(ptr_u *)&g_14ab5d190;
                                v22 = 0;
                                v23 = v10;
                                do {
                                    v13 = *(uint64_u *)(v21 + v22);
                                    if (*(uint32_u *)(v13 + 40) == v23 && *(uint16_u *)(v13 + 440) != 0) {
                                        ((uint64_t (*)(FD_ANYARGS))sub_141580bd0)(v13, (uint32_t)*(uint8_t *)(v13 + 60) ^ 0x1d,   &v13);
                                    }
                                    v22 = v22 + 8;
                                    v23 = v23;
                                } while ((uint64_t)v20 << 3 != v22);
                            }
                        } else {
                            v13 = sub_141580b20(v10, v12);
                            if (v13 != 0 && *(uint16_u *)(v13 + 440) != 0) {
                                v24 = *(uint8_t *)(v13 + 60);
                                ((uint64_t (*)(FD_ANYARGS))sub_141580bd0)(v13, v24 ^ 0x1d,   &v13);
                            }
                        }
                    }
                    break;
                case 1:
                    v13 = sub_141580b20(v10, v12);
                    if (v13 != 0) {
                        v25 = v13 + 432;
                        v26 = *(ptr_u *)v25;
                        v27 = v13 + 440;
                        v28 = *(uint16_u *)v27;
                        v29 = v28 != 0;
                        if (v29) {
                            v30 = (uint64_t)v28 << 2;
                            v31 = NULL;
                            for (;;) {
                                if (*(uint32_u *)(v26 + (uint64_t)v31) == v11) {
                                    v13 = v30;
                                    goto break_b8;
                                }
                                v31 = v31 + 4;
                                if (v30 == (uint64_t)v31) break;
                            }
                        }
                        v32 = v13 + 442;
                        if (v28 != *(uint16_u *)v32) {
                            v33 = v28;
                            v34 = v26;
                            v35 = v28;
                        } else {
                            v36 = (uint64_t)v28 << 2;
                            v34 = (void *)sub_144d9c140(4, v36 + 64);
                            memcpy(v34, v26, v36);
                            v37 = v34 + v36;
                            v38 = v37 + 28;
                            v39 = concat256_128(__clobbered_ymm6h, xmm6);
                            v40 = v_eq32x8(v39, v39);
                            v41 = v37 + 60;
                            v42 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v37 + 24), (uint128_t)(uint64_t)v38, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v37 + 16), (uint128_t)((uint64_t)v37 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v37 + 8), (uint128_t)((uint64_t)v37 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v37, (uint128_t)((uint64_t)v37 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v43 = xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v40);
                            v44 = ((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43));
                            v45 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v44, v44, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v38,   trunc128_256(v45),   0,   extract128_256(v45, 128),   0);
                            v46 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v37 + 56), (uint128_t)(uint64_t)v41, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v37 + 48), (uint128_t)((uint64_t)v37 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v37 + 40), (uint128_t)((uint64_t)v37 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v37 + 32), (uint128_t)((uint64_t)v37 + 36), 0, 2)), v256(0, 0, 0, 0))));
                            v47 = xor256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), v40);
                            v48 = ((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47));
                            v49 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v48, v48, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v41,   trunc128_256(v49),   0,   extract128_256(v49, 128),   0);
                            if (v26 != NULL) {
                                sub_144d9c130(v26);
                            }
                            *(uint16_u *)v32 = v28 + 16;
                            *(ptr_u *)v25 = v34;
                            v33 = *(uint16_u *)v27;
                            v35 = v33;
                            xmm6 = trunc128_256(v40);
                        }
                        *(uint16_u *)v27 = (uint32_t)v33 + 1;
                        *(uint32_u *)(v34 + (v35 << 2)) = v11;
                        if (v29) {
                            v13 = v35;
                        } else {
                            v50 = *(uint8_t *)(v13 + 60);
                            ((uint64_t (*)(FD_ANYARGS))sub_141580bd0)(v13, v50 ^ 0x1d,   &v13);
                        }
                    }
                    break;
                case 2:
                    if (((v12 == 0) & (v10 != 0)) == 1) {
                        v51 = *(uint32_u *)&g_14ab5d18c;
                        if (v51 == 0) {
                            v13 = v51;
                        } else {
                            v52 = *(ptr_u *)&g_14ab5d190;
                            v53 = v52;
                            v54 = v10;
                            v13 = v51;
                            do {
                                v55 = *(ptr_u *)v53;
                                if (v55->f0x28_32 != v54) goto continue_b75;
                                v56 = v55->f0x1b8_16;
                                if (v56 == 0) {
                                    v13 = v56;
                                    goto continue_b75;
                                }
                                v57 = (uint32_t)v56 << 2;
                                v58 = (void *)v55->f0x1b0_64;
                                v59 = v58 + v57;
                                for (;;) {
                                    if (*(uint32_u *)v58 != v11) goto continue_141580aaa;
                                    if (v57 == 4) {
                                        v60 = v58;
                                        break;
                                    }
                                    v61 = 4;
                                    v60 = v58;
                                    do {
                                        v62 = *(uint32_u *)(v58 + v61);
                                        if (v62 != v11) {
                                            *(uint32_u *)v60 = v62;
                                            v60 = v60 + 4;
                                        }
                                        v61 = v61 + 4;
                                    } while (v57 != v61);
                                    break;
                                continue_141580aaa:
                                    if (v57 == 4) {
                                        v60 = v59;
                                        break;
                                    }
                                    v58 = v58 + 4;
                                    v57 = v57 - 4;
                                }
                                ((void * (*)(FD_ANYARGS))sub_141580b80)((void *)v55 + 432, v60, v59,   &v13);
                                if (v55->f0x1b8_16 == 0) {
                                    ((void (*)(FD_ANYARGS))sub_141580cc0)(v55,   &v13);
                                }
                            continue_b75:
                                v53 = v53 + 8;
                                v54 = v54;
                            } while ((uint64_t)v53 != (uint64_t)v52 + ((uint64_t)v51 << 3));
                        }
                    } else {
                        v13 = sub_141580b20(v10, v12);
                        if (v13 != 0) {
                            v63 = v13 + 440;
                            v64 = *(uint16_u *)v63;
                            if (v64 != 0) {
                                v65 = (uint32_t)v64 << 2;
                                v66 = (void *)(v13 + 432);
                                v67 = *(ptr_u *)v66;
                                v68 = v67 + v65;
                                for (;;) {
                                    if (*(uint32_u *)v67 != v11) goto continue_141580682;
                                    if (v65 != 4) {
                                        v69 = 4;
                                        v70 = v67;
                                        for (;;) {
                                            v71 = *(uint32_u *)(v67 + v69);
                                            if (v71 != v11) {
                                                *(uint32_u *)v70 = v71;
                                                v70 = v70 + 4;
                                            }
                                            v69 = v69 + 4;
                                            if (v65 == v69) {
                                                v67 = v70;
                                                break;
                                            }
                                        }
                                    }
                                L_b29:
                                    ((void * (*)(FD_ANYARGS))sub_141580b80)(v66, v67, v68,   &v72);
                                    if (*(uint16_u *)v63 != 0) {
                                        v13 = v72;
                                        break;
                                    }
                                    ((void (*)(FD_ANYARGS))sub_141580cc0)(v13,   &v13);
                                    break;
                                continue_141580682:
                                    if (v65 == 4) {
                                        v67 = v68;
                                        goto L_b29;
                                    }
                                    v67 = v67 + 4;
                                    v65 = v65 - 4;
                                }
                            }
                        }
                    }
                    break;
                case 3:
                    if (v10 != 0) {
                        v73 = *(uint32_u *)&g_14ab5d18c;
                        if (v73 != 0) {
                            v74 = *(ptr_u *)&g_14ab5d190;
                            v75 = 0;
                            v76 = v10;
                            do {
                                v13 = *(uint64_u *)(v74 + v75);
                                if (*(uint32_u *)(v13 + 40) != v76) goto continue_b49;
                                v77 = v13 + 440;
                                if (*(uint16_u *)v77 != 0) {
                                    *(uint16_u *)v77 = 0;
                                    ((void (*)(FD_ANYARGS))sub_141580cc0)(v13,   &v13);
                                }
                            continue_b49:
                                v75 = v75 + 8;
                                v76 = v76;
                            } while ((uint64_t)v73 << 3 != v75);
                        }
                    }
                    break;
                default:
                    __unreachable();
                }
            }
        break_b8:
            v78 = *(uint32_u *)&g_14ab5d1d4;
            v79 = v78 == 0;
            v2 = v79;
            if (v79) {
                return v2;
            }
            v80 = v4 + 1;
            v3 = v78;
            v4 = v80;
        } while (v4 < a1);
    }
    return v2;
}

uint64_t sub_141580b20(uint32_t a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v6;
    struct s_141580b20_32 *v4;
    struct s_141580b20_33 *v5;

    v1 = *(ptr_u *)&g_14ab5d190;
    v2 = *(uint32_u *)&g_14ab5d18c;
    if (a1 == 0) {
        if (v2 != 0) {
            v3 = 0;
            v4 = NULL;
            for (;;) {
                v5 = *(ptr_u *)(v1 + v3);
                v4 = v5->f0x40_32 == a2 ? (struct s_141580b20_32 *)v5 : v4;
                v3 = v3 + 8;
                if ((uint64_t)v2 << 3 == v3) {
                    return (uint64_t)v4;
                }
            }
        }
    } else {
        if (v2 == 0) {
            return 0;
        }
        v6 = 0;
        do {
            v4 = *(ptr_u *)(v1 + v6);
            if (v4->f0x28_32 == a1 && v4->f0x40_32 == a2) {
                return (uint64_t)v4;
            }
            v6 = v6 + 8;
        } while ((uint64_t)v2 << 3 != v6);
    }
    return 0;
}

void *sub_141580b80(struct s_141580b80_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5;

    if (a2 == a3) {
        return a2;
    }
    v1 = a1->f0x8_16;
    v2 = (v1 << 2) + a1->f0x0_64;
    if (v2 != (uint64_t)a3) {
        v3 = a3;
        v4 = a2;
        do {
            v5 = v3 + 4;
            *(uint32_u *)v4 = *(uint32_u *)v3;
            v3 = v5;
            v4 = v4 + 4;
        } while ((uint64_t)v3 != v2);
        v1 = a1->f0x8_16;
    }
    a1->f0x8_16 = (uint32_t)v1 - (((uint32_t)(uint64_t)a3 - (uint32_t)(uint64_t)a2) >> 2);
    return a2;
}

uint64_t sub_141580bd0(struct s_141580bd0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v7, v8, v9, v10, v12;
    void *v3, *v6, *v11;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    VCALL(a1, 1)(a1, &local_3c);
    v1 = local_3c;
    v2 = *(uint32_u *)&g_14abcc550;
    v3 = (void *)(uint64_t)(v1 / v2);
    v4 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v1 % v2) << 2));
    if (v4 == -1) {
        return (uint64_t)v3;
    }
    v3 = *(ptr_u *)&g_14abcc538;
    v5 = v4;
    for (;;) {
        v6 = v3 + (uint64_t)v5 * 12;
        if (*(uint32_u *)v6 == v1) break;
        v7 = *(uint32_u *)(v6 + 8);
        if (v7 == -1) {
            return (uint64_t)v3;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(v6 + 4);
    if (v8 != -1) {
        v9 = v8 & 0x3fffff;
        if (v9 != 0x3fffff) {
            v10 = *(uint32_u *)&g_14abcc4c4;
            v11 = (void *)a1 + 8;
            sub_144f16940(v11, &local_38);
            v12 = ~local_38;
            if ((v12 & 0xfffffff) != 0) {
                v3 = (void *)(uint64_t)v12;
            } else {
                sub_1451d0a60(&local_34, ((v10 & 0x3f) << 22) | v9, *(uint32_u *)&g_14abcc4c4);
                sub_144fefc40(v11, local_34, a2);
                v3 = (void *)VCALL(a1, 5)(a1);
                a1->f0x14_8 = 1;
            }
        }
    }
    return (uint64_t)v3;
}

void sub_141580cc0(struct s_141580cc0_0 *a1)
{
    void *v1;
    uint32_t local_1c;

    if (a1->f0x14_8 == 1) {
        v1 = (void *)a1 + 8;
        sub_144f16940(v1, &local_1c);
        if ((~local_1c & 0xfffffff) != 0) {
            sub_144fefc30(v1);
        }
    }
    VCALL(a1, 2)(a1); return;
}
