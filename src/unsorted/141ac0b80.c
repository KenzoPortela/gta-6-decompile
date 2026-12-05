#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ac0b80.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/140307190.h"
#include "unsorted/1404dd870.h"
#include "unsorted/140aedd90.h"
#include "unsorted/140aede00.h"
#include "unsorted/140c14570.h"
#include "unsorted/140ee3110.h"
#include "unsorted/141adaca0.h"
#include "unsorted/1429eeb80.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/14546c500.h"
#include "unsorted/1455db8cc.h"

int32_t sub_141ac0b80(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v8, *v11, *v13, *v15;
    struct s_141ac0b80_34 *v2, *v9;
    uint8_t v3, v14, v16;
    uint32_t v4, v7;
    uint64_t v5, v12;
    struct s_141ac0b80_35 *v6;
    struct s_141ac0d90_0 *v10;
    uint64_t local_50;

    sub_140004b40(&g_149df78b0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x11b0_8;
    v4 = v2->f0x11b4_32;
    v5 = v2->f0x11b8_64;
    v6 = (struct s_141ac0b80_35 *)sub_140aedd90(sub_14546c500());
    v7 = v6->f0x4_32;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        local_50 = (uint64_t)v6;
        sub_1455db994();
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    v9 = *(ptr_u *)v8;
    v9->f0x11b0_8 = 1;
    v9->f0x11b4_32 = v7;
    v9->f0x11b8_64 = (uint64_t)v6;
    sub_144d9dab0(&g_149df78b0);
    v10 = (struct s_141ac0d90_0 *)sub_14546c500();
    if (*(uint8_t *)(*(uint64_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = (void *)*(uint64_t __seg_gs *)0x58;
    v12 = sub_141ac0d90(v10, a1, a2, *(uint64_u *)(*(uint64_u *)v11 + 4536), a3, a4);
    if (*(uint8_t *)(*(uint64_u *)(v11 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = (void *)*(uint64_t __seg_gs *)0x58;
        v12 = (uint32_t)v12;
        v14 = *(uint8_t *)(*(uint64_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)(*(uint64_u *)v13 + 4528) = v3;
        if (v14 == 0) {
            sub_1455db994();
            v15 = (void *)*(uint64_t __seg_gs *)0x58;
            v16 = *(uint8_t *)(*(uint64_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)(*(uint64_u *)v15 + 4532) = v4;
            if (v16 != 0) {
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
                return v12;
            }
            sub_1455db994();
            *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
            return v12;
        }
    } else {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4528) = v3;
    }
    *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532) = v4;
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4536) = v5;
    return v12;
}

int32_t sub_141ac0d90(struct s_141ac0d90_0 *a1, uint32_t a2, uint32_t a3, struct s_141ac0d90_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_141ac0d90_40 *v1;
    void *v2, *v11, *v15, *v30, *v35, *v43, *v54, *v61;
    uint32_t v3, v4, v6, v10, v13, v14, v17, v18, v19, v21, v25, v32, v34, v39, v41, v42, v45, v46, v47,
        v49, v51, v52, v53, v57, v59, v60, v63, v64, v65, v67, v69, v75;
    int32_t v5, v33, v71;
    uint64_t v7, v8, v9, v20, v22, v27, v36, v37, v38, v48, v55, v56, v66, v72, v74;
    uint128_t v12, v16, v40, v44, v58, v62;
    struct s_141ac0d90_34 *v23;
    uint16_t v24;
    struct s_141ac0d90_35 *v26, *v28;
    int64_t v29;
    struct s_141ac0d90_36 *v31;
    struct s_141ac0d90_38 *v50;
    bool v68;
    struct s_141ac0d90_37 *v70;
    struct s_141ac0d90_39 *v73;
    uint32_t local_44;

    v1 = (struct s_141ac0d90_40 *)a6;
    v2 = (void *)a5;
    local_44 = a3;
    sub_140004b40(&g_149df78b0);
    if (a4 == NULL) {
        v3 = 0;
        sub_144d9dab0(&g_149df78b0);
        return v3;
    }
    sub_140004b40(&g_149df78b0);
    v4 = a1->f0x130f0_32;
    if (v4 != 0) {
        v5 = a4->f0x4_32;
        v6 = a4->f0x0_32;
        v7 = (int64_t)v5 << 32;
        v8 = ((v7 >> 33) ^ (v7 + v6)) * 0xff51afd7ed558ccd;
        v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
        v10 = (v9 >> 33) ^ v9;
        v11 = (void *)a1->f0x130f8_64;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & (v4 - 1);
            v15 = v11 + (uint64_t)v14 * 656;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    v20 = (uint64_t)v15 + 16 + (uint64_t)v19 * 40;
                    if (*(uint32_u *)v20 != v6 || *(uint32_u *)(v20 + 4) != (uint32_t)v5) goto continue_141ac0e81;
                    sub_144d9dab0(&g_149df78b0);
                    if ((v19 | (v14 << 4)) == -1) {
                        v3 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v3;
                    }
                    v21 = a4->f0x4_32;
                    sub_140004b40(&g_149df78b0);
                    if (v21 != 0) {
                        v22 = v21;
                    } else {
                        v22 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4532);
                    }
                    v23 = (struct s_141ac0d90_34 *)sub_14546c500();
                    sub_140004b40(&g_149df78b0);
                    v24 = v23->f0x13110_16;
                    if (v24 == 0) {
                        sub_144d9dab0(&g_149df78b0);
                        v22 = 0;
                        v25 = 0;
                    } else {
                        v26 = (struct s_141ac0d90_35 *)v23->f0x13108_64;
                        v27 = v24;
                        v28 = v26;
                        v29 = v24;
                        do {
                            v27 = v27 >> 1;
                            v30 = (void *)v28 + v27 * 112;
                            if (*(int32_u *)v30 < (int32_t)v22) {
                                v27 = ~v27 + v29;
                                v28 = v30 + 112;
                            }
                            v29 = v27;
                        } while (v29 > 0);
                        if ((uint64_t)v28 == (uint64_t)v26 + (uint64_t)v24 * 112) {
                            sub_144d9dab0(&g_149df78b0);
                            v22 = 0;
                            v25 = 0;
                        } else if (v28->f0x0_32 != (uint32_t)v22) {
                            sub_144d9dab0(&g_149df78b0);
                            v22 = 0;
                            v25 = 0;
                        } else {
                            sub_144d9dab0(&g_149df78b0);
                            v31 = (struct s_141ac0d90_36 *)sub_14546c500();
                            sub_140004b40(&g_149df78b0);
                            v32 = v31->f0x130f0_32;
                            if (v32 == 0) {
                                sub_144d9dab0(&g_149df78b0);
                            } else {
                                v33 = v28->f0xc_32;
                                v34 = v28->f0x8_32;
                                v35 = (void *)v31->f0x130f8_64;
                                v36 = (int64_t)v33 << 32;
                                v37 = ((v36 >> 33) ^ (v36 + v34)) * 0xff51afd7ed558ccd;
                                v38 = ((v37 >> 33) ^ v37) * 0xc4ceb9fe1a85ec53;
                                v39 = (v38 >> 33) ^ v38;
                                v40 = (uint8_t)v39 & 0x7f;
                                v41 = v39 >> 7;
                                for (;;) {
                                    v42 = v41 & (v32 - 1);
                                    v43 = v35 + (uint64_t)v42 * 656;
                                    v44 = *(uint128_t *)v43;
                                    v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v45 != 0) {
                                        v46 = (uint16_t)v45;
                                        do {
                                            v47 = ctz32(v46);
                                            v48 = (uint64_t)v43 + 16 + (uint64_t)v47 * 40;
                                            if (*(uint32_u *)v48 != v34 || *(uint32_u *)(v48 + 4) != (uint32_t)v33) goto continue_141ac1013;
                                            v49 = (v42 << 4) | v47;
                                            sub_144d9dab0(&g_149df78b0);
                                            if (v49 == -1) {
                                                v22 = 0;
                                                v25 = a2;
                                                goto L_b30;
                                            }
                                            v50 = *(ptr_u *)(v35 + (uint64_t)(v49 >> 4) * 656 + (uint64_t)(v47 & 0xf) * 40 + 24);
                                            if (v50 == NULL) {
                                                v22 = 0;
                                                v25 = a2;
                                                goto L_b30;
                                            }
                                            if (v50->f0x15_8 != 0) {
                                                v25 = a2;
                                                goto L_b30;
                                            }
                                            v22 = 0;
                                            v25 = a2;
                                            goto L_b30;
                                        continue_141ac1013:
                                            v51 = (v46 - 1) & v46;
                                            v46 = v51;
                                        } while (v46 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
                                    v41 = v42 + 1;
                                }
                                sub_144d9dab0(&g_149df78b0);
                            }
                            v22 = 0;
                            v25 = a2;
                        }
                    }
                L_b30:
                    v52 = a1->f0x13050_32;
                    if (v52 == 0) {
                        v53 = 0xffffffff;
                        v54 = (void *)a1->f0x13058_64;
                    } else {
                        v55 = (((uint32_t)v22 >> 1) ^ (v25 | (v22 << 32))) * 0xff51afd7ed558ccd;
                        v54 = (void *)a1->f0x13058_64;
                        v56 = ((v55 >> 33) ^ v55) * 0xc4ceb9fe1a85ec53;
                        v57 = (v56 >> 33) ^ v56;
                        v58 = (uint8_t)v57 & 0x7f;
                        v59 = v57 >> 7;
                        for (;;) {
                            v60 = v59 & (v52 - 1);
                            v61 = v54 + (uint64_t)v60 * 208;
                            v62 = *(uint128_t *)v61;
                            v63 = movemask8x16(v_eq8x16(v62, v_shuffle8x16(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v63 != 0) {
                                v64 = (uint16_t)v63;
                                do {
                                    v65 = ctz32(v64);
                                    v66 = (uint64_t)v61 + 16 + (uint64_t)v65 * 12;
                                    if (*(uint32_u *)v66 == v25 && *(uint32_u *)(v66 + 4) == (uint32_t)v22) {
                                        v53 = v65 | (v60 << 4);
                                        goto break_b40;
                                    }
                                    v67 = (v64 - 1) & v64;
                                    v64 = v67;
                                } while (v64 != 0);
                            }
                            if (movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0)) != 0) {
                                v53 = 0xffffffff;
                                break;
                            }
                            v59 = v60 + 1;
                        }
                    }
                break_b40:
                    v68 = v53 != -1;
                    v69 = *(uint32_u *)(v68 ? (v68 ? (uint64_t)(v53 >> 4) * 208 + (uint64_t)v54 + (uint64_t)(v53 & 0xf) * 12 + 16 : 0) + 8 : (uint64_t)&g_147bc51c8);
                    sub_144d9dab0(&g_149df78b0);
                    if (v69 == -1) {
                        v3 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v3;
                    }
                    v70 = (struct s_141ac0d90_37 *)sub_140ee3110(a1, v69);
                    if (v70 == NULL) {
                        v3 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v3;
                    }
                    v71 = v70->f0x48_32;
                    if (v71 < 345525985) {
                        if (v71 > -584819813) {
                            if (v71 != -584819812) {
                                if (v71 == -71226926) {
                                    v72 = sub_141adaca0(a1, a2, a3, 0);
                                    goto L_b68;
                                }
                                if (v71 != 69177190) {
                                    v3 = 1;
                                    sub_144d9dab0(&g_149df78b0);
                                    return v3;
                                }
                                v72 = sub_142a042d0(a1, a2, a3, 0);
                                goto L_b68;
                            }
                        } else if (v71 != -1918493640 && v71 != -1574493215 && v71 != -1131150392) {
                            v3 = 1;
                            sub_144d9dab0(&g_149df78b0);
                            return v3;
                        }
                    } else {
                        if (v71 < 886638433) {
                            if (v71 == 345525985) {
                                v73 = (struct s_141ac0d90_39 *)sub_142a01640(a1, a2, a3, 0);
                                if (v73 == NULL) {
                                    v3 = 0;
                                    sub_144d9dab0(&g_149df78b0);
                                    return v3;
                                }
                                *(uint128_t *)v2 = *(uint128_t *)v73;
                                *(uint128_t *)v1 = 0;
                                v1->f0x8_32 = v73->f0x18_32;
                                v3 = 1;
                                sub_144d9dab0(&g_149df78b0);
                                return v3;
                            }
                            if (v71 == 372120100) {
                                v74 = sub_1429eec20(a1, a2, a3, 0);
                            } else {
                                if (v71 != 687066804) {
                                    v3 = 1;
                                    sub_144d9dab0(&g_149df78b0);
                                    return v3;
                                }
                                v74 = sub_1429f96f0(a1, a2, a3, 0);
                            }
                            if (v74 == 0) {
                                v3 = 0;
                                sub_144d9dab0(&g_149df78b0);
                                return v3;
                            }
                            *(uint128_t *)v2 = *(uint128_t *)v74;
                            *(uint128_t *)v1 = 0;
                            v3 = 1;
                            sub_144d9dab0(&g_149df78b0);
                            return v3;
                        }
                        if (v71 > 1272177048) {
                            if (v71 == 1762878194) {
                                v72 = sub_142a04540(a1, a2, a3, 0);
                                goto L_b68;
                            }
                            if (v71 != 1272177049) {
                                v3 = 1;
                                sub_144d9dab0(&g_149df78b0);
                                return v3;
                            }
                        } else if (v71 != 886638433 && v71 != 1015970717) {
                            v3 = 1;
                            sub_144d9dab0(&g_149df78b0);
                            return v3;
                        }
                    }
                    v72 = sub_1429fad40(a1, a2, a3, (uint32_t)v71, 0);
                L_b68:
                    if (v72 == 0) {
                        v3 = 0;
                        sub_144d9dab0(&g_149df78b0);
                        return v3;
                    }
                    *(uint128_t *)v2 = *(uint128_t *)v72;
                    *(uint128_t *)v1 = *(uint128_t *)(v72 + 16);
                    v3 = 1;
                    sub_144d9dab0(&g_149df78b0);
                    return v3;
                continue_141ac0e81:
                    v75 = (v18 - 1) & v18;
                    v18 = v75;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
        }
    }
    sub_144d9dab0(&g_149df78b0);
    v3 = 0;
    sub_144d9dab0(&g_149df78b0);
    return v3;
}
