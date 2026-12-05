#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e499c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000cce0.h"
#include "unsorted/140034d40.h"
#include "unsorted/14003a7d0.h"
#include "unsorted/140057970.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/144dd5810.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144e4a420.h"
#include "unsorted/145026bd0.h"

void sub_144e499c0(struct s_144e499c0_0 *a1, struct s_144e499c0_1 *a2, uint128_t a3, uint64_t a4)
{
    int32_t v1, v31, v32, v34;
    uint8_t v2;
    uint64_t v3, v5, v9, v10, v14, v15, v17, v26;
    struct s_144e49d40_2 *v4;
    uint32_t v6, v8, v11, v12, v18, v19, v22, v27, v28, v30;
    struct s_144e499c0_32 *v7, *v13, *v20, *v21, *v29;
    void *v16;
    v256_t v23, v24, v25;
    bool v33;
    uint8_t local_69;
    uint64_t local_68;
    uint64_t local_60;

    if (((uint32_t)a2->f0x14_16 & 0x7fff) == 0) {
        return;
    }
    v1 = 0;
    v2 = a4;
    do {
        v3 = a2->f0x0_64 + ((int64_t)v1 << 5);
        v4 = *(ptr_u *)(v3 + 16);
        v5 = *(uint64_u *)(v3 + 24);
        if (v4 == NULL) {
            v6 = a1->f0x14_32;
            local_69 = v2;
            if ((v6 & 0x3fff8000) == 0) {
                a1->f0x14_32 = v6 | 0x20000;
                v7 = (struct s_144e499c0_32 *)sub_144dd5cf0(128, 16);
                sub_144dd5ae0(a1->f0x0_64);
                a1->f0x0_64 = (uint64_t)v7;
                a1->f0x14_32 = (a1->f0x14_32 & 0xffff8000) + 1;
                if (v7 != NULL) {
                    v7->f0x10_64 = 0;
                }
                v7->f0x18_64 = v5;
                a1->f0x8_64 = a1->f0x8_64 | ((uint64_t)1 << ((uint8_t)(v5 >> 32) & 0x3f));
                a1->f0x10_32 = a1->f0x10_32 | ((uint32_t)1 << ((uint8_t)v5 & 0x1f));
            } else {
                v8 = v6 & 0x7fff;
                if (v8 == 0) {
                    v9 = (uint64_t)1 << ((uint8_t)(v5 >> 32) & 0x3f);
                    v10 = a1->f0x8_64;
                    v11 = a1->f0x10_32;
                } else {
                    v9 = (uint64_t)1 << ((uint8_t)(v5 >> 32) & 0x3f);
                    v10 = a1->f0x8_64;
                    v12 = a1->f0x10_32;
                    if ((v10 >> ((v5 >> 32) & 0x3f)) & 1 && (v12 >> ((uint32_t)v5 & 0x1f)) & 1) {
                        v13 = (struct s_144e499c0_32 *)a1->f0x0_64;
                        local_68 = v10;
                        local_60 = (uint64_t)v13;
                        v14 = v8;
                        v7 = v13;
                        do {
                            v15 = v14 >> 1;
                            v16 = (void *)v7 + (v15 << 5);
                            v17 = *(uint64_u *)(v16 + 24);
                            v14 = v17 >= v5 ? v15 : ~v15 + v14;
                            v7 = (struct s_144e499c0_32 *)(v17 < v5 ? (uint64_t)v16 + 32 : (uint64_t)v7);
                        } while ((int64_t)v14 > 0);
                        if ((uint64_t)v7 == (uint64_t)v13 + (v8 << 5)) {
                            v11 = v12;
                        } else {
                            if (v7->f0x18_64 == v5) goto L_b16;
                            v11 = v12;
                        }
                    } else {
                        v11 = v12;
                    }
                }
                a1->f0x8_64 = v9 | v10;
                v18 = (v6 & 0x3fffffff) | 0x40000000;
                a1->f0x10_32 = v11 | ((uint32_t)1 << ((uint32_t)v5 & 0x1f));
                if (v8 >= ((v6 >> 15) & 0x7fff)) {
                    v19 = v6 + 0x20000;
                    a1->f0x14_32 = (v18 & 0x40007fff) | (v19 & 0x3fff8000);
                    v20 = (struct s_144e499c0_32 *)sub_144dd5cf0((v19 >> 10) & 0xfffe0, 16);
                    v21 = (struct s_144e499c0_32 *)a1->f0x0_64;
                    v22 = (a1->f0x14_32 << 5) & 0xfffe0;
                    if (v22 != 128) {
                        memcpy(v20, v21, v22);
                    } else {
                        v23 = *(v256_u *)v21;
                        v24 = *(v256_u *)((void *)v21 + 32);
                        v25 = *(v256_u *)((void *)v21 + 64);
                        *(v256_u *)((void *)v20 + 96) = *(v256_u *)((void *)v21 + 96);
                        *(v256_u *)((void *)v20 + 64) = v25;
                        *(v256_u *)((void *)v20 + 32) = v24;
                        *(v256_u *)v20 = v23;
                    }
                    sub_144dd5ae0(a1->f0x0_64);
                    a1->f0x0_64 = (uint64_t)v20;
                    v26 = a1->f0x14_32;
                } else {
                    v26 = v18;
                    v20 = (struct s_144e499c0_32 *)a1->f0x0_64;
                }
                v7 = (void *)v20 + (((uint32_t)v26 & 0x7fff) << 5);
                a1->f0x14_32 = ((uint32_t)v26 & 0xffff8000) | ((uint32_t)(v26 + 1) & 0x7fff);
                if (v20 != NULL) {
                    v7->f0x10_64 = 0;
                }
                v7->f0x18_64 = v5;
            }
        L_b16:
            *(uint128_t *)v7 = *(uint128_t *)v3;
            v2 = v2;
            v27 = a1->f0x14_32;
            if (v27 < 0x40000000) goto continue_b4;
            if ((v27 & 0x7ffe) == 0) {
                v28 = v27;
            } else {
                v29 = (struct s_144e499c0_32 *)a1->f0x0_64;
                v30 = v27 & 0x7fff;
                sub_144e4a420(v29, (void *)v29 + (v30 << 5), v30);
                v28 = a1->f0x14_32;
            }
            a1->f0x14_32 = v28 & 0x3fffffff;
        } else {
            sub_144e49d40(a1, v5, v4, a3, v2);
        }
    continue_b4:
        v31 = v1 + 1;
        v32 = a2->f0x14_32 & 0x7fff;
        v33 = v31 >= v32;
        v34 = v33 ? -1 : v31;
        a2 = v33 ? NULL : a2;
        v1 = v34;
    } while (((v1 != -1) | (v31 < v32)) != 0);
    return;
}

void sub_144e49d40(struct s_144e49d40_0 *a1, uint64_t a2, struct s_144e49d40_2 *a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v3, v6, v21, v22, v25, v30, v31, v33;
    uint64_t v4, v5, v8, v10, v13, v16, v18, v20, v29;
    struct s_144e49d40_32 *v7, *v9, *v15, *v17, *v23, *v24, *v32;
    void *v11, *v19;
    bool v12;
    struct s_144dd5bb0_16 *v14;
    v256_t v26, v27, v28;

    v1 = a5;
    if (a3->f0x10_16 == 0) {
        return;
    }
    v2 = a1->f0x14_32;
    v3 = v2 & 0x7fff;
    if (v3 == 0) {
        if ((v2 & 0x3fff8000) == 0) goto L_b33;
        v4 = (uint64_t)1 << ((uint8_t)(a2 >> 32) & 0x3f);
        v5 = a1->f0x8_64;
    } else {
        v4 = (uint64_t)1 << ((uint8_t)(a2 >> 32) & 0x3f);
        v5 = a1->f0x8_64;
        if ((v5 >> ((a2 >> 32) & 0x3f)) & 1) {
            v6 = ((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & a1->f0x10_32;
            if (v6 != 0) {
                v7 = (struct s_144e49d40_32 *)a1->f0x0_64;
                v8 = v3;
                v9 = v7;
                do {
                    v10 = v8 >> 1;
                    v11 = (void *)v9 + (v10 << 5);
                    v12 = *(uint64_u *)(v11 + 24) >= a2;
                    v8 = v12 ? v10 : ~v10 + v8;
                    v9 = (struct s_144e49d40_32 *)(v12 ? (uint64_t)v9 : (uint64_t)v11 + 32);
                } while ((int64_t)v8 > 0);
                v13 = v3 << 5;
                if ((uint64_t)v9 != (uint64_t)v7 + v13 && v9->f0x18_64 == a2) {
                    v14 = (struct s_144dd5bb0_16 *)v9->f0x10_64;
                    goto L_b11;
                }
                if ((v2 & 0x3fff8000) == 0) goto L_b33;
                if (v6 == 0) goto L_b5;
                v15 = (struct s_144e49d40_32 *)a1->f0x0_64;
                v16 = v3;
                v17 = v15;
                do {
                    v18 = v16 >> 1;
                    v19 = (void *)v17 + (v18 << 5);
                    v20 = *(uint64_u *)(v19 + 24);
                    v16 = v20 >= a2 ? v18 : ~v18 + v16;
                    v17 = (struct s_144e49d40_32 *)(v20 < a2 ? (uint64_t)v19 + 32 : (uint64_t)v17);
                } while ((int64_t)v16 > 0);
                if ((uint64_t)v17 == (uint64_t)v15 + v13) goto L_b5;
                if (v17->f0x18_64 == a2) goto L_b10;
                goto L_b5;
            }
        }
        if ((v2 & 0x3fff8000) == 0) goto L_b33;
    }
L_b5:
    a1->f0x8_64 = v4 | v5;
    a1->f0x10_32 = a1->f0x10_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    v21 = (v2 & 0x3fffffff) | 0x40000000;
    if (v3 >= ((v2 >> 15) & 0x7fff)) {
        v22 = v2 + 0x20000;
        a1->f0x14_32 = (v21 & 0x40007fff) | (v22 & 0x3fff8000);
        v23 = (struct s_144e49d40_32 *)sub_144dd5cf0((v22 >> 10) & 0xfffe0, 16);
        v24 = (struct s_144e49d40_32 *)a1->f0x0_64;
        v25 = (a1->f0x14_32 << 5) & 0xfffe0;
        if (v25 != 128) {
            memcpy(v23, v24, v25);
        } else {
            v26 = *(v256_u *)v24;
            v27 = *(v256_u *)((void *)v24 + 32);
            v28 = *(v256_u *)((void *)v24 + 64);
            *(v256_u *)((void *)v23 + 96) = *(v256_u *)((void *)v24 + 96);
            *(v256_u *)((void *)v23 + 64) = v28;
            *(v256_u *)((void *)v23 + 32) = v27;
            *(v256_u *)v23 = v26;
        }
        sub_144dd5ae0(a1->f0x0_64);
        a1->f0x0_64 = (uint64_t)v23;
        v29 = a1->f0x14_32;
    } else {
        v29 = v21;
        v23 = (struct s_144e49d40_32 *)a1->f0x0_64;
    }
    v17 = (void *)v23 + (((uint32_t)v29 & 0x7fff) << 5);
    a1->f0x14_32 = ((uint32_t)v29 & 0xffff8000) | ((uint32_t)(v29 + 1) & 0x7fff);
    if (v23 != NULL) {
        v17->f0x10_64 = 0;
    }
    v17->f0x18_64 = a2;
    goto L_b10;
L_b33:
    a1->f0x14_32 = v2 | 0x20000;
    v17 = (struct s_144e49d40_32 *)sub_144dd5cf0(128, 16);
    sub_144dd5ae0(a1->f0x0_64);
    a1->f0x0_64 = (uint64_t)v17;
    a1->f0x14_32 = (a1->f0x14_32 & 0xffff8000) + 1;
    if (v17 != NULL) {
        v17->f0x10_64 = 0;
    }
    v17->f0x18_64 = a2;
    a1->f0x8_64 = a1->f0x8_64 | ((uint64_t)1 << ((uint8_t)(a2 >> 32) & 0x3f));
    a1->f0x10_32 = a1->f0x10_32 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
L_b10:
    v14 = (struct s_144dd5bb0_16 *)sub_144dd5bb0(a3->f0x12_16, a3->f0x16_16);
    sub_144dd5ae0(v17->f0x10_64);
    v17->f0x10_64 = (uint64_t)v14;
L_b11:
    sub_144e4a0d0(v14, a3, a4, v1);
    v30 = a1->f0x14_32;
    if (v30 >= 0x40000000) {
        if ((v30 & 0x7ffe) == 0) {
            v31 = v30;
        } else {
            v32 = (struct s_144e49d40_32 *)a1->f0x0_64;
            v33 = v30 & 0x7fff;
            sub_144e4a420(v32, (void *)v32 + (v33 << 5), v33);
            v31 = a1->f0x14_32;
        }
        a1->f0x14_32 = v31 & 0x3fffffff;
    }
    return;
}

void sub_144e4a0d0(struct s_144e4a0d0_0 *a1, struct s_144e4a0d0_1 *a2, uint128_t a3, uint8_t a4)
{
    uint16_t v1, v10, v14, v23, v24, v27, v28;
    void *v2, *v3, *v11, *v17, *v19, *v25, *v26, *v32, *v38, *v39;
    v256_t v4, v7;
    uint128_t v5, v6, v8, v9;
    uint64_t v12, v13, v15, v18, v30, v31, v33, v34, v35, v36, v37;
    uint32_t v16, v20, v29;
    int32_t v21;
    struct s_144e4a0d0_33 *v22;
    uint8_t local_81;
    uint64_t local_80;
    uint8_t local_78[16];

    if (a1->f0x10_16 == 0) {
        if (a1->f0x14_16 == 0) {
            a1->f0x10_16 = a2->f0x10_16;
            a1->f0x14_16 = a2->f0x14_16;
            memcpy(a1->f0x0_64, a2->f0x0_64, (uint32_t)a1->f0x12_16 << 5);
            v1 = a1->f0x16_16;
            v2 = (void *)a2->f0x8_64;
            v3 = (void *)a1->f0x8_64;
            if (v1 != 4) {
                if (v1 != 8) {
                    memcpy(v3, v2, (uint32_t)v1 << 3);
                } else {
                    v4 = *(v256_u *)v2;
                    *(v256_u *)(v3 + 32) = *(v256_u *)(v2 + 32);
                    v5 = trunc128_256(v4);
                    v6 = extract128_256(v4, 128);
                    *(v256_u *)v3 = concat256_128(v6, v5);
                }
            } else {
                v7 = *(v256_u *)v2;
                v8 = trunc128_256(v7);
                v9 = extract128_256(v7, 128);
                *(v256_u *)v3 = concat256_128(v9, v8);
            }
            if (!f32_lessgreater(as_f32((uint32_t)a3), 1.0f) && !f32_unordered(as_f32((uint32_t)a3), 1.0f)) {
                return;
            }
            v10 = a1->f0x10_16;
            if (v10 == 0) {
                return;
            }
            v11 = (void *)a1->f0x0_64;
            v12 = 0;
            for (;;) {
                v13 = (uint64_t)v11 + v12 + 16;
                *(float_u *)v13 = as_f32((uint32_t)a3) * *(float_u *)v13;
                v12 = v12 + 32;
                if ((uint32_t)v10 << 5 == v12) {
                    return;
                }
            }
        }
    }
    v14 = a2->f0x14_16;
    local_81 = a4;
    if (v14 == 0) {
        return;
    }
    v15 = 0;
    v16 = 0;
    for (;;) {
        v17 = (void *)a2->f0x8_64;
        v18 = v15 << 3;
        v19 = v17 + v18;
        v20 = *(uint32_u *)v19;
        sub_144e4a390(a1->f0x8_64, a1->f0x14_16, local_78, v20);
        v21 = *(uint32_u *)local_78;
        local_80 = (uint64_t)v17;
        if (v21 < 0) {
            v22 = (struct s_144e4a0d0_33 *)sub_144dd6680(a1, v20);
            v23 = *(uint16_u *)(v19 + 4);
            v22->f0x4_16 = v23;
            sub_145029230(a1, v23);
            v24 = v22->f0x4_16;
            v25 = (void *)(((uint64_t)v16 << 5) + a2->f0x0_64);
            v26 = (void *)(((uint32_t)a1->f0x10_16 << 5) + a1->f0x0_64);
            if (v24 == 1) {
                *(v256_u *)v26 = *(v256_u *)v25;
            } else {
                memcpy(v26, v25, (uint32_t)v24 << 5);
            }
            v27 = v22->f0x4_16;
            if (f32_lessgreater(as_f32((uint32_t)a3), 1.0f) || f32_unordered(as_f32((uint32_t)a3), 1.0f)) {
                v28 = a1->f0x10_16;
                if (v27 == 0) {
                    v29 = v28;
                } else {
                    v30 = a1->f0x0_64 + ((uint32_t)v28 << 5) + 16;
                    v31 = 0;
                    do {
                        v32 = (void *)(v30 + v31);
                        *(float_u *)v32 = as_f32((uint32_t)a3) * *(float_u *)v32;
                        v31 = v31 + 32;
                    } while ((uint32_t)v27 << 5 != v31);
                    v29 = v28;
                }
            } else {
                v29 = a1->f0x10_16;
            }
            a1->f0x10_16 = v29 + v27;
        } else {
            v33 = *(uint64_u *)&local_78[8] + 4;
            if (*(uint16_u *)v33 != 0) {
                v34 = (uint64_t)v16 << 5;
                v35 = (uint64_t)(uint32_t)v21 << 5;
                v36 = 0;
                do {
                    v37 = a2->f0x0_64 + v34;
                    if (*(uint64_u *)(v37 + 24) == 0) goto continue_b16;
                    v38 = (void *)(a1->f0x0_64 + v35);
                    if (*(uint64_u *)(v38 + 24) == 0) {
                        *(v256_u *)v38 = *(v256_u *)v37;
                        if (f32_lessgreater(as_f32((uint32_t)a3), 1.0f) || f32_unordered(as_f32((uint32_t)a3), 1.0f)) {
                            v39 = v38 + 16;
                            *(float_u *)v39 = as_f32((uint32_t)a3) * *(float_u *)v39;
                        }
                    } else {
                        sub_144e4a3d0(*(uint32_u *)(v37 + 4), *(uint32_u *)(v37 + 16), v38, a3, local_81);
                    }
                continue_b16:
                    v36 = v36 + 1;
                    v34 = v34 + 32;
                    v35 = v35 + 32;
                } while (v36 < *(uint16_u *)v33);
            }
        }
        v15 = v15 + 1;
        v16 = v16 + *(uint16_u *)(local_80 + v18 + 4);
        if (v15 >= a2->f0x14_16) {
            return;
        }
    }
}

int32_t sub_144e4a390(uint64_t a1, uint16_t a2, struct s_144e4a390_2 *a3, uint32_t a4)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (a2 != 0) {
        v1 = 0;
        v2 = a2;
        do {
            if (*(uint32_u *)a1 == a4) {
                v3 = v1;
                goto L_b6;
            }
            v1 = v1 + *(uint16_u *)(a1 + 4);
            v2 = v2 - 1;
            a1 = a1 + 8;
        } while (v2 != 0);
    }
    v3 = 0xffffffff;
    a1 = 0;
L_b6:
    a3->f0x0_32 = v3;
    a3->f0x8_64 = a1;
    return v3;
}

void sub_144e4a3d0(uint32_t a1, float a2, struct s_144e4a3d0_2 *a3, float a4, uint8_t a5)
{
    uint32_t v1;
    bool v2;

    if (a5 != 0) {
        return;
    }
    v1 = a3->f0x4_32;
    if (v1 == a1) {
        a3->f0x10_f32 = f32_min_x86(f32_fma(a2, a4, a3->f0x10_f32), 1.0f);
        return;
    }
    v2 = a1 == 0;
    if ((v2 | (v1 == 0)) != 0) {
        if (v2) {
            a3->f0x10_f32 = f32_min_x86(f32_fma(a2, a4, a3->f0x10_f32), 1.0f);
            return;
        }
    } else if (!(a2 * a4 > a3->f0x10_f32)) {
        a3->f0x10_f32 = f32_min_x86(f32_fma(a2, a4, a3->f0x10_f32), 1.0f);
        return;
    }
    a3->f0x4_32 = a1;
    a3->f0x10_f32 = f32_min_x86(f32_fma(a2, a4, a3->f0x10_f32), 1.0f);
    return;
}
