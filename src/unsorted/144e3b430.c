#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e3b430.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140008c80.h"
#include "unsorted/14000ed20.h"
#include "unsorted/140014650.h"
#include "unsorted/140014c20.h"
#include "unsorted/140014c60.h"
#include "unsorted/140019d10.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140035fd0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140086590.h"
#include "unsorted/140088c70.h"
#include "unsorted/14016cf40.h"
#include "unsorted/1401ef610.h"
#include "unsorted/14212ab90.h"
#include "unsorted/14436b190.h"
#include "unsorted/1443702a0.h"
#include "unsorted/144770b20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144da64a0.h"
#include "unsorted/144dc9ca0.h"
#include "unsorted/144dc9f90.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e28db0.h"

uint64_t sub_144e3b430(struct class_1463d2470 *a1, struct s_144e3b9b0_0 *a2, struct s_144e3bae0_0 *a3, struct s_144e3b430_3 *a4, uint64_t a5)
{
    struct s_144d9e2f0_0 *v1;
    uint64_t v2, v9, v10, v11, v13, v14, v15, v16, v17, v18, v26, v29, v30, v31, v36, v37;
    float v3;
    uint8_t v4, v28;
    uint32_t v5, v7, v20, v22, v23, v25, v27, v32, v33, v35;
    struct s_144e3b430_34 *v6;
    struct s_144e3b430_36 *v8;
    struct s_144e3b430_35 *v12;
    struct s_144e3b430_32 *v19;
    struct s_144e3b980_0 *v21;
    void *v24, *v34;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_70[16];

    local_84 = 0;
    local_7c = 0;
    local_80 = 0x3f800000;
    v1 = (struct s_144d9e2f0_0 *)sub_144e3bae0(a3, &local_84, &local_7c, &local_80);
    sub_140008c80(v1, local_70);
    v2 = sub_144da4370(*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 573));
    v3 = as_f32(local_80);
    if ((uint8_t)v2 == 0) {
        v4 = 0;
    } else {
        v4 = !(v3 > 0.001f);
    }
    if (v4 != 0) {
        return v2;
    }
    v5 = local_7c;
    local_78 = 0;
    sub_144e3b8d0(a2, v5, &local_78);
    if ((int32_t)sub_144e3b8c0(v1) < 2) {
        v6 = (struct s_144e3b430_34 *)a5;
        v7 = a1->f0x6b0_32;
        if (v7 == 0x13187d06) {
            v8 = *(ptr_u *)&local_70[8];
            if (v8 != NULL) {
                v9 = v8->f0x8_64;
                v10 = (uint64_t)v8->f0x4_32 & 0x7fffffff;
                if (v10 != 0) {
                    v11 = 0;
                    do {
                        if (*(uint32_u *)((v9 != 1 ? v9 + (uint64_t)v8 + 8 : 0) + v11) == 0x13187d06) goto L_144e3b80f;
                        v11 = v11 + 4;
                    } while (v10 << 2 != v11);
                }
            }
            v2 = sub_1443702a0(v6->f0x78_64, v8);
            if ((uint8_t)v2 != 0) {
                return v2;
            }
        } else {
            if (v7 == 0xa96169d7) {
                v12 = *(ptr_u *)&local_70[8];
                if (v12 != NULL) {
                    v13 = v12->f0x8_64;
                    v14 = (uint64_t)v12->f0x4_32 & 0x7fffffff;
                    if (v14 != 0) {
                        v15 = 0;
                        for (;;) {
                            if (*(uint32_u *)((v13 != 1 ? v13 + (uint64_t)v12 + 8 : 0) + v15) == 0xa96169d7) {
                                sub_14212ab90(a4, v1, &local_80, &local_84, &local_7c, &local_78);
                                break;
                            }
                            v15 = v15 + 4;
                            if (v14 << 2 == v15) break;
                        }
                        v16 = v12->f0x8_64;
                        v17 = (uint64_t)v12->f0x4_32 & 0x7fffffff;
                        if (v17 != 0) {
                            v18 = 0;
                            do {
                                if (*(uint32_u *)((v16 != 1 ? (uint64_t)&v12->f0x8_64 + v16 : 0) + v18) == 0x13187d06) goto L_b57;
                                v18 = v18 + 4;
                            } while (v17 << 2 != v18);
                        }
                    }
                }
                v2 = sub_1443702a0(v6->f0x78_64, v12);
                if ((uint8_t)v2 != 0) {
                    return v2;
                }
            L_b57:
                a4 = (struct s_144e3b430_3 *)sub_144e3b8e0(a1, 3);
                local_90 = (uint64_t)&local_78;
                local_98 = (uint64_t)&local_7c;
                v2 = sub_14212ab90(a4, v1, &local_80, &local_84, local_98, local_90);
                return v2;
            }
            v2 = sub_140036cb0(*(uint64_u *)&local_70[8], (a1->f0x6c0_8 & 1) != 0 ? 0x2092e6c5 : v7);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
        }
    L_144e3b80f:
        local_90 = (uint64_t)&local_78;
        local_98 = (uint64_t)&local_7c;
        v2 = sub_14212ab90(a4, v1, &local_80, &local_84, local_98, local_90);
        return v2;
    }
    v19 = *(ptr_u *)&local_70[8];
    v20 = a1->f0x6b0_32;
    v21 = (struct s_144e3b980_0 *)sub_140036cb0(v19, (a1->f0x6c0_8 & 1) == 0 ? v20 : 0x2092e6c5);
    if ((uint8_t)(uint64_t)v21 != 0) {
        v22 = a4->f0x4_32;
        if (v22 == a4->f0x0_32) {
            v23 = (v22 > 1 ? v22 >> 1 : 1) + v22;
            v24 = (void *)sub_144d9c140(8, ((uint64_t)v23 << 3) + ((uint64_t)v23 << 5));
            v25 = a4->f0x4_32;
            if (v25 != 0) {
                memcpy(v24, a4->f0x8_64, ((uint64_t)v25 << 3) + ((uint64_t)v25 << 5));
            }
            v26 = a4->f0x8_64;
            if (v26 != 0) {
                sub_144d9c130(v26);
            }
            a4->f0x8_64 = (uint64_t)v24;
            a4->f0x0_32 = v23;
            v21 = (struct s_144e3b980_0 *)(uint64_t)a4->f0x4_32;
        } else {
            v21 = (struct s_144e3b980_0 *)(uint64_t)v22;
            v24 = (void *)a4->f0x8_64;
        }
        a4->f0x4_32 = (uint64_t)v21 + 1;
        if (v24 != NULL) {
            v21 = (struct s_144e3b980_0 *)sub_144e3b980(v24 + (uint64_t)(uint32_t)(uint64_t)v21 * 40, v1, v3, local_84, v5, local_78);
        }
        v27 = a1->f0x6b0_32;
    } else {
        v27 = v20;
    }
    v28 = v27 != 0xa96169d7;
    if (((v19 == NULL) | v28) != 0) {
        return ((uint64_t)v21 & 0xffffffffffffff00) | v28;
    }
    v29 = v19->f0x8_64;
    if (v29 == 1) {
        v2 = 0;
    } else {
        v2 = v29 + (uint64_t)v19 + 8;
    }
    v30 = (uint64_t)v19->f0x4_32 & 0x7fffffff;
    if (v30 == 0) {
        return v2;
    }
    v31 = 0;
    while (*(uint32_u *)(v2 + v31) != 0x13187d06) {
        v31 = v31 + 4;
        if (v30 << 2 == v31) {
            return v2;
        }
    }
    v2 = sub_144e3b8e0(a1, 3);
    v32 = *(uint32_u *)(v2 + 4);
    if (v32 == *(uint32_u *)v2) {
        v33 = (v32 > 1 ? v32 >> 1 : 1) + v32;
        v34 = (void *)sub_144d9c140(8, ((uint64_t)v33 << 3) + ((uint64_t)v33 << 5));
        v35 = *(uint32_u *)(v2 + 4);
        if (v35 != 0) {
            memcpy(v34, *(uint64_u *)(v2 + 8), ((uint64_t)v35 << 3) + ((uint64_t)v35 << 5));
        }
        v36 = *(uint64_u *)(v2 + 8);
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
        *(ptr_u *)(v2 + 8) = v34;
        *(uint32_u *)v2 = v33;
        v37 = *(uint32_u *)(v2 + 4);
    } else {
        v37 = v32;
        v34 = *(ptr_u *)(v2 + 8);
    }
    *(uint32_u *)(v2 + 4) = v37 + 1;
    if (v34 != NULL) {
        v2 = sub_144e3b980(v34 + (uint64_t)(uint32_t)v37 * 40, v1, v3, local_84, v5, local_78);
    }
    return v2;
}

int32_t sub_144e3b8c0(struct s_144da64b0_0 *a1)
{
    return sub_144e3b8f0(a1);
}

void sub_144e3b8d0(struct s_144e3b9b0_0 *a1, uint32_t a2, void *a3)
{
    sub_144e3b9b0(a1, a2, a3); return;
}

void *sub_144e3b8e0(struct class_1463d2470 *a1, int32_t a2)
{
    return (void *)a1 + ((int64_t)a2 << 4) + 1600;
}

int32_t sub_144e3b8f0(struct s_144da64b0_0 *a1)
{
    uint64_t local_8;

    sub_144debac0(&local_8, sub_140019d10(a1, 0x68c27e33));
    return sub_144e3b920(local_8, 3);
}

int32_t sub_144e3b920(struct s_144e3b920_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if ((uint8_t)sub_144e3b950(a1) != 0) {
        v1 = a1->f0x8_32;
    } else {
        v1 = a2;
    }
    return v1;
}

int8_t sub_144e3b950(struct s_144e3b950_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144d9db40(a1);
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0x4_8 == 2;
    } else {
        v2 = 0;
    }
    return v2;
}

struct s_144e3b980_0 *sub_144e3b980(struct s_144e3b980_0 *a1, void *a2, float a3, float a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a6;
    v2 = a5;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = v1;
    a1->f0x18_32 = as_u32(a3);
    a1->f0x1c_32 = as_u32(a4);
    a1->f0x20_32 = v2;
    return a1;
}

void sub_144e3b9b0(struct s_144e3b9b0_0 *a1, uint32_t a2, void *a3)
{
    uint8_t v1;
    void *v2;
    uint64_t local_40;

    v1 = a1->f0x18_8;
    if ((v1 & 4) == 0) {
        if ((v1 & 8) == 0) {
            sub_144e3ba50(a1, a2, a3); return;
        }
        sub_144770b20(a1->f0x10_64, &local_40, a2, 28);
        v2 = (void *)local_40;
    } else {
        sub_144dc9d50(a1->f0x10_64, &local_40, a2, 28);
        v2 = (void *)local_40;
    }
    if (v2 != NULL) {
        sub_144e3ba40(*(uint64_u *)v2, a3);
        return;
    }
    sub_144e3ba50(a1, a2, a3); return;
}

void sub_144e3ba40(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = a1;
    return;
}

int8_t sub_144e3ba50(struct s_144e3ba50_0 *a1, uint32_t a2, void *a3)
{
    struct s_144e3ba50_32 *v1;
    uint32_t v2, v3;
    struct s_144e3ba50_33 *v4;
    uint64_t v5;
    uint128_t local_38;

    if ((a1->f0x18_8 & 2) == 0) {
        return 0;
    }
    v1 = (struct s_144e3ba50_32 *)sub_144dc9f90(a1->f0x0_64);
    v2 = a1->f0x1c_32;
    if (v2 != 0) {
        v3 = a1->f0x20_32;
        if (v3 != 0 && (int16_t)v1->f0x2a_16 <= -1) {
            local_38 = insert128((uint128_t)v2, v3, 32, 32);
            v4 = (struct s_144e3ba50_33 *)sub_14000ed20(v1, a2, 28, &local_38);
            if (v4 != NULL) {
                v5 = v4->f0x10_64;
                *(uint64_u *)a3 = v5;
                return 1;
            }
        }
    }
    v4 = (struct s_144e3ba50_33 *)sub_144e28fc0(v1, a2, 28);
    if (v4 != NULL) {
        v5 = v4->f0x10_64;
        *(uint64_u *)a3 = v5;
        return 1;
    }
    return 0;
}

struct s_144e3bae0_16 *sub_144e3bae0(struct s_144e3bae0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_144e3bae0_16 *v1;
    float v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    bool v5, v15;

    v1 = (struct s_144e3bae0_16 *)a1->f0x18_64;
    v2 = a1->f0x8_f32;
    v3 = v1->f0x4c_f32;
    v4 = v1->f0x48_f32;
    v5 = !(v3 >= v4);
    if (0.0f > a1->f0xc_f32 || v5) {
        if (v4 > v2 || v5 || v4 > v3) {
            if (v4 > v3) {
                v6 = v3 + 1.0f;
                if (!(v3 > v2)) {
                    v7 = v2;
                } else {
                    v7 = v2 + 1.0f;
                }
            } else {
                v7 = v2;
                v6 = v3;
            }
            if (v7 >= v4 && v6 >= v7) {
                v8 = v6 - v4;
                if (v8 != 0.0f) {
                    v9 = (v7 - v4) / v8;
                    goto L_b5;
                }
            }
            if (v5) {
                v10 = v4;
            } else {
                v10 = v4 + 1.0f;
            }
            if (v5) {
                v11 = v2;
            } else {
                v11 = v2 + 1.0f;
            }
            v12 = (v10 + v3) * 0.5f;
            if (!(v4 > v2)) {
                v9 = as_f32((uint32_t)-(int32_t)(v2 < v12) & 0x3f800000);
            } else {
                v9 = as_f32((uint32_t)-(int32_t)(v11 < v12) & 0x3f800000);
            }
        } else if (!(v2 >= v4)) {
            v9 = as_f32((uint32_t)-(int32_t)(v2 < (v4 + 1.0f + v3) * 0.5f) & 0x3f800000);
        } else if (!(v3 >= v2)) {
            v9 = as_f32((uint32_t)-(int32_t)(v2 < (v4 + 1.0f + v3) * 0.5f) & 0x3f800000);
        } else {
            v13 = v3 - v4;
            if (v13 != 0.0f) {
                v9 = (v2 - v4) / v13;
            } else {
                v9 = as_f32((uint32_t)-(int32_t)(v2 < (v4 + 1.0f + v3) * 0.5f) & 0x3f800000);
            }
        }
    } else {
        v14 = v3 - v4;
        v15 = v4 > v2;
        if (v15 || ((uint8_t)v_fcmp_uge32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v2)) & (uint8_t)v_fcmp_une32x4((uint128_t)as_u32(v14), 0) & 1) == 0) {
            if (v15) {
                v9 = 0.0f;
            } else {
                v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < v2), 0x3f800000, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 == 0.0f), 0x3f800000, (uint128_t)as_u32((v2 - v4) / v14))));
            }
        } else {
            v9 = (v2 - v4) / v14;
        }
    }
L_b5:
    *(float_u *)a2 = v9;
    *(uint32_u *)a3 = a1->f0x0_32;
    *(uint32_u *)a4 = a1->f0x10_32;
    return v1;
}
