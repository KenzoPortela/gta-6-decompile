#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14314a6d0.h"
#include "unsorted/140004380.h"
#include "unsorted/1400054d0.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140133910.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1406ed5a0.h"
#include "unsorted/1406ed5e0.h"
#include "unsorted/1406ed890.h"
#include "unsorted/140c18350.h"
#include "unsorted/140c39770.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/14312ceb0.h"
#include "unsorted/1431344e0.h"
#include "unsorted/143136140.h"
#include "unsorted/144892980.h"
#include "unsorted/144c9dea0.h"
#include "unsorted/144c9eab0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14544ed30.h"
#include "unsorted/145572a70.h"

uint64_t sub_14314a6d0(struct s_14314a6d0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;
    uint32_t local_34;
    uint64_t local_30;

    if ((int32_t)a1->f0x43c_32 < 3) {
        return 2;
    }
    if (a1->f0x8_64 == 0) {
        return 2;
    }
    v1 = a2;
    sub_140240750(((struct class_1463cd830 *)(a1)), &local_30, a2, 1, 0);
    v2 = (void *)local_30;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v2, 12)(v2)   == 0) {
        v3 = 0;
    } else {
        sub_14312d920(a1, &local_34, a3, v1);
        v4 = local_34;
        if (v4 == 0) {
            v3 = 0;
        } else {
            v3 = sub_14314a780(a1, v4, v1, ((struct s_14314a780_3 *)(a4)), a3 != 1);
        }
    }
    return v3;
}

int32_t sub_14314a780(struct s_14314a780_0 *a1, uint32_t a2, uint32_t a3, struct s_14314a780_3 *a4, uint8_t a5)
{
    struct s_14314a780_32 *v1;
    bool v2, v20, v31, v34;
    struct s_14314a780_33 *v3;
    uint32_t v4, v8, v9, v12, v13, v14, v15, v17, v18, v23, v24, v27, v28, v29, v30, v32, v33, v35, v38,
        v43, v46, v47, v48;
    uint64_t v5, v36, v39, v41, v42, v49;
    void *v6, *v10, *v19, *v21, *v25, *v45;
    uint128_t v7, v11, v22, v26;
    struct s_14314a780_34 *v16;
    struct s_14314a780_35 *v37;
    struct s_14314a780_36 *v40;
    uint8_t v44;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[32];
    uint64_t local_198;
    uint8_t local_160[272];
    uint8_t local_50[16];

    sub_14023e330(a1->f0x93c_32, ((void *)(a1->f0x940_64)), &local_1c0, a2, 1, a5, 0, 0);
    ((struct class_14671ce60 *)((struct class_14671ce60 *)&local_198))->ctor();
    v1 = (struct s_14314a780_32 *)local_1c0;
    v2 = v1 == NULL;
    if (v2) {
        v3 = (struct s_14314a780_33 *)a1->f0x8_64;
        v4 = v3->f0xa8_32;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = (void *)v3->f0xb0_64;
            v7 = (uint8_t)a2 & 0x7f;
            v8 = a2 >> 7;
            for (;;) {
                v9 = v8 & (v4 - 1);
                v10 = ((char *)(v6)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v10)) + 16 + (v14 << 4)) != a2) goto continue_14314a86f;
                        v15 = (v9 << 4) | v14;
                        if (v15 == -1) {
                            v5 = 0;
                            goto break_b22;
                        }
                        v16 = ((struct s_140133910_0 *)(*(ptr_u *)(((char *)(v6)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24)));
                        if (v16 == NULL) {
                            v5 = 0;
                            goto break_b22;
                        }
                        if (v16->f0x3c_32 == 0) {
                            v5 = 0;
                            goto break_b22;
                        }
                        v17 = v16->f0x38_32;
                        if (v17 == 0) {
                            v18 = 0xffffffff;
                            v19 = (void *)v16->f0x40_64;
                            v20 = v18 == -1;
                            v5 = v20 ? 0 : (v20 ? 0 : (uint64_t)(v18 & 0xf) * 352 + ((uint64_t)(v18 >> 4) * 5648 + (uint64_t)v19) + 16) + 8;
                            goto break_b22;
                        }
                        v21 = (void *)v16->f0x40_64;
                        v22 = (uint8_t)a3 & 0x7f;
                        v23 = a3 >> 7;
                        for (;;) {
                            v24 = v23 & (v17 - 1);
                            v25 = ((char *)(v21)) + (uint64_t)v24 * 5648;
                            v26 = *(uint128_t *)v25;
                            v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v27 != 0) {
                                v28 = (uint16_t)v27;
                                do {
                                    v29 = ctz32(v28);
                                    if (*(uint32_u *)(((char *)(v25)) + 16 + (uint64_t)v29 * 352) != a3) goto continue_14314a92c;
                                    v30 = v29 | (v24 << 4);
                                    v31 = v30 == -1;
                                    v5 = v31 ? 0 : (v31 ? 0 : (uint64_t)(v30 & 0xf) * 352 + ((uint64_t)(v30 >> 4) * 5648 + (uint64_t)v21) + 16) + 8;
                                    goto break_b22;
                                continue_14314a92c:
                                    v32 = (v28 - 1) & v28;
                                    v28 = v32;
                                } while (v28 != 0);
                            }
                            if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                                v33 = 0xffffffff;
                                break;
                            }
                            v23 = v24 + 1;
                        }
                        v34 = v33 == -1;
                        v5 = v34 ? 0 : (v34 ? 0 : (uint64_t)(v33 & 0xf) * 352 + ((uint64_t)(v33 >> 4) * 5648 + (uint64_t)v21) + 16) + 8;
                        goto break_b22;
                    continue_14314a86f:
                        v35 = (v13 - 1) & v13;
                        v13 = v35;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                    v5 = 0;
                    break;
                }
                v8 = v9 + 1;
            }
        }
    } else {
        v5 = ((uint64_t)(sub_1431388e0(((struct class_1463cdad0 *)(v1)), a3)));
    }
break_b22:
    v36 = a3;
    sub_140240750(((struct class_1463cd830 *)(a1)), &local_1c8, a3, 1, 0);
    v37 = (struct s_14314a780_35 *)local_1c8;
    if (v37 != NULL && (int8_t)v37->f0x6e_8 <= -1) {
        v5 = (uint8_t)sub_14314ac50(((struct s_140246e20_0 *)(v37)), ((uint64_t)(&local_198)), a2) != 0 ? (uint64_t)&local_198 : v5;
    }
    if (v5 == 0) {
        v38 = 0;
    } else {
        v39 = v5 + 312;
        if (*(uint32_u *)v39 != 0 || *(uint8_t *)(v5 + 317) == 1) {
            if ((int32_t)a1->f0x43c_32 < 4) {
                *(ptr_u *)local_1b8 = &local_1d0;
                *(ptr_u *)&local_1b8[8] = (void *)sub_14312edb0;
                *(ptr_u *)&local_1b8[16] = (void *)sub_1401167b0;
                local_1d0 = (uint64_t)a1;
                *(ptr_u *)&local_1b8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1b8)));
                v38 = 2;
            } else if (v2) {
                v38 = 0;
            } else {
                sub_14312edc0(v1->f0x98_32, ((void *)(v1->f0xa0_64)), local_1b8, a3);
                v40 = ((struct s_14314a780_36 *)(*(ptr_u *)local_1b8));
                if (v40 == NULL) {
                    v38 = 0;
                } else {
                    v41 = sub_14544ed30(1, 2);
                    v42 = sub_14544ed30((uint32_t)v41, 4);
                    v43 = v40->f0x88_64;
                    v44 = ((v43 & 0x1000002) != 0) | ((v40->f0x80_32 & (uint32_t)v42) == 0);
                    if ((((int16_t)v43 > -1) & v44) != 1) {
                        v38 = 2;
                    } else if ((uint32_t)VCALL(v40, 6)(v40, v44, local_1b8, v36)   != 133) {
                        if ((uint32_t)VCALL(v40, 6)(v40)   != 204) {
                            v38 = 0;
                        } else {
                            v38 = (uint32_t)sub_144c9dea0(((struct class_146705830 *)(v40)), v36, ((uint64_t)(a4)));
                        }
                    } else {
                        v38 = (uint8_t)sub_144c9eab0(((struct s_14148cf00_2 *)(v40)), v36, ((uint64_t)(a4)));
                    }
                }
            }
        } else {
            a4->f0x18_32 = *(uint32_u *)(v5 + 24);
            *(uint128_u *)(((char *)((void *)a4)) + 8) = *(uint128_u *)(v5 + 8);
            a4->f0x1c_64 = *(uint64_u *)(v5 + 28);
            a4->f0x24_64 = *(uint64_u *)(v5 + 36);
            a4->f0x2c_64 = *(uint64_u *)(v5 + 44);
            sub_145572a70(((struct class_14671ce10 *)(((char *)((void *)a4)) + 56)), ((struct s_145572a70_1 *)(v5 + 56)));
            a4->f0x138_64 = *(uint64_u *)v39;
            a4->f0x140_8 = *(uint8_t *)(v5 + 320);
            if (v5 == (uint64_t)a4) {
                v38 = 1;
            } else {
                v45 = ((char *)((void *)a4)) + 328;
                sub_1406ed890(((struct s_140003fc0_0 *)(v45)));
                sub_1431344e0(((struct s_140003fc0_0 *)(v45)), ((struct s_1400095e0_32 *)(v5 + 328)));
                v38 = 1;
            }
        }
        a4->f0x13d_8 = 0;
        v46 = *(uint32_u *)v39;
        if (v46 != 0) {
            v47 = v46;
            a4->f0x138_32 = v47;
        } else if (*(uint8_t *)(v5 + 317) == 1) {
            v48 = 133;
            a4->f0x138_32 = v48;
        }
    }
    local_198 = (uint64_t)&g_14671ce60;
    sub_1406ed890(((struct s_140003fc0_0 *)(local_50)));
    v49 = *(uint64_u *)&local_50[8];
    if (v49 != 0) {
        sub_144d9c130(v49);
    }
    *(uint32_u *)local_50 = 0;
    *(uint64_u *)&local_50[8] = 0;
    local_198 = (uint64_t)&g_14671ce40;
    class_14671ce10__dtor((struct class_14671ce10 *)local_160);
    return v38;
}

int8_t sub_14314ac50(struct s_14314ac50_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v9, v10, v13, v14, v15, v16, v18, v19, v20, v23, v24, v27, v28, v29, v30, v31,
        v35, v36, v39, v40, v41, v42, v45, v47, v48, v51, v53, v54, v57, v58, v61, v62, v63, v64, v67,
        v68, v71, v72, v75, v76, v77, v78, v82;
    struct s_14314ac50_32 *v2;
    struct s_14314ac50_33 *v3;
    struct s_140c3a620_0 *v4;
    void *v7, *v11, *v21, *v25, *v33, *v37, *v49, *v50, *v55, *v59, *v69, *v73;
    uint128_t v8, v12, v22, v26, v34, v38, v56, v60, v70, v74;
    struct s_14314ac50_36 *v17;
    bool v32;
    struct s_14314ac50_35 *v43;
    struct s_14314ac50_34 *v44;
    float v46, v66;
    struct s_14314ac50_37 *v52;
    uint64_t v65, v80, v81;
    struct s_14314ac50_38 *v79;
    uint8_t local_88[8];
    uint8_t local_7c[12];
    uint8_t local_6c[4];

    *(uint32_u *)local_7c = 0x7f7fffff;
    v1 = a1->f0xf4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_14314ac50_32 *)a1->f0x48_64;
    *(uint64_u *)&local_7c[4] = a2;
    sub_14023e330(v2->f0x93c_32, ((void *)(v2->f0x940_64)), local_88, a3, 1, 1, 0, 0);
    v3 = (struct s_14314ac50_33 *)v2->f0x8_64;
    v4 = ((struct class_1463cdad0 *)(*(ptr_u *)local_88));
    v5 = v3->f0xa8_32;
    if (v5 == 0) {
        v6 = 0xffffffff;
        v7 = (void *)v3->f0xb0_64;
    } else {
        v7 = (void *)v3->f0xb0_64;
        v8 = (uint8_t)a3 & 0x7f;
        v9 = a3 >> 7;
        for (;;) {
            v10 = v9 & (v5 - 1);
            v11 = ((char *)(v7)) + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(((char *)(v11)) + 16 + (v15 << 4)) == a3) {
                        v6 = v15 | (v10 << 4);
                        goto break_b11;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v6 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b11:
    if (v4 == NULL) {
        if (v6 == -1) {
            return 0;
        }
        v17 = ((struct s_14314ac50_36 *)(*(ptr_u *)((v6 != -1 ? ((v6 & 0xf) << 4) + ((uint64_t)(v6 >> 4) * 272 + (uint64_t)v7) + 16 : 0) + 8)));
        v18 = a1->f0x84_32;
        v19 = v17->f0x38_32;
        if (v19 == 0) {
            v20 = 0xffffffff;
            v21 = (void *)v17->f0x40_64;
        } else {
            v21 = (void *)v17->f0x40_64;
            v22 = (uint8_t)v18 & 0x7f;
            v23 = v18 >> 7;
            for (;;) {
                v24 = v23 & (v19 - 1);
                v25 = ((char *)(v21)) + (uint64_t)v24 * 5648;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v27 != 0) {
                    v28 = (uint16_t)v27;
                    do {
                        v29 = ctz32(v28);
                        if (*(uint32_u *)(((char *)(v25)) + 16 + (uint64_t)v29 * 352) == v18) {
                            v20 = v29 | (v24 << 4);
                            goto break_b55;
                        }
                        v30 = (v28 - 1) & v28;
                        v28 = v30;
                    } while (v28 != 0);
                }
                if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) {
                    v20 = 0xffffffff;
                    break;
                }
                v23 = v24 + 1;
            }
        }
    break_b55:
        v31 = v17->f0x28_32;
        v32 = v20 == -1;
        if (v31 == 0) {
            return 0;
        }
        v33 = (void *)v17->f0x30_64;
        v34 = (uint8_t)v18 & 0x7f;
        v35 = v18 >> 7;
        for (;;) {
            v36 = v35 & (v31 - 1);
            v37 = ((char *)(v33)) + (uint64_t)v36 * 2064;
            v38 = *(uint128_t *)v37;
            v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16(v34, v34, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v39 != 0) {
                v40 = (uint16_t)v39;
                do {
                    v41 = ctz32(v40);
                    if (*(uint32_u *)(((char *)(v37)) + 16 + (v41 << 7)) != v18) goto continue_14314b139;
                    if (v32) {
                        return 0;
                    }
                    v42 = (v36 << 4) | v41;
                    if (v42 == -1) {
                        return 0;
                    }
                    v43 = ((struct s_1400b1780_35 *)(((char *)(v33)) + (uint64_t)(v42 >> 4) * 2064 + ((v41 & 0xf) << 7) + 32));
                    v44 = (struct s_14314ac50_34 *)((v32 ? 0 : (uint64_t)(v20 & 0xf) * 352 + ((uint64_t)(v20 >> 4) * 5648 + (uint64_t)v21) + 16) + 8);
                    v45 = v1;
                    v46 = 3.4028235e38f;
                    goto break_b25;
                continue_14314b139:
                    v47 = (v40 - 1) & v40;
                    v40 = v47;
                } while (v40 != 0);
            }
            if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) {
                return 0;
            }
            v35 = v36 + 1;
        }
    } else {
        v48 = a1->f0x84_32;
        v44 = (struct s_14314ac50_34 *)sub_1431388e0(v4, v48);
        v43 = (struct s_14314ac50_35 *)sub_140c3a620(v4, v48);
        if (((v44 != NULL) & (v43 != NULL)) == 0) {
            return 0;
        }
        if ((a1->f0x6c_32 & 0xc182080) == 0) {
            *(uint32_u *)local_88 = 0;
            sub_140247060(a1, v4, local_7c, local_88, ((uint64_t)(local_6c)));
            v45 = a1->f0xf4_32;
            v46 = *(float_u *)local_7c;
        } else {
            v45 = v1;
            v46 = 3.4028235e38f;
        }
    }
break_b25:
    if (v45 == 0) {
        return 0;
    }
    v49 = (void *)a1->f0xf8_64;
    v50 = v49;
    v51 = 0;
    do {
        sub_1402499a0(((struct class_1463cd830 *)(a1->f0x48_64)), local_88, *(uint32_u *)v50, 0, 0);
        v52 = ((struct s_14023dde0_0 *)(*(ptr_u *)local_88));
        if (v52 == NULL) goto L_b31;
        if ((uint32_t)VCALL(v52, 6)(v52)   != 42 || (v52->f0x6c_32 & 0xc182080) != 0) goto L_b31;
        sub_144893270(v52, local_88);
        if (*(uint64_u *)local_88 != (uint64_t)a1) goto L_b31;
        v53 = v43->f0x60_32;
        if (v53 == 0) goto L_b31;
        v54 = *(uint32_u *)v50;
        v55 = (void *)v43->f0x68_64;
        v56 = (uint8_t)v54 & 0x7f;
        v57 = v54 >> 7;
        for (;;) {
            v58 = v57 & (v53 - 1);
            v59 = ((char *)(v55)) + (uint64_t)v58 * 1808;
            v60 = *(uint128_t *)v59;
            v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v61 != 0) {
                v62 = (uint16_t)v61;
                do {
                    v63 = ctz32(v62);
                    if (*(uint32_u *)(((char *)(v59)) + 16 + (uint64_t)v63 * 112) != v54) goto continue_14314af99;
                    v64 = (v58 << 4) | v63;
                    if (v64 == -1) goto L_b31;
                    v65 = (uint64_t)(v63 & 0xf) * 112 + ((uint64_t)v55 + (uint64_t)(v64 >> 4) * 1808);
                    v66 = *(float_u *)(v65 + 40);
                    if (!(v46 >= v66) || !(9999999000.0f > *(float_u *)(v65 + 56))) goto L_b31;
                    v46 = v66;
                    v51 = v54;
                    goto L_b31;
                continue_14314af99:
                    v67 = (v62 - 1) & v62;
                    v62 = v67;
                } while (v62 != 0);
            }
            if (movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0) break;
            v57 = v58 + 1;
        }
    L_b31:
        v50 = ((char *)(v50)) + 4;
    } while ((uint64_t)v50 != (uint64_t)v49 + ((uint64_t)v45 << 2));
    if (v51 == 0) {
        return 0;
    }
    v68 = v44->f0x148_32;
    if (v68 == 0) {
        return 0;
    }
    v69 = (void *)v44->f0x150_64;
    v70 = (uint8_t)v51 & 0x7f;
    v71 = v51 >> 7;
    for (;;) {
        v72 = v71 & (v68 - 1);
        v73 = ((char *)(v69)) + (uint64_t)v72 * 5264;
        v74 = *(uint128_t *)v73;
        v75 = movemask8x16(v_eq8x16(v74, v_shuffle8x16(v70, v70, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v75 != 0) {
            v76 = (uint16_t)v75;
            do {
                v77 = ctz32(v76);
                if (*(uint32_u *)(((char *)(v73)) + 16 + (uint64_t)v77 * 328) != v51) goto continue_14314b076;
                v78 = (v72 << 4) | v77;
                if (v78 == -1) {
                    return 0;
                }
                v79 = ((struct s_14314ac50_38 *)(*(ptr_u *)&local_7c[4]));
                v80 = (uint64_t)(v77 & 0xf) * 328 + ((uint64_t)v69 + (uint64_t)(v78 >> 4) * 5264);
                v79->f0x18_32 = *(uint32_u *)(v80 + 48);
                *(uint128_u *)(((char *)((void *)v79)) + 8) = *(uint128_u *)(v80 + 32);
                v79->f0x1c_64 = *(uint64_u *)(v80 + 52);
                v79->f0x24_64 = *(uint64_u *)(v80 + 60);
                v79->f0x2c_64 = *(uint64_u *)(v80 + 68);
                sub_145572a70(((struct class_14671ce10 *)(((char *)((void *)v79)) + 56)), ((struct s_145572a70_1 *)(v80 + 80)));
                v81 = *(uint64_u *)(v80 + 336);
                v79->f0x138_64 = v81;
                return 1;
            continue_14314b076:
                v82 = (v76 - 1) & v76;
                v76 = v82;
            } while (v76 != 0);
        }
        if (movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0)) != 0) break;
        v71 = v72 + 1;
    }
    return 0;
}
