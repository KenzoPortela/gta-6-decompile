#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14432b500.h"
#include "unsorted/140004380.h"
#include "unsorted/140005570.h"
#include "unsorted/140018d40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140057650.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/14016d020.h"
#include "unsorted/140c0f450.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/14154fb00.h"
#include "unsorted/14432b490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f96a30.h"
#include "unsorted/14519f120.h"
#include "unsorted/145973c40.h"

void class_1465c5010::vf5(struct s_14432b500_1 *a2)
{
    struct s_14432b500_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v7;
    struct s_14432b500_33 *v5;
    struct s_14432bc00_0 *v6;
    struct s_14432b500_34 *v8;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14432b500_32 *)a2->f0x20_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b7;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x741eeb28)   == 0) goto continue_b6;
            v6 = (struct s_14432bc00_0 *)sub_14432bb00(((struct s_140019090_34 *)(v5)), ((struct s_140214ba0_0 *)(a2)));
            if (v6 == NULL) {
                return;
            }
            if (this->f0x10_16 == 0) {
                return;
            }
            v7 = 0;
            for (;;) {
                v8 = ((struct s_1419c6e80_69 *)(*(ptr_u *)(this->f0x8_64 + (v7 << 3))));
                if ((uint32_t)VCALL(v8, 1)(v8)   == 1) {
                    sub_14432bc00(v6, v8->f0x8_32, v8->f0x10_8);
                }
                v7 = v7 + 1;
                if (v7 >= this->f0x10_16) {
                    return;
                }
            }
        continue_b6:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b7:
        v1 = (struct s_14432b500_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return;
}

void class_1465c5010__vf7(uint64_t a1, struct s_14432b5d0_1 *a2)
{
    struct s_14432b5d0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_14432b5d0_33 *v5;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14432b5d0_32 *)a2->f0x20_64;
    do {
        v2 = v1->f0xc_32;
        if (v2 == 0) goto continue_b7;
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v3)) + v4)));
            if (v5 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v5, 0)(v5, 0x741eeb28)   != 0) {
                sub_14432b660(((struct s_14016e410_0 *)(v5)), ((struct s_140214ba0_0 *)(a2))); return;
            }
        continue_b6:
            v4 = v4 + 8;
        } while ((uint64_t)v2 << 3 != v4);
    continue_b7:
        v1 = (struct s_14432b5d0_32 *)v1->f0x28_64;
    } while (v1 != NULL);
    return;
}

struct class_14659e650 *class_1465c5010__vf9(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbdba8));
}

void sub_14432b660(struct s_14432b660_0 *a1, struct s_14432ba60_0 *a2)
{
    uint32_t v1, v2, v6, v8, v9, v12, v13, v14, v15, v25, v27, v28, v31, v32, v33, v34, v35, v36, v37,
        v42, v43, v49, v54, v55, v57, v58;
    void *v3, *v10, *v22, *v29, *v40, *v44, *v52;
    uint64_t v4, v5, v17, v19, v20, v21, v23, v24, v38, v39, v45, v46, v47, v48, v50, v51, v56;
    uint128_t v7, v11, v26, v30, v41, v53;
    bool v16;
    struct s_14432b660_32 *v18;

    if (sub_14432ba60(a2) == 0) {
        return;
    }
    v1 = a1->f0x20_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
        v3 = (void *)a1->f0x28_64;
    } else {
        v4 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
        v3 = (void *)a1->f0x28_64;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = ((char *)(v3)) + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(((char *)(v10)) + 16 + (v14 << 4)) == (uint64_t)a2) {
                        v2 = v14 | (v9 << 4);
                        goto break_b11;
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v8 = v9 + 1;
        }
    }
break_b11:
    v16 = v2 == -1;
    v17 = v16 ? 0 : (v16 ? 0 : ((v2 & 0xf) << 4) + ((uint64_t)(v2 >> 4) * 272 + (uint64_t)v3) + 16) + 8;
    v18 = ((struct s_140005570_0 *)(*(ptr_u *)v17));
    if (v18 == NULL) {
        v19 = v1;
    } else {
        sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)v18)) + 16)));
        v20 = v18->f0x18_64;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        v18->f0x18_64 = 0;
        sub_140cb9ac0(v18);
        v21 = v18->f0x8_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        sub_144d9c130(((uint64_t)(v18)));
        *(uint64_u *)v17 = 0;
        v19 = a1->f0x20_32;
    }
    if ((uint32_t)v19 == 0) {
        return;
    }
    v22 = (void *)a1->f0x28_64;
    v23 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
    v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
    v25 = (v24 >> 33) ^ v24;
    v26 = (uint8_t)v25 & 0x7f;
    v27 = v25 >> 7;
    for (;;) {
        v28 = v27 & (uint32_t)(v19 - 1);
        v29 = ((char *)(v22)) + (uint64_t)v28 * 272;
        v30 = *(uint128_t *)v29;
        v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v31 != 0) {
            v32 = (uint16_t)v31;
            do {
                v33 = ctz32(v32);
                if (*(uint64_u *)(((char *)(v29)) + 16 + (v33 << 4)) != (uint64_t)a2) goto continue_14432b862;
                v34 = (v28 << 4) | v33;
                if (v34 == -1) {
                    return;
                }
                v35 = v34 >> 4;
                v36 = v35;
                v37 = v33 & 0xf;
                for (;;) {
                    v38 = v35;
                    v39 = v38 * 272;
                    v40 = ((char *)(v22)) + v39;
                    v41 = *(uint128_t *)v40;
                    v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
                    v43 = v42 == 0 ? 16 : ctz32(v42);
                    if (v35 != v36) {
                        if (v43 == 0) break;
                        v44 = ((char *)(v40)) + 16;
                        v45 = 0;
                        while ((v46 = *(uint64_u *)v44, v47 = ((v46 >> 33) ^ v46) * 0xff51afd7ed558ccd, v48 = ((v47 >> 33) ^ v47) * 0xc4ceb9fe1a85ec53, v49 = (((uint32_t)(v48 >> 33) ^ (uint32_t)v48) >> 7) & (uint32_t)(v19 - 1), v36 - v49 + (v36 < v49 ? (uint32_t)v19 : 0) > (v35 < v49 ? (uint32_t)v19 : 0) + (v35 - v49))) {
                            v45 = v45 + 1;
                            if (v43 == v45) {
                                v50 = v43;
                                goto L_b38;
                            }
                            v44 = ((char *)(v44)) + 16;
                        }
                        v51 = v37;
                        v52 = ((char *)(v22)) + (uint64_t)v36 * 272;
                        *(uint8_t *)(((char *)(v52)) + v51) = *(uint8_t *)(((char *)(v40)) + v45);
                        *(uint128_u *)(((char *)(v52)) + (v51 << 4) + 16) = *(uint128_u *)v44;
                        v22 = (void *)a1->f0x28_64;
                        v40 = ((char *)(v22)) + v39;
                        v53 = *(uint128_t *)v40;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        v50 = v54 == 0 ? 16 : ctz32(v54);
                    } else {
                        v50 = v43;
                        v45 = v37;
                    }
                    v55 = v50 - 1;
                    if (v55 != (uint32_t)v45) {
                        v56 = (uint32_t)v45;
                        *(uint8_t *)(((char *)(v40)) + v56) = *(uint8_t *)(((char *)(v40)) + v55);
                        *(uint128_u *)(((char *)(v40)) + (v56 << 4) + 16) = *(uint128_u *)(((char *)(v40)) + ((uint64_t)v55 << 4) + 16);
                        v22 = (void *)a1->f0x28_64;
                        v36 = v38;
                        v37 = v55;
                    } else {
                        v36 = v38;
                        v37 = v45;
                    }
                L_b38:
                    if ((uint32_t)v50 != 16) break;
                    v57 = a1->f0x20_32;
                    v35 = (v35 + 1) & (v57 - 1);
                    v19 = v57;
                }
                *(uint8_t *)(((char *)(v22)) + (uint64_t)v36 * 272 + v37) = 128;
                a1->f0x24_32 = a1->f0x24_32 - 1;
                return;
            continue_14432b862:
                v58 = (v32 - 1) & v32;
                v32 = v58;
            } while (v32 != 0);
        }
        if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
        v27 = v28 + 1;
    }
    return;
}

uint64_t sub_14432ba60(struct s_14432ba60_0 *a1)
{
    void *v1;
    uint8_t local_29[1];
    uint8_t local_28[32];

    if (a1 != NULL) {
        *(ptr_u *)local_28 = local_29;
        *(ptr_u *)&local_28[8] = (void *)sub_14432bae0;
        *(ptr_u *)&local_28[16] = (void *)sub_140004380;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        v1 = (void *)VCALL(a1, 22)(a1, local_28, sub_140004380, sub_140004380);
        if (v1 != NULL) {
            if ((uint8_t)VCALL(v1, 1)(v1, 0xc775c910)   != 0) {
                return (uint64_t)a1;
            }
        }
        a1 = (struct s_14432ba60_0 *)sub_14432ba60(((struct s_140214ba0_0 *)(a1->f0x18_64)));
    }
    return (uint64_t)a1;
}

uint64_t sub_14432bae0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return VCALL(a2, 1)(a2, 0xc775c910);
}

void *sub_14432bb00(struct s_14432bb00_0 *a1, struct s_14432ba60_0 *a2)
{
    uint64_t v1, v3, v5;
    uint32_t v2, v6, v8, v9, v12, v13, v14, v15, v16;
    void *v4, *v10;
    uint128_t v7, v11;

    v1 = sub_14432ba60(a2);
    if (v1 == 0) {
        return NULL;
    }
    v2 = a1->f0x20_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v4 = (void *)a1->f0x28_64;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & (v2 - 1);
        v10 = ((char *)(v4)) + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = (uint16_t)v12;
            do {
                v14 = ctz32(v13);
                if (*(uint64_u *)(((char *)(v10)) + 16 + (v14 << 4)) != v1) goto continue_14432bbb0;
                v15 = (v9 << 4) | v14;
                if (v15 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v4)) + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
            continue_14432bbb0:
                v16 = (v13 - 1) & v13;
                v13 = v16;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return NULL;
}

uint64_t sub_14432bc00(struct s_14432bc00_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v29, v44, v45, v49;
    void *v3, *v8, *v39, *v41, *v42, *v47, *v51;
    uint128_t v9, v48;
    uint64_t v16, v17, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v43, v46, v50;

    v1 = (uint8_t)a2 & 0x7f;
    for (;;) {
        v2 = a1->f0x10_32;
        v3 = (void *)a1->f0x18_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = a2 >> 7;
            for (;;) {
                v7 = v6 & (v2 - 1);
                v8 = ((char *)(v3)) + (uint64_t)v7 * 208;
                v9 = *(uint128_t *)v8;
                v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v10 != 0) {
                    v11 = (uint16_t)v10;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 12) != a2) goto continue_14432bcae;
                        v13 = v2 << 4;
                        v14 = v12 | (v7 << 4);
                        if (v14 == v13) {
                            v15 = v13;
                            v16 = v15 >> 4;
                            v17 = v15 & 0xf;
                            *(uint64_u *)(((char *)(v3)) + v16 * 208 + v17 * 12 + 20) = a2 | ((uint64_t)a3 << 32);
                            return v17 * 3;
                        }
                        v18 = v14;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v18 >> 4) * 208 + (v18 & 0xf)))) {
                                v15 = v18;
                                v16 = v15 >> 4;
                                v17 = v15 & 0xf;
                                *(uint64_u *)(((char *)(v3)) + v16 * 208 + v17 * 12 + 20) = a2 | ((uint64_t)a3 << 32);
                                return v17 * 3;
                            }
                            v19 = v18 + 1;
                            v18 = v19;
                        } while (v13 != v18);
                        v15 = v13;
                        v16 = v15 >> 4;
                        v17 = v15 & 0xf;
                        *(uint64_u *)(((char *)(v3)) + v16 * 208 + v17 * 12 + 20) = a2 | ((uint64_t)a3 << 32);
                        return v17 * 3;
                    continue_14432bcae:
                        v20 = (v11 - 1) & v11;
                        v11 = v20;
                    } while (v11 != 0);
                }
                v21 = movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0));
                if (v21 != 0) break;
                v6 = v7 + 1;
            }
            v22 = a1->f0x14_32;
            if (v22 != v2 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v8)) + v23) = v1;
                a1->f0x14_32 = a1->f0x14_32 + 1;
                v3 = (void *)a1->f0x18_64;
                v24 = (v7 << 4) | v23;
                v25 = a1->f0x10_32 << 4;
                if (v24 == v25) {
                    v26 = v24;
                } else {
                    v26 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v26 >> 4) * 208 + (v26 & 0xf)))) break;
                        v27 = v26 + 1;
                        if (v25 == v27) {
                            v26 = v25;
                            break;
                        }
                        v26 = v27;
                    }
                }
                v17 = v26 & 0xf;
                v16 = v26 >> 4;
                v28 = v16 * 208 + (uint64_t)v3 + v17 * 12;
                *(uint32_u *)(v28 + 16) = a2;
                *(uint32_u *)(v28 + 20) = 0;
                *(uint8_t *)(v28 + 24) = 0;
                break;
            }
            v4 = v22;
            v5 = v2;
        }
        v29 = v4 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 208;
        v37 = sub_144d9c140(16, v36);
        a1->f0x18_64 = v37;
        a1->f0x10_32 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 208;
        } while (v36 != v38);
        if (v5 != 0) {
            v39 = v3;
            do {
                v40 = 0;
                do {
                    v41 = ((char *)(v39)) + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b20;
                    v42 = (void *)a1->f0x18_64;
                    v43 = (uint64_t)v39 + 16 + v40 * 12;
                    v44 = *(uint32_u *)v43;
                    v45 = a1->f0x10_32 - 1;
                    v46 = (v44 >> 7) & v45;
                    for (;;) {
                        v47 = ((char *)(v42)) + v46 * 208;
                        v48 = *(uint128_t *)v47;
                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                        if (v49 != 0) break;
                        v46 = ((uint32_t)v46 + 1) & v45;
                    }
                    v50 = ctz32(v49);
                    *(uint8_t *)(((char *)(v47)) + v50) = (uint8_t)v44 & 0x7f;
                    v51 = ((char *)(v47)) + v50 * 12;
                    *(uint32_u *)(((char *)(v51)) + 24) = *(uint32_u *)(v43 + 8);
                    *(uint64_u *)(((char *)(v51)) + 16) = *(uint64_u *)v43;
                    *(uint8_t *)v41 = 128;
                continue_b20:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = ((char *)(v39)) + 208;
            } while ((uint64_t)v39 != (uint64_t)v5 * 208 + (uint64_t)v3);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    *(uint64_u *)(((char *)(v3)) + v16 * 208 + v17 * 12 + 20) = a2 | ((uint64_t)a3 << 32);
    return v17 * 3;
}

struct class_14659e650 *sub_14432bf40(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbda48));
}

void sub_14432bf50(void)
{
    struct class_1465c4ff0 *v1;

    v1 = (struct class_1465c4ff0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465c4ff0 *)(v1))->ctor();
    }
    return;
}

void sub_14432bf80(void)
{
    struct class_1465d1ae0 *v1;

    v1 = (struct class_1465d1ae0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465d1ae0_vtbl *)((void *)&g_1465d1ae0));
        v1->f0x8_32 = 0;
    }
    return;
}

void sub_14432bfb0(void)
{
    struct class_1465c4f80 *v1;

    v1 = (struct class_1465c4f80 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1465c4f80 *)(v1))->ctor();
    }
    return;
}

void sub_14432bfe0(uint64_t a1, struct class_1465c4f80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c4f80 *)(a2))->ctor(); return;
}

struct class_1465c4f80 *class_1465c4f80::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c4f80_vtbl *)((void *)&g_1465c4f80));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x20_8 = 0;
    return this;
}

struct class_1465c4f80 *class_1465c4f80::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465c4f80::vf1(struct s_14002dec0_36 *a2)
{
    struct s_14432c050_32 *v1;
    struct s_14432c050_33 *v2;
    struct s_14432c050_34 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6;
    struct s_14432c050_35 *v7;
    struct class_146600350 *v8;
    struct s_14432bc00_0 *v9;

    v1 = (struct s_14432c050_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    if (this->f0x10_32 == 0) {
        return;
    }
    v2 = (struct s_14432c050_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14432c050_34 *)v2->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b9;
        v5 = (void *)v3->f0x10_64;
        v6 = 0;
        do {
            v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b8;
            if ((uint8_t)VCALL(v7, 0)(v7, 0x741eeb28)   == 0) goto continue_b8;
            v8 = (struct class_146600350 *)this->f0x18_64;
            if (v8 != NULL) {
                if ((uint8_t)sub_14519fae0(v8, ((struct s_1400704c0_1 *)(a2))) == 0) {
                    return;
                }
            }
            v9 = (struct s_14432bc00_0 *)sub_14432bb00(((struct s_140019090_34 *)(v7)), ((struct s_140214ba0_0 *)(v2)));
            if (v9 == NULL) {
                return;
            }
            sub_14432bc00(v9, this->f0x10_32, this->f0x20_8); return;
        continue_b8:
            v6 = v6 + 8;
        } while ((uint64_t)v4 << 3 != v6);
    continue_b9:
        v3 = (struct s_14432c050_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return;
}

struct class_14659e650 *class_1465c4f80__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbd930));
}

void class_1465c4f80::dtor()
{
    void *v1;

    this->vt = ((struct class_1465c4f80_vtbl *)((void *)&g_1465c4f80));
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}
