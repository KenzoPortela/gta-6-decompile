#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c47f80.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005420.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1400fb430.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140a1abb0.h"
#include "unsorted/140b2b210.h"
#include "unsorted/140c92be0.h"
#include "unsorted/14148cb80.h"
#include "unsorted/141c13070.h"
#include "unsorted/14290e690.h"
#include "unsorted/143146230.h"
#include "unsorted/14488cc20.h"
#include "unsorted/144c23a60.h"
#include "unsorted/144c47e90.h"
#include "unsorted/144c48a30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1453587f0.h"
#include "unsorted/14544ed30.h"
#include "unsorted/145467f40.h"

int32_t class_1467076f0::vf14()
{
    uint32_t v1;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[32];

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44108)));
    this->sub_144c48a00();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44108)));
    if (this->f0x98_32 == 0) {
        v1 = 5;
    } else {
        this->f0x9c_8 = 1;
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_144c48a30;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        local_38 = (uint64_t)this;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_40);
        sub_140242550(local_30);
        v1 = 2;
    }
    return v1;
}

int32_t class_1467076f0::vf15()
{
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44108)));
    if (this->f0x9c_8 != 0) {
        v1 = 2;
    } else {
        v1 = (uint32_t)(uint8_t)sub_1400fb430(this->f0x98_32) << 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44108)));
    return v1;
}

void class_1467076f0::vf16()
{
    uint8_t local_38[8];
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_144c489e0;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_30 = (uint64_t)this;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_38);
    sub_140242550(local_28);
    return;
}

int32_t sub_144c480d0(struct s_144c480d0_0 *a1)
{
    struct s_1453588a0_0 *v1;
    struct s_144c480d0_32 *v2;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_1453588a0_0 *)a1->f0x48_64;
    sub_1453588a0(v1, &local_18);
    if (local_18 == 0) {
        return 0;
    }
    sub_1453588a0(v1, &local_20);
    v2 = (struct s_144c480d0_32 *)local_20;
    return sub_143146230(((struct s_142fcb2d0_1 *)(v2->f0x8_64)), v2->f0x80_64);
}

void class_1467076f0::vf40(struct s_1402422a0_32 *a2, uint32_t a3)
{
    struct s_144c48130_32 *v1;
    float v2;
    uint32_t v3, v4, v5;

    if (a3 == 4) {
        if (this->f0x9d_8 != 1) {
            return;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44108)));
        v1 = (struct s_144c48130_32 *)this->f0x8_64;
        v2 = f32_max_x86(v1->f0x44_f32 + this->f0x40_f32, 0.0f);
        if (v1->f0x49_8 != 1) {
            v3 = 0;
        } else {
            v3 = f32_to_i64_trunc(f32_max_x86(v2 - v1->f0x4c_f32, 0.0f) * 1000.0f);
        }
        sub_1429105a0(this->f0x98_32);
        sub_142911fe0(this->f0x98_32, (uint32_t)f32_to_i64_trunc(v2 * 1000.0f), v3);
    } else {
        if (a3 != 1) {
            return;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44108)));
        if ((this->f0x88_8 & 0x20) != 0) {
            if (a2->f0x43c_32 == 8) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44108))); return;
            }
            v4 = this->f0x98_32;
            if ((uint8_t)sub_142910540(v4) == 0 || *(uint8_t *)(this->f0x8_64 + 72) != 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44108))); return;
            }
            v5 = v4;
        } else {
            v5 = this->f0x98_32;
        }
        sub_144c485f0(v5);
        this->f0x9d_8 = 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44108))); return;
}

void class_1467076f0::vf41(uint64_t a2, uint32_t a3)
{
    struct s_144c48240_32 *v1, *v6, *v8;
    uint8_t v2, v3;
    float v4;
    int64_t v5;
    uint128_t v7;
    uint32_t v9, v13;
    void *v10, *v12;
    uint64_t v11;
    uint32_t local_40;
    uint32_t local_3c;

    if (a3 != 4) {
        return;
    }
    if (this->f0x9d_8 != 1) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44108)));
    v1 = (struct s_144c48240_32 *)this->f0x8_64;
    v2 = v1->f0x49_8;
    v3 = v2;
    v4 = f32_max_x86(v1->f0x44_f32 + this->f0x40_f32, 0.0f);
    if (v2 == 1 && v4 >= v1->f0x4c_f32) {
        sub_142910600(this->f0x98_32, 13);
        v1 = (struct s_144c48240_32 *)this->f0x8_64;
        v3 = v1->f0x49_8;
    }
    if ((v3 & 1) == 0) {
        v5 = 0;
    } else {
        v5 = f32_to_i64_trunc(f32_max_x86(v4 - v1->f0x4c_f32, 0.0f) * 1000.0f);
    }
    sub_142911fe0(this->f0x98_32, f32_to_i64_trunc(v4 * 1000.0f), v5);
    v6 = (struct s_144c48240_32 *)this->f0x8_64;
    if (v6->f0x5c_32 != 0) {
        local_3c = 0;
        v7 = this->vt->vf25(this);
        v8 = (struct s_144c48240_32 *)this->f0x8_64;
        if ((uint8_t)sub_145467f40(v8->f0x5c_32, ((struct s_145467f50_1 *)(v8->f0x60_64)), v7, &local_3c) != 0) {
            sub_140b2b210(this->f0x98_32, local_3c, 13);
        }
        v6 = (struct s_144c48240_32 *)this->f0x8_64;
    }
    v9 = v6->f0x6c_32;
    if (v9 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44108))); return;
    }
    v10 = (void *)v6->f0x70_64;
    v11 = 0;
    do {
        v12 = ((char *)(v10)) + v11;
        v13 = *(uint32_u *)(((char *)(v12)) + 20);
        if (v13 == 0) goto continue_b16;
        local_40 = 0;
        if ((uint8_t)sub_145467f40(v13, ((struct s_145467f50_1 *)(*(uint64_u *)(((char *)(v12)) + 24))), this->f0x40_32, &local_40) != 0) {
            sub_142910f30(this->f0x98_32, *(uint8_t *)v12, local_40, 13);
        }
    continue_b16:
        v11 = v11 + 32;
    } while ((uint64_t)v9 << 5 != v11);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44108))); return;
}

void class_1467076f0::vf42(struct s_1402422a0_32 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2;

    if (a2->f0x43c_32 == 8) {
        v1 = 1;
    } else if ((this->f0x88_8 & 8) == 0) {
        v1 = 1;
    } else if ((uint8_t)sub_142910540(this->f0x98_32) == 0) {
        v1 = 1;
    } else {
        v1 = (uint64_t)((uint32_t)*(uint8_t *)(this->f0x8_64 + 72) ^ 1) * 5 + 1;
    }
    if (((uint8_t)sub_140a1aea0() != 0 ? v1 : 6) != a3) {
        return;
    }
    if (this->f0x9d_8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14ab44108)));
        if (*(uint8_t *)(this->f0x8_64 + 72) != 0) {
            v2 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        } else {
            v2 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(a2->f0x43c_32 == 8);
        }
        sub_144c48510(this->f0x98_32, v2);
        this->f0x9d_8 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab44108))); return;
    }
    return;
}

void class_1467076f0::vf44()
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 8);
    v3 = sub_14544ed30((uint32_t)v2, 16);
    v4 = sub_14544ed30((uint32_t)v3, 32);
    v5 = sub_14544ed30((uint32_t)v4, 4);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v5;
    sub_140c92be0(((struct class_146707380 *)(this)), *(uint8_t *)(this->f0x8_64 + 72) ^ 1); return;
}

void sub_144c48510(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v14, v16;
    void *v2, *v6, *v15;
    uint128_t v3, v7;
    uint64_t v12, v13;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab44130;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab44140;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = ((char *)(v2)) + (uint64_t)v5 * 208;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v6)) + 16 + (uint64_t)v10 * 12) != a1) goto continue_144c48583;
                v11 = (v5 << 4) | v10;
                v12 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 208 + (uint64_t)(v10 & 0xf) * 12;
                if (v11 == -1) {
                    return;
                }
                v13 = (v11 != -1 ? v12 + 16 : 0) + 4;
                v14 = *(uint32_u *)v13;
                if (v14 == 0) {
                    return;
                }
                v15 = (void *)(v12 + 24);
                *(uint8_t *)v15 = *(uint8_t *)v15 & a2;
                *(uint32_u *)v13 = v14 - 1;
                return;
            continue_144c48583:
                v16 = (v9 - 1) & v9;
                v9 = v16;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}

void sub_144c485f0(uint32_t a1)
{
    uint32_t v1, v2, v6, v7, v10, v11, v12, v13, v15, v19, v20, v21, v24, v25, v26, v27, v28, v30, v31,
        v32, v33, v34, v36, v37, v38, v40, v50, v57, v58, v62;
    uint8_t v3;
    uint128_t v4, v9, v23, v61;
    void *v5, *v8, *v17, *v22, *v35, *v49, *v52, *v54, *v55, *v60, *v64;
    uint64_t v14, v16, v29, v39, v41, v42, v43, v44, v45, v46, v47, v48, v51, v53, v56, v59, v63;
    bool v18;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab44130;
    v2 = a1 >> 7;
    v3 = (uint8_t)a1 & 0x7f;
    if (v1 == 0) {
        v4 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v5 = *(ptr_u *)&g_14ab44140;
        v4 = v_shuffle8x16((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v6 = v2;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = ((char *)(v5)) + (uint64_t)v7 * 208;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v4));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v8)) + 16 + (uint64_t)v12 * 12) != a1) goto continue_144c4867d;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) goto break_b10;
                    v14 = (uint64_t)v5 + (uint64_t)(v13 >> 4) * 208 + (uint64_t)(v12 & 0xf) * 12 + 20;
                    *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
                    return;
                continue_144c4867d:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b10:
    v16 = v1;
    for (;;) {
        v17 = *(ptr_u *)&g_14ab44140;
        v18 = (uint32_t)v16 == 0;
        if (v18) {
            v19 = 0;
        } else {
            v20 = v2;
            for (;;) {
                v21 = v20 & (uint32_t)(v16 - 1);
                v22 = ((char *)(v17)) + (uint64_t)v21 * 208;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v4));
                if (v24 != 0) {
                    v25 = (uint16_t)v24;
                    do {
                        v26 = ctz32(v25);
                        if (*(uint32_u *)(((char *)(v22)) + 16 + (uint64_t)v26 * 12) != a1) goto continue_144c48703;
                        v27 = (uint32_t)v16 << 4;
                        v28 = v26 | (v21 << 4);
                        if (v28 == v27) {
                            return;
                        }
                        v29 = v28;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)((uint32_t)v29 >> 4) * 208 + ((uint32_t)v29 & 0xf)))) {
                                return;
                            }
                            if (v27 - 1 != (uint32_t)v29) {
                                v29 = (uint32_t)(v29 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_144c48703:
                        v30 = (v25 - 1) & v25;
                        v25 = v30;
                    } while (v25 != 0);
                }
                v31 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v31 != 0) break;
                v20 = v21 + 1;
            }
            v32 = *(uint32_u *)&g_14ab44134;
            if (v32 != (uint32_t)v16 * 1392 / 100) {
                v33 = ctz32(v31);
                v34 = (v21 << 4) | v33;
                *(uint8_t *)(((char *)(v22)) + v33) = v3;
                *(uint32_u *)&g_14ab44134 = *(uint32_u *)&g_14ab44134 + 1;
                v35 = *(ptr_u *)&g_14ab44140;
                v36 = *(uint32_u *)&g_14ab44130 << 4;
                if (v34 == v36) {
                    v37 = v34;
                } else {
                    v37 = v34;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v35)) + (uint64_t)(v37 >> 4) * 208 + (v37 & 0xf)))) break;
                        v38 = v37 + 1;
                        if (v36 == v38) {
                            v37 = v36;
                            break;
                        }
                        v37 = v38;
                    }
                }
                v39 = (uint64_t)v35 + (uint64_t)(v37 >> 4) * 208 + (uint64_t)(v37 & 0xf) * 12;
                *(uint32_u *)(v39 + 16) = a1;
                *(uint64_u *)(v39 + 20) = 0x10100000001;
                break;
            }
            v19 = v32;
        }
        v40 = v19 << 1;
        v41 = mulhi_u64((uint64_t)(v40 < 17 ? 16 : v40) * 100 + 86, 0x2f149902f149903) - 1;
        v42 = (v41 >> 1) | v41;
        v43 = (v42 >> 2) | v42;
        v44 = (v43 >> 4) | v43;
        v45 = (v44 >> 8) | v44;
        v46 = (v45 >> 16) | v45;
        v47 = v46 + 1;
        v48 = v47 >> 4;
        if (v46 < 31) {
            v49 = (void *)&g_14ab44150;
            v50 = 1;
        } else {
            v49 = (void *)sub_144d9c140(16, v48 * 208);
            v50 = (uint32_t)(v47 >> 4);
        }
        *(ptr_u *)&g_14ab44140 = v49;
        *(uint32_u *)&g_14ab44130 = v50;
        v51 = 0;
        do {
            *(uint64_u *)(((char *)(v49)) + v51) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v49)) + v51 + 8) = 0x8080808080808080;
            v51 = v51 + 208;
        } while (v48 * 208 != v51);
        if (!v18) {
            v52 = v17;
            do {
                v53 = 0;
                do {
                    v54 = ((char *)(v52)) + v53;
                    if (sub_overflow_s8(0, *(uint8_t *)v54)) goto continue_b31;
                    v55 = *(ptr_u *)&g_14ab44140;
                    v56 = (uint64_t)v52 + 16 + v53 * 12;
                    v57 = *(uint32_u *)v56;
                    v58 = *(uint32_u *)&g_14ab44130 - 1;
                    v59 = (v57 >> 7) & v58;
                    for (;;) {
                        v60 = ((char *)(v55)) + v59 * 208;
                        v61 = *(uint128_t *)v60;
                        v62 = movemask8x16(v_select8x16(v61, v_neg8x16(v61), v61) & v_ne8x16(v61, 0));
                        if (v62 != 0) break;
                        v59 = ((uint32_t)v59 + 1) & v58;
                    }
                    v63 = ctz32(v62);
                    *(uint8_t *)(((char *)(v60)) + v63) = (uint8_t)v57 & 0x7f;
                    v64 = ((char *)(v60)) + v63 * 12;
                    *(uint32_u *)(((char *)(v64)) + 24) = *(uint32_u *)(v56 + 8);
                    *(uint64_u *)(((char *)(v64)) + 16) = *(uint64_u *)v56;
                    *(uint8_t *)v54 = 128;
                continue_b31:
                    v53 = v53 + 1;
                } while (v53 != 16);
                v52 = ((char *)(v52)) + 208;
            } while ((uint64_t)v52 != (uint64_t)(uint32_t)v16 * 208 + (uint64_t)v17);
        }
        if (((v17 == NULL) | ((void *)v17 == &g_14ab44150)) == 0) {
            sub_144d9c130(((uint64_t)(v17)));
        }
        v16 = *(uint32_u *)&g_14ab44130;
    }
    return;
}

void sub_144c489e0(void *a1)
{
    sub_142910960(*(uint32_u *)(*(uint64_u *)a1 + 152), 13); return;
}

void class_1467076f0::sub_144c48a00()
{
    struct s_144c48a00_32 *v1;
    uint64_t v2;

    v1 = (struct s_144c48a00_32 *)this->f0x8_64;
    if (v1->f0x38_8 == 0) {
        v2 = v1->f0x3c_32;
    } else {
        v2 = sub_141c13070(v1->f0x40_32);
    }
    this->f0x98_32 = v2;
    return;
}
