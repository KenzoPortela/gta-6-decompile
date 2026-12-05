#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145099c80.h"
#include "unsorted/140019db0.h"
#include "unsorted/1400400b0.h"
#include "unsorted/140137420.h"
#include "unsorted/1401db7a0.h"
#include "unsorted/1401f17e0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/144d9f8d0.h"
#include "unsorted/145099f80.h"

uint64_t sub_145099c80(struct class_1463de920 *a1)
{
    uint64_t v1, v2, v3, v6, v7, v8, v16, v17, v25, v26;
    struct s_145099c80_32 *v4;
    uint32_t v5, v11, v15, v20, v24, v29;
    void *v9, *v18, *v27;
    struct s_145099c80_33 *v10;
    uint8_t v12, v13, v14, v21, v22, v23, v30, v31, v32;
    struct s_145099c80_34 *v19;
    struct s_145099c80_35 *v28;

    v1 = sub_1401f1800();
    a1->f0x2bc0_8 = (a1->f0x2bc0_8 & 0xf7) | ((uint8_t)v1 << 3);
    v2 = a1->f0xc_32;
    v3 = (int64_t)*(int32_u *)&g_14a210d10 * 1352 + (uint64_t)g_1497dfe58 + v2 * 24 + 528;
    v4 = *(ptr_u *)v3;
    v5 = v4->f0x474_32;
    if (v5 == 0) {
        v6 = v2 * 3;
    } else {
        v7 = 0;
        do {
            v8 = v4->f0x478_64;
            v9 = (void *)(v8 + v7);
            v10 = *(ptr_u *)(v9 + 8);
            if (v10 != NULL) {
                v11 = ctz32((uint32_t)*(uint16_u *)(v9 + 30) & 0x1f);
                v12 = v10->f0x138_8;
                if (v12 == 22 || v12 != 0) {
                    v8 = sub_145099ec0(v10, v11);
                } else {
                    v8 = sub_145099f50(v10, v11);
                }
                if ((uint8_t)v8 != 0) {
                    v13 = v10->f0x128_8;
                    if ((v13 & 1) == 0) {
                        v8 = (v8 & 0xffffffffffffff00) | v13;
                    } else {
                        a1->f0x2bc0_8 = a1->f0x2bc0_8 | 8;
                        v8 = (v8 & 0xffffffffffffff00) | v10->f0x128_8;
                    }
                    if (((uint8_t)v8 & 2) != 0) {
                        a1->f0x2bc0_8 = a1->f0x2bc0_8 | 0x10;
                    }
                }
            }
            v14 = ~a1->f0x2bc0_8;
            v6 = (v8 & 0xffffffffffffff00) | v14;
            if ((v14 & 0x18) == 0) {
                return v6;
            }
            v7 = v7 + 32;
        } while ((uint64_t)v5 << 5 != v7);
        v4 = *(ptr_u *)v3;
    }
    v15 = v4->f0x414_32;
    if (v15 != 0) {
        v16 = 0;
        do {
            v17 = v4->f0x418_64;
            v18 = (void *)(v17 + v16);
            v19 = *(ptr_u *)(v18 + 8);
            if (v19 != NULL) {
                v20 = ctz32((uint32_t)*(uint16_u *)(v18 + 30) & 0x1f);
                v21 = v19->f0x138_8;
                if (v21 == 22 || v21 != 0) {
                    v17 = sub_145099ec0(v19, v20);
                } else {
                    v17 = sub_145099f50(v19, v20);
                }
                if ((uint8_t)v17 != 0) {
                    v22 = v19->f0x128_8;
                    if ((v22 & 1) == 0) {
                        v17 = (v17 & 0xffffffffffffff00) | v22;
                    } else {
                        a1->f0x2bc0_8 = a1->f0x2bc0_8 | 8;
                        v17 = (v17 & 0xffffffffffffff00) | v19->f0x128_8;
                    }
                    if (((uint8_t)v17 & 2) != 0) {
                        a1->f0x2bc0_8 = a1->f0x2bc0_8 | 0x10;
                    }
                }
            }
            v23 = ~a1->f0x2bc0_8;
            v6 = (v17 & 0xffffffffffffff00) | v23;
            if ((v23 & 0x18) == 0) {
                return v6;
            }
            v16 = v16 + 32;
        } while ((uint64_t)v15 << 5 != v16);
        v4 = *(ptr_u *)v3;
    }
    v24 = v4->f0x654_32;
    if (v24 == 0) {
        return v6;
    }
    v25 = 0;
    for (;;) {
        v26 = v4->f0x658_64;
        v27 = (void *)(v26 + v25);
        v28 = *(ptr_u *)(v27 + 8);
        if (v28 != NULL) {
            v29 = ctz32((uint32_t)*(uint16_u *)(v27 + 30) & 0x1f);
            v30 = v28->f0x138_8;
            if (v30 == 22 || v30 != 0) {
                v26 = sub_145099ec0(v28, v29);
            } else {
                v26 = sub_145099f50(v28, v29);
            }
            if ((uint8_t)v26 != 0) {
                v31 = v28->f0x128_8;
                if ((v31 & 1) == 0) {
                    v26 = (v26 & 0xffffffffffffff00) | v31;
                } else {
                    a1->f0x2bc0_8 = a1->f0x2bc0_8 | 8;
                    v26 = (v26 & 0xffffffffffffff00) | v28->f0x128_8;
                }
                if (((uint8_t)v26 & 2) != 0) {
                    a1->f0x2bc0_8 = a1->f0x2bc0_8 | 0x10;
                }
            }
        }
        v32 = ~a1->f0x2bc0_8;
        if ((v32 & 0x18) == 0) {
            return (v26 & 0xffffffffffffff00) | v32;
        }
        v6 = v25 + 32;
        if (((uint64_t)v24 << 5) - 32 != v25) {
            v25 = v6;
        } else {
            break;
        }
    }
    return v6;
}

int32_t sub_145099ec0(struct s_145099ec0_0 *a1, uint32_t a2)
{
    if (((uint8_t)(((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & a1->f0x12b_8) & 0xf) == 0) {
        if ((uint8_t)sub_145099f10(a1, a2) == 0) {
            return 0;
        }
    }
    return sub_145099f80(a1);
}

int8_t sub_145099f10(struct s_145099f10_0 *a1, uint32_t a2)
{
    uint128_t v1;

    if (a1->f0x8_64 != 0 && (a1->f0x124_8 & 1) != 0) {
        v1 = sub_144d9f8d0(a1->f0x118_16);
        if (as_f32((uint32_t)v1) > 0.0f) {
            return a2 == 0;
        }
    }
    return 0;
}

int32_t sub_145099f50(struct s_145099f50_0 *a1, int64_t a2)
{
    if (((uint8_t)(((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & a1->f0x12b_8) & 0xf) != 0) {
        return sub_1401dbf20(a1, a2);
    }
    return 0;
}
