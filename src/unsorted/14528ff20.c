#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14528ff20.h"
#include "unsorted/140001000.h"
#include "unsorted/140466a20.h"
#include "unsorted/140466ff0.h"
#include "unsorted/142880e10.h"
#include "unsorted/142dd2d60.h"
#include "unsorted/142dd9f90.h"
#include "unsorted/1455db8cc.h"

uint64_t sub_14528ff20(struct s_14528ff20_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15, v16, v20, v23, v24, v25, v26, v27, v30,
        v31, v34, v35, v36, v37, v44, v48, v49, v51, v59, v60, v61, v62, v63, v64;
    void *v5, *v9, *v28, *v32, *v42, *v45, *v46;
    uint128_t v6, v10, v29, v33;
    uint64_t v17, v18, v38, v43;
    v256_t v19;
    struct s_14528ff20_37 *v21;
    uint8_t v22, v39, v40, v53, v54, v55, v56, v57, v58;
    uint16_t v41;
    int32_t v47, v50;
    float v52;
    uint8_t local_44[4];

    v1 = *(uint32_u *)&g_14ab76ba8;
    if (v1 != 0) {
        v2 = (((uint32_t)a2 >> 16) ^ (uint32_t)a2) * 0x85ebca6b;
        v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
        v4 = (v3 >> 16) ^ v3;
        v5 = *(ptr_u *)&g_14ab76bb0;
        v6 = (uint8_t)v4 & 0x7f;
        v7 = v4 >> 7;
        for (;;) {
            v8 = v7 & (v1 - 1);
            v9 = v5 + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != (uint32_t)a2) goto continue_14528ffb9;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) goto break_b7;
                    v15 = *(uint32_u *)(v5 + (uint64_t)(v14 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 20);
                    if (v15 == 0) goto break_b7;
                    v16 = (uint32_t)sub_142dd9f90(v15);
                    v17 = (uint64_t)(v16 & 0xf) * 52 + ((uint64_t)(v16 >> 4) * 848 + *(uint64_u *)&g_14ab76b10);
                    v18 = v16 != -1 ? v17 + 16 : 0;
                    if (v16 == -1) {
                        a2 = (uint32_t)a2;
                        goto break_b7;
                    }
                    sub_140466a20((void *)a1 + 4);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                        a1->f0x30_32 = 0;
                    }
                    v19 = *(v256_u *)(v18 + 4);
                    *(v256_u *)((void *)a1 + 16) = *(v256_u *)(v18 + 16);
                    *(v256_u *)&a1->f0x4_32 = v19;
                    v20 = *(uint32_u *)(v17 + 64);
                    a1->f0x0_32 = v20;
                    v21 = (void *)a1 + 48;
                    v22 = 1;
                    goto L_b13;
                continue_14528ffb9:
                    v23 = (v12 - 1) & v12;
                    v12 = v23;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b7:
    v24 = *(uint32_u *)&g_14ab76ae0;
    if (v24 != 0) {
        v25 = (((uint32_t)a2 >> 16) ^ (uint32_t)a2) * 0x85ebca6b;
        v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
        v27 = (v26 >> 16) ^ v26;
        v28 = *(ptr_u *)&g_14ab76ae8;
        v29 = (uint8_t)v27 & 0x7f;
        v30 = v27 >> 7;
        for (;;) {
            v31 = v30 & (v24 - 1);
            v32 = v28 + (uint64_t)v31 * 1296;
            v33 = *(uint128_t *)v32;
            v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v34 != 0) {
                v35 = (uint16_t)v34;
                for (;;) {
                    v36 = ctz32(v35);
                    if (*(uint32_u *)(v32 + 16 + v36 * 80) == (uint32_t)a2) {
                        v37 = (v31 << 4) | v36;
                        v38 = (v36 & 0xf) * 80 + ((uint64_t)v28 + (uint64_t)(v37 >> 4) * 1296);
                        v39 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        v40 = v39;
                        if (v37 == -1) goto L_b9;
                        sub_140466a20((void *)a1 + 4);
                        if (v39 == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            a1->f0x30_32 = 0;
                        }
                        a1->f0x0_32 = 0;
                        a1->f0x34_8 = 1;
                        v41 = *(uint16_u *)(v38 + 88);
                        if (v41 == 0) {
                            v40 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            goto L_b9;
                        }
                        v42 = *(ptr_u *)(v38 + 80);
                        v43 = 0;
                        v44 = 0;
                        for (;;) {
                            v45 = v42 + v43;
                            v46 = v45 + 4;
                            v21 = (struct s_14528ff20_37 *)sub_140466ff0(*(uint32_u *)((v37 != -1 ? v38 + 16 : 0) + 52), *(uint32_u *)v46, *(uint32_u *)v45, local_44);
                            if (v21 != NULL) {
                                v47 = v21->f0x0_32;
                                if (v47 != -1297274647) {
                                    if (v47 > 6244038) {
                                        if (v47 == 6244039) {
                                            v48 = 5;
                                        } else if (v47 != 1775496816) {
                                            v48 = 0;
                                        } else {
                                            v48 = 2;
                                        }
                                    } else if (v47 == -1669844200) {
                                        v48 = 1;
                                    } else if (v47 != -707594926) {
                                        v48 = 0;
                                    } else {
                                        v48 = 4;
                                    }
                                } else {
                                    v48 = 3;
                                }
                                v49 = *(uint32_u *)v45;
                                v50 = a1->f0x4_32;
                                if (v50 > -707594927) {
                                    if (v50 == 1775496816) {
                                        v51 = 2;
                                    } else if (v50 == 6244039) {
                                        v51 = 5;
                                    } else if (v50 == -707594926) {
                                        v51 = 4;
                                    } else {
                                        v51 = 0;
                                    }
                                } else if (v50 == -1669844200) {
                                    v51 = 1;
                                } else if (v50 != -1297274647) {
                                    v51 = 0;
                                } else {
                                    v51 = 3;
                                }
                                a1->f0x4_32 = v48 > v51 ? v47 : v50;
                                v52 = a1->f0xc_f32;
                                a1->f0x8_f32 = f32_min_x86(a1->f0x8_f32, v21->f0x4_f32);
                                a1->f0xc_f32 = f32_min_x86(v52, v21->f0x8_f32);
                                a1->f0x11_8 = a1->f0x11_8 == 0 ? 0 : (uint32_t)v21->f0xd_8;
                                a1->f0x12_8 = a1->f0x12_8 == 0 ? 0 : (uint32_t)v21->f0xe_8;
                                a1->f0x13_8 = a1->f0x13_8 != 0 ? 1 : (uint32_t)v21->f0xf_8;
                                if (a1->f0x14_8 == 0) {
                                    v53 = 0;
                                } else {
                                    v53 = v21->f0x10_32;
                                }
                                a1->f0x14_8 = v53;
                                a1->f0x1c_f32 = f32_min_x86(a1->f0x1c_f32, v21->f0x18_f32);
                                a1->f0x18_32 = *(uint32_u *)(v49 <= v44 ? (uint64_t)&a1->f0x18_32 : (uint64_t)v21 + 20);
                                if (a1->f0x20_8 != 0) {
                                    v54 = 1;
                                } else {
                                    v54 = v21->f0x1c_32;
                                }
                                a1->f0x20_8 = v54;
                                a1->f0x21_8 = a1->f0x21_8 == 0 ? 0 : (uint32_t)v21->f0x1d_8;
                                a1->f0x22_8 = a1->f0x22_8 == 0 ? 0 : (uint32_t)v21->f0x1e_8;
                                a1->f0x23_8 = a1->f0x23_8 == 0 ? 0 : (uint32_t)v21->f0x1f_8;
                                if (a1->f0x24_8 == 0) {
                                    v55 = 0;
                                } else {
                                    v55 = v21->f0x20_32;
                                }
                                a1->f0x24_8 = v55;
                                a1->f0x25_8 = a1->f0x25_8 == 0 ? 0 : (uint32_t)v21->f0x21_8;
                                a1->f0x26_8 = a1->f0x26_8 == 0 ? 0 : (uint32_t)v21->f0x22_8;
                                a1->f0x27_8 = a1->f0x27_8 == 0 ? 0 : (uint32_t)v21->f0x23_8;
                                if (a1->f0x28_8 == 0) {
                                    v56 = 0;
                                } else {
                                    v56 = v21->f0x24_32;
                                }
                                a1->f0x28_8 = v56;
                                v57 = (v21->f0x25_8 | a1->f0x29_8) & 1;
                                a1->f0x29_8 = v57;
                                if (v57 != 0) {
                                    v58 = 0;
                                } else if (a1->f0x2a_8 != 0) {
                                    v58 = 1;
                                } else {
                                    v58 = v21->f0x26_8;
                                }
                                a1->f0x2a_8 = v58;
                                v59 = a1->f0x2c_32;
                                v60 = v21->f0x28_32;
                                a1->f0x2c_32 = v59 > v60 ? v59 : v60;
                                v61 = *(uint32_u *)v46;
                                v62 = a1->f0x0_32;
                                if (v61 > v62 || ((v49 > v44) & (v61 == v62)) != 0) {
                                    v44 = *(uint32_u *)v45;
                                    a1->f0x0_32 = v61;
                                }
                                v63 = *(uint32_u *)(v45 + 8);
                                a1->f0x30_32 = a1->f0x30_32 | v63;
                                v21 = (struct s_14528ff20_37 *)(uint64_t)v63;
                            }
                            v43 = v43 + 12;
                            if ((uint64_t)((uint32_t)v41 << 2) * 3 == v43) break;
                        }
                        if (v44 != 0) {
                            return (uint64_t)v21;
                        }
                        v40 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        goto L_b9;
                    }
                    v64 = (v35 - 1) & v35;
                    if (v64 == 0) break;
                    v35 = v64;
                }
            }
            if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
            v30 = v31 + 1;
        }
        v40 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    } else {
        v40 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    }
L_b9:
    sub_140466a20((void *)a1 + 4);
    if (v40 == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v21 = (struct s_14528ff20_37 *)a1;
        v22 = 0;
    } else {
        a1->f0x30_32 = 0;
        v21 = (struct s_14528ff20_37 *)a1;
        v22 = 0;
    }
L_b13:
    v21->f0x0_32 = 0;
    a1->f0x34_8 = v22;
    return (uint64_t)v21;
}
