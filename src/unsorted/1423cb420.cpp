#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423cb420.h"
#include "unsorted/140006180.h"
#include "unsorted/140013790.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1400c3e00.h"
#include "unsorted/140274950.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140465670.h"
#include "unsorted/1407696f0.h"
#include "unsorted/1419ca0b0.h"
#include "unsorted/141c84ac0.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/1422210c0.h"
#include "unsorted/1423c3de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fb5500.h"
#include "unsorted/1457bc4c0.h"

void sub_1423cb420(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v50, v51, v52, v53, v54, v55, v60, v61;
    bool v2;
    uint8_t v7;
    void *v8, *v14, *v46, *v48, *v56, *v58;
    uint128_t v15, v59;
    uint64_t v24, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v49, v57;

    if (a2 == 0) {
        return;
    }
    v1 = a1 & 0x3fffff;
    v2 = v1 == 0x3fffff;
    v3 = v2 ? 0xffffffff : v1;
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    for (;;) {
        v8 = *(ptr_u *)&g_149df79a0;
        v9 = *(uint32_u *)&g_149df7998;
        if (v9 == 0) {
            v10 = 0;
            v11 = 0;
        } else {
            v12 = v9 - 1;
            v13 = (v6 >> 7) & v12;
            for (;;) {
                v14 = ((char *)(v8)) + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        v19 = *(uint32_u *)(((char *)(v14)) + 16 + (v18 << 4)) & 0x3fffff;
                        if ((uint8_t)(v19 != 0x3fffff ? (uint32_t)((v1 == v19) & (v1 != 0x3fffff)) : (uint32_t)v2) != 1) goto continue_1423cb54c;
                        v20 = v9 << 4;
                        v21 = v18 | (v13 << 4);
                        if (v21 != v20) {
                            v22 = v21;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) {
                                    v23 = v22;
                                    v24 = v23 >> 4;
                                    v25 = v23 & 0xf;
                                    *(uint64_u *)(((char *)(v8)) + v24 * 272 + (v25 << 4) + 24) = a2;
                                    return;
                                }
                                v26 = v22 + 1;
                                v22 = v26;
                            } while (v20 != v22);
                            v23 = v20;
                        } else {
                            v23 = v20;
                        }
                        v24 = v23 >> 4;
                        v25 = v23 & 0xf;
                        *(uint64_u *)(((char *)(v8)) + v24 * 272 + (v25 << 4) + 24) = a2;
                        return;
                    continue_1423cb54c:
                        v27 = (v17 - 1) & v17;
                        v17 = v27;
                    } while (v17 != 0);
                }
                v28 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v28 != 0) break;
                v13 = (v13 + 1) & v12;
            }
            v29 = *(uint32_u *)&g_149df799c;
            if (v29 != v9 * 1392 / 100) {
                v30 = ctz32(v28);
                *(uint8_t *)(((char *)(v14)) + v30) = v7;
                *(uint32_u *)&g_149df799c = *(uint32_u *)&g_149df799c + 1;
                v8 = *(ptr_u *)&g_149df79a0;
                v31 = (v13 << 4) | v30;
                v32 = *(uint32_u *)&g_149df7998 << 4;
                if (v31 == v32) {
                    v33 = v31;
                } else {
                    v33 = v31;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v33 >> 4) * 272 + (v33 & 0xf)))) break;
                        v34 = v33 + 1;
                        if (v32 == v34) {
                            v33 = v32;
                            break;
                        }
                        v33 = v34;
                    }
                }
                v35 = v33 & 0xf;
                v24 = v33 >> 4;
                *(uint32_u *)(((char *)(v8)) + v24 * 272 + (v35 << 4) + 16) = a1;
                v25 = v35;
                break;
            }
            v10 = v29;
            v11 = v9;
        }
        v36 = v10 << 1;
        v37 = mulhi_u64((uint64_t)(v36 < 17 ? 16 : v36) * 100 + 86, 0x2f149902f149903) - 1;
        v38 = (v37 >> 1) | v37;
        v39 = (v38 >> 2) | v38;
        v40 = (v39 >> 4) | v39;
        v41 = (v40 >> 8) | v40;
        v42 = ((v41 >> 16) | v41) + 1;
        v43 = (v42 >> 4) * 272;
        v44 = sub_144d9c140(16, v43);
        *(uint64_u *)&g_149df79a0 = v44;
        *(uint32_u *)&g_149df7998 = (uint32_t)(v42 >> 4);
        v45 = 0;
        do {
            *(uint64_u *)(v44 + v45) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v44 + v45))) + 8) = 0x8080808080808080;
            v45 = v45 + 272;
        } while (v43 != v45);
        if (v11 != 0) {
            v46 = v8;
            do {
                v47 = 0;
                do {
                    v48 = ((char *)(v46)) + v47;
                    if (sub_overflow_s8(0, *(uint8_t *)v48)) goto continue_b21;
                    v49 = (uint64_t)v46 + 16 + (v47 << 4);
                    v50 = *(uint32_u *)v49 & 0x3fffff;
                    v51 = v50 == 0x3fffff ? 0xffffffff : v50;
                    v52 = *(uint32_u *)&g_149df7998 - 1;
                    v53 = ((v51 >> 16) ^ v51) * 0x85ebca6b;
                    v54 = ((v53 >> 13) ^ v53) * 0xc2b2ae35;
                    v55 = (v54 >> 16) ^ v54;
                    v56 = *(ptr_u *)&g_149df79a0;
                    v57 = (v55 >> 7) & v52;
                    for (;;) {
                        v58 = ((char *)(v56)) + v57 * 272;
                        v59 = *(uint128_t *)v58;
                        v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                        if (v60 != 0) break;
                        v57 = ((uint32_t)v57 + 1) & v52;
                    }
                    v61 = ctz32(v60);
                    *(uint8_t *)(((char *)(v58)) + v61) = (uint8_t)v55 & 0x7f;
                    *(uint128_u *)(((char *)(v58)) + (v61 << 4) + 16) = *(uint128_u *)v49;
                    *(uint8_t *)v48 = 128;
                continue_b21:
                    v47 = v47 + 1;
                } while (v47 != 16);
                v46 = ((char *)(v46)) + 272;
            } while ((uint64_t)v46 != (uint64_t)v11 * 272 + (uint64_t)v8);
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
    }
    *(uint64_u *)(((char *)(v8)) + v24 * 272 + (v25 << 4) + 24) = a2;
    return;
}

void class_14658fe50::ctor_11()
{
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_1461d06d0));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fe50));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24))); return;
}

struct class_14658fe50 *sub_1423cb880(struct class_14658fe50 *a1, uint32_t a2)
{
    ((struct class_14658fe50 *)(a1))->ctor_11();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

struct class_1461d07e0 *class_1461d07e0::deleting_dtor(uint32_t a2)
{
    struct s_1423cb8b0_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v6, v7;
    struct s_1423cb8b0_33 *v4;

    this->vt = ((struct class_1461d07e0_vtbl *)((void *)&g_1461d07e0));
    v1 = (struct s_1423cb8b0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        this->f0x10_64 = 0;
    }
    if (this->f0x38_16 != 0) {
        v3 = 0;
        do {
            v4 = ((struct s_1400189b0_35 *)(*(ptr_u *)(this->f0x30_64 + (v3 << 3))));
            if (v4 == NULL) goto continue_b9;
            v5 = v4->f0x10_32;
            v4->f0x10_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        continue_b9:
            v3 = v3 + 1;
        } while (v3 < this->f0x38_16);
    }
    if (this->f0x3a_16 != 0) {
        v6 = this->f0x30_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x2a_16 != 0) {
        v7 = this->f0x20_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    this->vt = ((struct class_1461d07e0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}

void class_1461d04b0::dtor()
{
    this->vt = ((struct class_1461d04b0_vtbl *)((void *)&g_1461d04b0));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_1461d04b0_vtbl *)((void *)&g_14658fe50));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24))); return;
}

struct class_1461d0390 *class_1461d0390::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2, v3, v4;

    this->vt = ((struct class_1461d0390_vtbl *)((void *)&g_1461d0390));
    v1 = (void *)this->f0xd0_64;
    v2 = this->f0xcc_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if ((~*(uint32_u *)v1 & 0x3fffff) != 0) {
                *(uint32_u *)v1 = 0x3fffff;
                v4 = this->f0xcc_32 - 1;
                this->f0xcc_32 = v4;
                v3 = v4;
            }
            v1 = ((char *)(v1)) + 16;
        } while (v3 != 0);
        v1 = (void *)this->f0xd0_64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xc8_32 = 0;
    this->f0xd0_64 = 0;
    ((struct class_1461d04b0 *)((struct class_1461d04b0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1461d0390::vf3(uint64_t a2, void *a3)
{
    struct s_1423cba60_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v9, v11, v13, v16, v18, v20, v23, v25, v26, v28, v30, v32;
    bool v4, v6, v17, v21, v29, v34, v38;
    struct s_1423cba60_33 *v10;
    uint64_t v12, v14, v22, v24, v27;
    void *v15;
    uint8_t v19;
    int64_t v31, v33, v35, v36, v37;
    uint8_t local_60[32];

    v1 = ((struct s_140274950_32 *)(*(ptr_u *)a3));
    *(uint64_u *)&local_60[24] = this->vt->vf34(this, a2, v1->f0x8_64, v1->f0x20_64);
    v2 = this->f0xb0_32;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = this->f0xb0_32;
            v4 = v2 == v3;
            this->f0xb0_32 = v4 ? v2 | 0x1000000 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = (uint32_t)a2 & 0x3fffff;
            *(ptr_u *)&local_60[16] = ((char *)((void *)this)) + 200;
            v6 = v5 != 0x3fffff;
            v7 = v6 ? v5 : 0xffffffff;
            v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = ((struct s_1423cba60_33 *)(((char *)((void *)this)) + 200));
            for (;;) {
                v11 = v10->f0x0_32;
                if (v11 == 0) goto continue_b24;
                v12 = this->f0xd0_64;
                v13 = v11 - 1;
                v14 = ((v9 >> 16) ^ v9) & v13;
                v15 = (void *)(v12 + (v14 << 4));
                v16 = *(uint32_u *)v15 & 0x3fffff;
                v17 = v16 == 0x3fffff;
                v18 = v5 == 0x3fffff;
                if ((uint8_t)(v17 ? v18 : (uint32_t)((v5 == v16) & v6)) == 0) {
                    v19 = v17;
                    while ((v19 & 1) == 0) {
                        *(uint32_u *)&local_60[12] = v18;
                        v14 = (uint32_t)(((uint64_t)v15 - v12 + 16) >> 4) & v13;
                        v15 = (void *)(v12 + (v14 << 4));
                        v20 = *(uint32_u *)v15 & 0x3fffff;
                        v21 = v20 == 0x3fffff;
                        if ((uint8_t)(v21 ? *(uint32_u *)&local_60[12] : (uint32_t)((v5 == v20) & v6)) != 0) goto L_b31;
                        v19 = v21;
                    }
                    if (this->f0xcc_32 == v11 * 75 / 100) goto continue_b24;
                    *(uint32_u *)v15 = a2;
                    this->f0xcc_32 = this->f0xcc_32 + 1;
                    v22 = this->f0xd0_64;
                    v23 = this->f0xc8_32;
                    v24 = (uint64_t)v15 - v22;
                    v25 = v24 >> 4;
                    if (v23 != (uint32_t)(v24 >> 4)) {
                        do {
                            if ((~*(uint32_u *)(v22 + ((uint64_t)v25 << 4)) & 0x3fffff) != 0) {
                                *(uint64_u *)(v22 + ((uint64_t)v25 << 4) + 8) = *(uint64_u *)&local_60[24];
                                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 176))); return;
                            }
                            v26 = v25 + 1;
                            v25 = v26;
                        } while (v23 != v25);
                        v25 = v23;
                    }
                    *(uint64_u *)(v22 + ((uint64_t)v25 << 4) + 8) = *(uint64_u *)&local_60[24];
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 176))); return;
                }
            L_b31:
                if (v11 == (uint32_t)v14) break;
                for (;;) {
                    if ((~*(uint32_u *)(v12 + ((uint64_t)(uint32_t)v14 << 4)) & 0x3fffff) != 0) {
                        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 176))); return;
                    }
                    if (v13 == (uint32_t)v14) {
                        sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 176))); return;
                    }
                    v14 = (uint32_t)(v14 + 1);
                }
            continue_b24:
                v10 = ((struct s_1423cba60_33 *)(*(ptr_u *)&local_60[16]));
                sub_1457bc4c0(v10, v11 << 1);
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 176))); return;
        }
        v27 = v2;
        v28 = this->f0xb0_32;
        v29 = v2 == v28;
        this->f0xb0_32 = v29 ? v2 + 0x10000 : v28;
        if (v2 != v28) {
            v2 = v29 ? v27 : (uint64_t)v28;
            continue;
        }
        v30 = ((uint32_t)this->f0xc0_64 >> 7) & 0xffffff;
        v31 = this->f0xc0_64;
        v32 = v30;
        while (v32 != 0) {
            if (v31 < 4294967296) {
                pause();
                v31 = this->f0xc0_64;
            } else {
                v33 = this->f0xc0_64;
                v34 = v31 == v33;
                this->f0xc0_64 = v34 ? v31 + -4294967296 : v33;
                v35 = v34 ? v31 : v33;
                if (v31 == v35) goto L_b16;
                v31 = v35;
            }
            v32 = v32 - 1;
        }
        v36 = this->f0xc0_64;
        do {
            *(uint64_u *)local_60 = v36;
            for (; v36 <= 4294967295; v36 = *(uint64_u *)local_60) {
                if ((uint8_t)sub_140006180(((char *)((void *)this)) + 192, 1, local_60) != 0) goto L_b16;
            }
            v37 = this->f0xc0_64;
            v38 = v36 == v37;
            this->f0xc0_64 = v38 ? v36 + -4294967296 : v37;
            v36 = v38 ? v36 : v37;
        } while (*(uint64_u *)local_60 != (uint64_t)v36);
    L_b16:
        v2 = v27;
    }
}

void class_1461d0390::vf6(uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v11, v12, v14, v18, v19, v20, v24, v25, v28, v29, v30, v33, v34,
        v35, v37, v39, v41;
    bool v3, v15, v38, v43, v47;
    uint64_t v9, v13, v17, v21, v22, v26, v27, v31, v32, v36;
    void *v10, *v16, *v23;
    int64_t v40, v42, v44, v45, v46;
    uint8_t local_50[16];

    *(uint64_u *)&local_50[8] = ((uint64_u)(sub_144fb5500(((struct class_146306520 *)(this)), a2)));
    v1 = this->f0xb0_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = this->f0xb0_32;
            v3 = v1 == v2;
            this->f0xb0_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = this->f0xc8_32;
            if (v4 != 0) {
                v5 = a2 & 0x3fffff;
                if (v5 != 0x3fffff) {
                    v6 = v4 - 1;
                    v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
                    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                    v9 = this->f0xd0_64;
                    v10 = (void *)(v9 + ((uint64_t)(((v8 >> 16) ^ v8) & v6) << 4));
                    v11 = *(uint32_u *)v10 & 0x3fffff;
                    v12 = v11;
                    while (v12 != 0x3fffff) {
                        v13 = (uint64_t)v10 - v9;
                        if (v5 != v12) goto continue_1423cbe9c;
                        v14 = v13 >> 4;
                        for (;;) {
                            v15 = v4 == v14;
                            if (v15) goto L_b23;
                            v16 = (void *)(v9 + ((uint64_t)v14 << 4));
                            if ((~*(uint32_u *)v16 & 0x3fffff) == 0) goto continue_1423cbf5f;
                            *(uint64_u *)*(uint64_u *)&local_50[8] = *(uint64_u *)(((char *)(v16)) + 8);
                            if (v15) {
                                v17 = v4;
                                goto L_b24;
                            }
                            for (;;) {
                                v17 = v14;
                                if ((~*(uint32_u *)(v9 + (v17 << 4)) & 0x3fffff) != 0) break;
                                v18 = v14 + 1;
                                if (v4 == v18) {
                                    v17 = v4;
                                    goto L_b24;
                                }
                                v14 = v18;
                            }
                            goto L_b24;
                        continue_1423cbf5f:
                            v14 = v14 + 1;
                        }
                    continue_1423cbe9c:
                        v10 = (void *)(v9 + ((uint64_t)((uint32_t)((v13 + 16) >> 4) & v6) << 4));
                        v19 = *(uint32_u *)v10 & 0x3fffff;
                        v12 = v19;
                    }
                }
            }
            v9 = this->f0xd0_64;
        L_b23:
            *(uint64_u *)*(uint64_u *)&local_50[8] = *(uint64_u *)(v9 + ((uint64_t)v4 << 4) + 8);
            v17 = v4;
        L_b24:
            v20 = this->f0xc8_32;
            v21 = (uint64_t)(uint32_t)v17 << 4;
            v22 = v21 + v9;
            v23 = (void *)(v9 + ((uint64_t)((uint32_t)((v21 + 16) >> 4) & (v20 - 1)) << 4));
            v24 = *(uint32_u *)v23 & 0x3fffff;
            if (v24 != 0x3fffff) {
                v25 = v24;
                v26 = v20;
                for (;;) {
                    v27 = (uint32_t)v26;
                    v28 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
                    v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35;
                    v30 = v26 - 1;
                    v31 = ((uint64_t)(((v29 >> 16) ^ v29) & v30) << 4) + v9;
                    if (v22 < v31) {
                        v32 = v27;
                    } else {
                        v32 = 0;
                    }
                    if ((uint64_t)v23 >= v31) {
                        v27 = 0;
                    }
                    if ((uint32_t)(((v32 << 4) + v22 - v31) >> 4) < (uint32_t)(((v27 << 4) + (uint64_t)v23 - v31) >> 4)) {
                        *(uint128_u *)v22 = *(uint128_u *)v23;
                        v33 = this->f0xc8_32;
                        v9 = this->f0xd0_64;
                        v34 = v33 - 1;
                        v26 = v33;
                        v22 = (uint64_t)v23;
                    } else {
                        v34 = v30;
                    }
                    v23 = (void *)(v9 + ((uint64_t)((uint32_t)(((uint64_t)v23 - v9 + 16) >> 4) & v34) << 4));
                    v35 = *(uint32_u *)v23 & 0x3fffff;
                    if (v35 == 0x3fffff) break;
                    v25 = v35;
                }
            }
            *(uint32_u *)v22 = 0x3fffff;
            this->f0xcc_32 = this->f0xcc_32 - 1;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)this)) + 176))); return;
        }
        v36 = v1;
        v37 = this->f0xb0_32;
        v38 = v1 == v37;
        this->f0xb0_32 = v38 ? v1 + 0x10000 : v37;
        if (v1 != v37) {
            v1 = v38 ? v36 : (uint64_t)v37;
            continue;
        }
        v39 = ((uint32_t)this->f0xc0_64 >> 7) & 0xffffff;
        v40 = this->f0xc0_64;
        v41 = v39;
        while (v41 != 0) {
            if (v40 < 4294967296) {
                pause();
                v40 = this->f0xc0_64;
            } else {
                v42 = this->f0xc0_64;
                v43 = v40 == v42;
                this->f0xc0_64 = v43 ? v40 + -4294967296 : v42;
                v44 = v43 ? v40 : v42;
                if (v40 == v44) goto L_b16;
                v40 = v44;
            }
            v41 = v41 - 1;
        }
        v45 = this->f0xc0_64;
        do {
            *(uint64_u *)local_50 = v45;
            for (; v45 <= 4294967295; v45 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)this)) + 192, 1, local_50) != 0) goto L_b16;
            }
            v46 = this->f0xc0_64;
            v47 = v45 == v46;
            this->f0xc0_64 = v47 ? v45 + -4294967296 : v46;
            v45 = v47 ? v45 : v46;
        } while (*(uint64_u *)local_50 != (uint64_t)v45);
    L_b16:
        v1 = v36;
    }
}

void sub_1423cc070(void)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149df79a0;
    v2 = *(uint32_u *)&g_149df7998;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while ((uint64_t)v2 * 272 != v3);
        v1 = *(ptr_u *)&g_149df79a0;
    }
    *(uint32_u *)&g_149df799c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint64_u *)&g_149df79a0 = 0;
    *(uint32_u *)&g_149df7998 = 0;
    return;
}
