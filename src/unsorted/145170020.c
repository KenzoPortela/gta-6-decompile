#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145170020.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002e380.h"
#include "unsorted/140051d40.h"
#include "unsorted/140076200.h"
#include "unsorted/140086830.h"
#include "unsorted/1400955c0.h"
#include "unsorted/1402a40c0.h"
#include "unsorted/1402a4170.h"
#include "unsorted/1402a41a0.h"
#include "unsorted/14048ec90.h"
#include "unsorted/144bacec0.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e98ab0.h"
#include "unsorted/145033d30.h"
#include "unsorted/14507cd50.h"
#include "unsorted/1450efd40.h"

uint64_t sub_145170020(struct s_145170020_0 *a1, uint128_t a2, struct s_145170020_2 *a3, struct s_145170020_3 *a4, uint64_t a5)
{
    uint64_t v1, v27, v33, v38, v41, v47, v52;
    uint32_t v2, v10, v22, v29, v32, v35, v36, v43, v46, v49, v50;
    void *v3, *v8, *v19, *v20;
    uint8_t v4, v9, v11, v12, v21, v23, v24, v25, v26, v28, v30, v31, v40, v42, v44, v45;
    struct s_145170020_32 *v5, *v6, *v7, *v13, *v39;
    int32_t v14, v16;
    int64_t v15;
    uint16_t v17, v34, v48;
    struct s_145170020_33 *v18;
    bool v37, v51;
    uint8_t local_68;
    uint8_t local_60;
    uint8_t local_5f;
    uint8_t local_5e;
    uint8_t local_5d;
    uint8_t local_5c;
    uint8_t local_5b;
    uint8_t local_5a;
    uint8_t local_59;

    v1 = a1->f0x20_64;
    v2 = a1->f0x1c_32;
    v3 = (void *)a5;
    a1->f0x1c_32 = v2 + 1;
    *(ptr_u *)(v1 + ((uint64_t)v2 << 3)) = a3;
    v4 = a3->f0x5a_8;
    if (v4 == 2) {
        a1->f0x10_32 = a1->f0x10_32 + 1;
        v5 = NULL;
        v6 = (struct s_145170020_32 *)a3->f0x0_64;
    } else {
        if (v4 > 2) {
            if (v4 == 3) {
                v7 = (struct s_145170020_32 *)a3->f0x0_64;
                if (v7 == NULL) {
                    return v1;
                }
                v8 = (void *)v7->f0x0_64;
                local_68 = 1;
                VTCALL(v8, 15)(v7, &local_59, &local_5a);
                v9 = local_59;
                v10 = a1->f0x70_32;
                a1->f0x70_8 = (uint8_t)v10 > v9 ? v10 : (uint32_t)v9;
                v11 = local_5a;
                v12 = a1->f0x71_8;
                a1->f0x71_8 = v12 > v11 ? (uint32_t)v12 : (uint32_t)v11;
                if (v9 >= v11 || a3->f0x5a_8 != 3) {
                    return v12;
                }
                *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
                return v12;
            }
            if (v4 == 4) {
                a1->f0x82_16 = a1->f0x82_16 + 1;
            }
            v13 = (struct s_145170020_32 *)a3->f0x0_64;
            v14 = v13->f0x24_32;
            if (v14 < 1) {
                return v1;
            }
            v15 = 0;
            v16 = v14;
            do {
                v17 = *(uint16_u *)(v13->f0x28_64 + (v15 << 1));
                v18 = (struct s_145170020_33 *)sub_145033d30();
                v19 = (void *)sub_14507deb0(*(uint64_u *)(v18->f0x8_64 + v17 * v18->f0x14_32 + 56));
                if (v19 == NULL) goto continue_b38;
                v20 = *(ptr_u *)v19;
                VTCALL(v20, 15)(v19, &local_5b, &local_5c, v20, 1);
                v21 = local_5b;
                v22 = a1->f0x70_32;
                a1->f0x70_8 = (uint8_t)v22 > v21 ? v22 : (uint32_t)v21;
                v23 = local_5c;
                v24 = a1->f0x71_8;
                a1->f0x71_8 = v24 > v23 ? (uint32_t)v24 : (uint32_t)v23;
                if (v21 < v23 && a3->f0x5a_8 == 3) {
                    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
                }
                v16 = v13->f0x24_32;
            continue_b38:
                v15 = v15 + 1;
                v1 = v16;
            } while (v15 < (int64_t)v1);
            return v1;
        }
        v25 = a3->f0x18_8;
        v1 = (v1 & 0xffffffffffffff00) | v25;
        if ((v25 & 1) != 0) {
            v6 = (struct s_145170020_32 *)a3->f0x0_64;
            v5 = v6;
        } else if ((v25 & 2) != 0) {
            v5 = (struct s_145170020_32 *)a3->f0x8_64;
            v6 = (struct s_145170020_32 *)a3->f0x0_64;
        } else {
            v5 = NULL;
            v6 = (struct s_145170020_32 *)a3->f0x0_64;
        }
    }
    if (v6 != NULL) {
        v26 = (v5 != v6) & (v4 != 2);
        v27 = *(uint64_u *)(v6->f0x0_64 + 120);
        if (v27 != (uint64_t)class_14651c380__vf15) {
            if (v27 != (uint64_t)class_146535930__vf15) {
                local_68 = v26;
                ((fn_t)v27)(v6, &local_5f, &local_60);
            } else {
                local_68 = 0;
                class_146535930__vf15((struct class_146535930 *)v6, &local_5f, &local_60, a2);
            }
        } else {
            local_68 = 0;
            class_14651c380__vf15((struct class_14651c380 *)(uint64_t)160, &local_5f, &local_60);
        }
        v28 = local_5f;
        v29 = a1->f0x70_32;
        a1->f0x70_8 = (uint8_t)v29 > v28 ? v29 : (uint32_t)v28;
        v30 = local_60;
        v31 = a1->f0x71_8;
        a1->f0x71_8 = v31 > v30 ? (uint32_t)v31 : (uint32_t)v30;
        if (v28 < v30 && a3->f0x5a_8 == 3) {
            *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        }
        if (v4 != 0) {
            v1 = v31;
        } else if (v26 != 1 || (v6->f0x1d_8 & 0x20) == 0) {
            v1 = v31;
        } else {
            v32 = v6->f0x10_32;
            v1 = (uint16_t)v32;
            v33 = a4->f0x8_64 + (v1 << 1);
            v34 = *(uint16_u *)v33;
            if (v34 < (uint16_t)a4->f0x14_32) {
                if (*(uint32_u *)(a4->f0x18_64 + ((uint64_t)v34 << 2)) == v32) goto L_b13;
            }
            v35 = a4->f0x10_32;
            if ((uint16_t)a4->f0x14_32 < (uint16_t)v35) {
                *(uint16_u *)v33 = a4->f0x14_32;
                v1 = a4->f0x14_32;
                for (;;) {
                    if ((uint32_t)v1 == v35) break;
                    v36 = a4->f0x14_32;
                    v37 = (uint32_t)v1 == v36;
                    a4->f0x14_32 = v37 ? (uint32_t)(v1 + 1) : v36;
                    v38 = v37 ? v1 : (uint64_t)v36;
                    if ((uint32_t)v1 == v36) {
                        v1 = (uint32_t)v38;
                        *(uint32_u *)(a4->f0x18_64 + (v1 << 2)) = v32;
                        break;
                    }
                    v1 = v38;
                }
            }
        }
    }
L_b13:
    v39 = (struct s_145170020_32 *)a3->f0x8_64;
    if (v39 == NULL) {
        return v1;
    }
    v40 = (v5 != v39) & (v4 != 2);
    v41 = *(uint64_u *)(v39->f0x0_64 + 120);
    if (v41 != (uint64_t)class_14651c380__vf15) {
        if (v41 != (uint64_t)class_146535930__vf15) {
            ((fn_t)v41)(v39, &local_5d, &local_5e, a2, v40);
        } else {
            local_68 = 0;
            class_146535930__vf15((struct class_146535930 *)v39, &local_5d, &local_5e, a2);
        }
    } else {
        local_68 = 0;
        class_14651c380__vf15((struct class_14651c380 *)(uint64_t)160, &local_5d, &local_5e);
    }
    v42 = local_5d;
    v43 = a1->f0x70_32;
    a1->f0x70_8 = (uint8_t)v43 > v42 ? v43 : (uint32_t)v42;
    v44 = local_5e;
    v45 = a1->f0x71_8;
    a1->f0x71_8 = v45 > v44 ? (uint32_t)v45 : (uint32_t)v44;
    if (v42 < v44 && a3->f0x5a_8 == 3) {
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    }
    if (v4 != 0) {
        return v45;
    }
    if (v40 != 1 || (v39->f0x1d_8 & 0x20) == 0) {
        return v45;
    }
    v46 = v39->f0x10_32;
    v1 = (uint16_t)v46;
    v47 = a4->f0x8_64 + (v1 << 1);
    v48 = *(uint16_u *)v47;
    if (v48 < (uint16_t)a4->f0x14_32 && *(uint32_u *)(a4->f0x18_64 + ((uint64_t)v48 << 2)) == v46) {
        return v1;
    }
    v49 = a4->f0x10_32;
    if ((uint16_t)a4->f0x14_32 >= (uint16_t)v49) {
        return v1;
    }
    *(uint16_u *)v47 = a4->f0x14_32;
    v1 = a4->f0x14_32;
    for (;;) {
        if ((uint32_t)v1 == v49) {
            return v1;
        }
        v50 = a4->f0x14_32;
        v51 = (uint32_t)v1 == v50;
        a4->f0x14_32 = v51 ? (uint32_t)(v1 + 1) : v50;
        v52 = v51 ? v1 : (uint64_t)v50;
        if ((uint32_t)v1 != v50) {
            v1 = v52;
        } else {
            break;
        }
    }
    v1 = (uint32_t)v52;
    *(uint32_u *)(a4->f0x18_64 + (v1 << 2)) = v46;
    return v1;
}

void class_14651c380__vf15(uint64_t a1, void *a2, void *a3)
{
    *(uint8_t *)a2 = 1;
    *(uint8_t *)a3 = 1;
    return;
}

void class_146535930__vf15(struct class_146535930 *self, void *a2, void *a3, uint128_t a4)
{
    struct s_1451704b0_32 *v1;
    uint8_t v2, v5, v6, v7, v8;
    struct s_1402a41a0_0 *v3;
    struct s_145170580_0 *v4;
    uint8_t local_3a;
    uint8_t local_39;

    *(uint8_t *)a2 = 1;
    *(uint8_t *)a3 = 1;
    if ((self->f0x154_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_1451704b0_32 *)self->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_8;
    if (v2 != 2) {
        if (v2 == 3) {
            v3 = (struct s_1402a41a0_0 *)sub_1450f21c0(v1->f0x9c_32);
            if (v3 != NULL) {
                sub_1402a41a0(v3, a2, a3, a4); return;
            }
        }
    } else {
        v4 = (struct s_145170580_0 *)sub_144db7a10(v1->f0x9c_32);
        if (v4 != NULL) {
            sub_145170580(v4, &local_39, &local_3a, a4);
            v5 = *(uint8_t *)a2;
            v6 = local_39;
            *(uint8_t *)a2 = v5 > v6 ? (uint32_t)v5 : (uint32_t)v6;
            v7 = *(uint8_t *)a3;
            v8 = local_3a;
            *(uint8_t *)a3 = v7 > v8 ? (uint32_t)v7 : (uint32_t)v8;
        }
    }
    return;
}

void sub_145170580(struct s_145170580_0 *a1, void *a2, void *a3, uint128_t a4)
{
    uint64_t v1;
    uint8_t v2, v6, v7;
    struct s_145170580_32 *v3;
    int32_t v4, v5;

    *(uint8_t *)a2 = 1;
    *(uint8_t *)a3 = 1;
    if ((a1->f0x224_8 & 0x40) != 0) {
        v1 = sub_1402a40c0(a1->f0x8_64 & 0xfffffffffffffff0, a4);
        v2 = (uint32_t)v1 + ((uint8_t)v1 == 0);
        *(uint8_t *)a3 = v2;
        *(uint8_t *)a2 = v2;
    }
    v3 = (struct s_145170580_32 *)sub_144e98ab0(a1->f0x8_64);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_1402a4170(v3->f0xe0_64) != 0) {
        if ((uint8_t)sub_14048f6d0(v3->f0x12c_32, v3->f0x130_64, 0) != 0 && (a1->f0x4d0_8 & 4) != 0) {
            v4 = f32_to_i32_trunc(f32_round_ceil(as_f32((uint32_t)a4) * 40.0f));
            v5 = v4 < 8 ? v4 : 8;
            v6 = *(uint8_t *)a3;
            v7 = v6 > (uint8_t)v5 ? (uint32_t)v6 : (uint32_t)v5;
            *(uint8_t *)a3 = v7;
            *(uint8_t *)a2 = v7;
        }
    }
    return;
}
