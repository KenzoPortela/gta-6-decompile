#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14182b240.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140058f30.h"
#include "unsorted/14082f260.h"
#include "unsorted/1409381e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145503b80.h"
#include "unsorted/145ceb960.h"

void *sub_14182b240(void *a1, void *a2)
{
    void *v1, *v8, *v11, *v15, *v29;
    struct s_14182b240_32 *v2;
    uint64_t v3, v4, v5, v7, v22, v33;
    bool v6;
    uint32_t v9, v10, v12, v14, v17, v18, v19, v20, v21, v23, v24, v25, v26, v27, v28, v30, v31, v32;
    uint8_t v13;
    uint128_t v16;

    v1 = (void *)sub_1409381e0(*(uint32_u *)a1);
    if (v1 != NULL) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bd48c0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 != v5) {
            v3 = v6 ? v3 : v5;
        } else {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v1 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v1);
            }
            ((struct class_146324ef0 *)((struct class_146324ef0 *)v1))->ctor(a1, a2);
            for (;;) {
                v9 = *(uint32_u *)&g_14ab7eaf8;
                if (v9 != 0) {
                    v10 = *(uint32_u *)a1;
                    v11 = *(ptr_u *)&g_14ab7eb00;
                    v12 = v9 - 1;
                    v13 = (uint8_t)v10 & 0x7f;
                    v14 = (v10 >> 7) & v12;
                    for (;;) {
                        v15 = ((char *)(v11)) + (uint64_t)v14 * 272;
                        v16 = *(uint128_t *)v15;
                        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v17 != 0) {
                            v18 = (uint16_t)v17;
                            for (;;) {
                                v19 = ctz32(v18);
                                if (*(uint32_u *)(((char *)(v15)) + 16 + (v19 << 4)) == v10) {
                                    v20 = v9 << 4;
                                    v21 = v19 | (v14 << 4);
                                    if (v21 != v20) {
                                        v22 = v21;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)((uint32_t)v22 >> 4) * 272 + ((uint32_t)v22 & 0xf)))) break;
                                            if (v20 - 1 != (uint32_t)v22) {
                                                v22 = (uint32_t)(v22 + 1);
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    return v1;
                                }
                                v23 = (v18 - 1) & v18;
                                if (v23 == 0) break;
                                v18 = v23;
                            }
                        }
                        v24 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                        if (v24 != 0) break;
                        v14 = (v14 + 1) & v12;
                    }
                    v25 = *(uint32_u *)&g_14ab7eafc;
                    if (v25 == v9 * 1392 / 100) {
                        v26 = v25;
                        goto continue_b25;
                    }
                    v27 = ctz32(v24);
                    *(uint8_t *)(((char *)(v15)) + v27) = v13;
                    *(uint32_u *)&g_14ab7eafc = *(uint32_u *)&g_14ab7eafc + 1;
                    v28 = (v14 << 4) | v27;
                    v29 = *(ptr_u *)&g_14ab7eb00;
                    v30 = *(uint32_u *)&g_14ab7eaf8 << 4;
                    if (v28 == v30) {
                        v31 = v28;
                    } else {
                        v31 = v28;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v31 >> 4) * 272 + (v31 & 0xf)))) break;
                            v32 = v31 + 1;
                            if (v30 == v32) {
                                v31 = v30;
                                break;
                            }
                            v31 = v32;
                        }
                    }
                    v33 = ((v31 & 0xf) << 4) + ((uint64_t)v29 + (uint64_t)(v31 >> 4) * 272);
                    *(uint32_u *)(v33 + 16) = *(uint32_u *)a1;
                    *(ptr_u *)(v33 + 24) = v1;
                    return v1;
                }
                v26 = 0;
            continue_b25:
                sub_14182b570(v26 << 1);
            }
        }
    }
    __trap("bp");
}

struct class_146324ef0 *class_146324ef0::ctor(void *a2, void *a3)
{
    this->vt = ((struct class_146324ef0_vtbl *)((void *)&g_146324ef0));
    this->f0x8_64 = 0;
    this->f0x10_32 = *(uint32_u *)a2;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x100_64 = 0;
    this->f0x108_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 36) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 200) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 136) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 168) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 220) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 296) = v256(0, 0, 0, 0);
    VCALL(a3, 9)(a3, ((char *)((void *)this)) + 328);
    this->f0x14c_16 = 0;
    this->f0x14e_8 = 0;
    if (this->f0x148_32 != 0) {
        sub_14182b6e0(((char *)((void *)this)) + 328, ((char *)((void *)this)) + 16);
    }
    return this;
}

void sub_14182b570(uint32_t a1)
{
    void *v1, *v7, *v9, *v10, *v15;
    uint32_t v2, v3, v12, v13, v17, v19, v20, v21;
    uint64_t v4, v5, v6, v8, v11, v14;
    uint128_t v16, v18;

    v1 = *(ptr_u *)&g_14ab7eb00;
    v2 = *(uint32_u *)&g_14ab7eaf8;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_14ab7eb00 = v5;
    *(uint32_u *)&g_14ab7eaf8 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
            v10 = *(ptr_u *)&g_14ab7eb00;
            v11 = (uint64_t)v7 + 16 + (v8 << 4);
            v12 = *(uint32_u *)v11;
            v13 = *(uint32_u *)&g_14ab7eaf8 - 1;
            v14 = (v12 >> 7) & v13;
            v15 = ((char *)(v10)) + v14 * 272;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
            if (v17 == 0) {
                for (;;) {
                    v14 = ((uint32_t)v14 + 1) & v13;
                    v15 = ((char *)(v10)) + v14 * 272;
                    v18 = *(uint128_t *)v15;
                    v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                    if (v19 != 0) {
                        v20 = v19;
                        break;
                    }
                }
            } else {
                v20 = v17;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(((char *)(v15)) + v21) = (uint8_t)v12 & 0x7f;
            *(uint128_u *)(((char *)(v15)) + (v21 << 4) + 16) = *(uint128_u *)v11;
            *(uint8_t *)v9 = 128;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = ((char *)(v7)) + 272;
    } while ((uint64_t)v7 != (uint64_t)v2 * 272 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_14182b6e0(void *a1, void *a2)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v15, v16, v19, v21, v23, v25, v26, v27, v28, v30, v33,
        v34, v35, v36, v37, v39, v40, v41, v42, v43, v45, v46, v47, v49, v64, v65, v69, v70;
    void *v3, *v7, *v14, *v22, *v24, *v31, *v44, *v59, *v61, *v62, *v67;
    uint128_t v4, v8, v32, v68;
    struct s_14182b6e0_32 *v13;
    uint64_t v17, v18, v38, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v60, v63, v66;
    struct s_14182b6e0_33 *v20;
    uint8_t v29;

    v1 = *(uint32_u *)&g_14ab7ebd0;
    if (v1 != 0) {
        v2 = *(uint32_u *)a1;
        v3 = *(ptr_u *)&g_14ab7ebd8;
        v4 = (uint8_t)v2 & 0x7f;
        v5 = v2 >> 7;
        for (;;) {
            v6 = v5 & (v1 - 1);
            v7 = ((char *)(v3)) + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 4)) != v2) goto continue_14182b765;
                    v12 = (v6 << 4) | v11;
                    if (v12 == -1) goto break_b16;
                    v13 = ((struct s_140058f30_0 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24)));
                    if (v13 == NULL) {
                        return;
                    }
                    v14 = (void *)v13->f0x8_64;
                    v15 = v13->f0x4_32;
                    if (v15 != 0) {
                        v16 = *(uint32_u *)a2;
                        v17 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v14)) + v17) == v16) {
                                return;
                            }
                            v17 = v17 + 4;
                        } while ((uint64_t)v15 << 2 != v17);
                    }
                    if (v15 == v13->f0x0_32) {
                        sub_145ceb960(v13, (v15 > 1 ? v15 >> 1 : 1) + v15);
                        v18 = v13->f0x4_32;
                        v14 = (void *)v13->f0x8_64;
                    } else {
                        v18 = v15;
                    }
                    v13->f0x4_32 = (uint32_t)v18 + 1;
                    *(uint32_u *)(((char *)(v14)) + (v18 << 2)) = *(uint32_u *)a2;
                    return;
                continue_14182b765:
                    v19 = (v10 - 1) & v10;
                    v10 = v19;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b16:
    v20 = (struct s_14182b6e0_33 *)sub_144f97130(16);
    *(uint128_u *)v20 = 0;
    sub_145ceb960(v20, 1);
    v21 = v20->f0x4_32;
    v22 = (void *)v20->f0x8_64;
    v20->f0x4_32 = v21 + 1;
    *(uint32_u *)(((char *)(v22)) + ((uint64_t)v21 << 2)) = *(uint32_u *)a2;
    for (;;) {
        v23 = *(uint32_u *)&g_14ab7ebd0;
        v24 = *(ptr_u *)&g_14ab7ebd8;
        if (v23 == 0) {
            v25 = 0;
            v26 = 0;
        } else {
            v27 = *(uint32_u *)a1;
            v28 = v23 - 1;
            v29 = (uint8_t)v27 & 0x7f;
            v30 = (v27 >> 7) & v28;
            for (;;) {
                v31 = ((char *)(v24)) + (uint64_t)v30 * 272;
                v32 = *(uint128_t *)v31;
                v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v33 != 0) {
                    v34 = (uint16_t)v33;
                    do {
                        v35 = ctz32(v34);
                        if (*(uint32_u *)(((char *)(v31)) + 16 + (v35 << 4)) != v27) goto continue_14182b8b0;
                        v36 = v23 << 4;
                        v37 = v35 | (v30 << 4);
                        if (v37 == v36) {
                            return;
                        }
                        v38 = v37;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)((uint32_t)v38 >> 4) * 272 + ((uint32_t)v38 & 0xf)))) {
                                return;
                            }
                            if (v36 - 1 != (uint32_t)v38) {
                                v38 = (uint32_t)(v38 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_14182b8b0:
                        v39 = (v34 - 1) & v34;
                        v34 = v39;
                    } while (v34 != 0);
                }
                v40 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                if (v40 != 0) break;
                v30 = (v30 + 1) & v28;
            }
            v41 = *(uint32_u *)&g_14ab7ebd4;
            if (v41 != v23 * 1392 / 100) {
                v42 = ctz32(v40);
                *(uint8_t *)(((char *)(v31)) + v42) = v29;
                *(uint32_u *)&g_14ab7ebd4 = *(uint32_u *)&g_14ab7ebd4 + 1;
                v43 = (v30 << 4) | v42;
                v44 = *(ptr_u *)&g_14ab7ebd8;
                v45 = *(uint32_u *)&g_14ab7ebd0 << 4;
                if (v43 == v45) {
                    v46 = v43;
                } else {
                    v46 = v43;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + (uint64_t)(v46 >> 4) * 272 + (v46 & 0xf)))) break;
                        v47 = v46 + 1;
                        if (v45 == v47) {
                            v46 = v45;
                            break;
                        }
                        v46 = v47;
                    }
                }
                v48 = ((v46 & 0xf) << 4) + ((uint64_t)v44 + (uint64_t)(v46 >> 4) * 272);
                *(uint32_u *)(v48 + 16) = *(uint32_u *)a1;
                *(ptr_u *)(v48 + 24) = v20;
                return;
            }
            v25 = v41;
            v26 = v23;
        }
        v49 = v25 << 1;
        v50 = mulhi_u64((uint64_t)(v49 < 17 ? 16 : v49) * 100 + 86, 0x2f149902f149903) - 1;
        v51 = (v50 >> 1) | v50;
        v52 = (v51 >> 2) | v51;
        v53 = (v52 >> 4) | v52;
        v54 = (v53 >> 8) | v53;
        v55 = ((v54 >> 16) | v54) + 1;
        v56 = (v55 >> 4) * 272;
        v57 = sub_144d9c140(16, v56);
        *(uint64_u *)&g_14ab7ebd8 = v57;
        *(uint32_u *)&g_14ab7ebd0 = (uint32_t)(v55 >> 4);
        v58 = 0;
        do {
            *(uint64_u *)(v57 + v58) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v57 + v58))) + 8) = 0x8080808080808080;
            v58 = v58 + 272;
        } while (v56 != v58);
        if (v26 != 0) {
            v59 = v24;
            do {
                v60 = 0;
                do {
                    v61 = ((char *)(v59)) + v60;
                    if (sub_overflow_s8(0, *(uint8_t *)v61)) goto continue_b36;
                    v62 = *(ptr_u *)&g_14ab7ebd8;
                    v63 = (uint64_t)v59 + 16 + (v60 << 4);
                    v64 = *(uint32_u *)v63;
                    v65 = *(uint32_u *)&g_14ab7ebd0 - 1;
                    v66 = (v64 >> 7) & v65;
                    for (;;) {
                        v67 = ((char *)(v62)) + v66 * 272;
                        v68 = *(uint128_t *)v67;
                        v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                        if (v69 != 0) break;
                        v66 = ((uint32_t)v66 + 1) & v65;
                    }
                    v70 = ctz32(v69);
                    *(uint8_t *)(((char *)(v67)) + v70) = (uint8_t)v64 & 0x7f;
                    *(uint128_u *)(((char *)(v67)) + (v70 << 4) + 16) = *(uint128_u *)v63;
                    *(uint8_t *)v61 = 128;
                continue_b36:
                    v60 = v60 + 1;
                } while (v60 != 16);
                v59 = ((char *)(v59)) + 272;
            } while ((uint64_t)v59 != (uint64_t)v26 * 272 + (uint64_t)v24);
        }
        if (v24 != NULL) {
            sub_144d9c130(((uint64_t)(v24)));
        }
    }
}
