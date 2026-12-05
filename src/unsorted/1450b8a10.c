#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450b8a10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1401f4520.h"
#include "unsorted/1401f4570.h"
#include "unsorted/14041de20.h"
#include "unsorted/1407f3590.h"
#include "unsorted/141761630.h"
#include "unsorted/144e976e0.h"
#include "unsorted/145086440.h"
#include "unsorted/145185ae0.h"
#include "unsorted/145404a00.h"

uint64_t sub_1450b8a10(struct s_1450b8a10_0 *a1, struct s_1450b8a10_1 *a2, struct s_1450b8a10_2 *a3)
{
    struct s_1450b8a10_32 *v1;
    struct s_1450b8ae0_2 *v2;
    uint64_t v3, v4, v7, v8;
    uint16_t v5;
    struct s_1450b8a10_33 *v6;
    uint128_t local_48;

    v1 = (struct s_1450b8a10_32 *)a1->f0x10_64;
    while (v1 != NULL) {
        v2 = (struct s_1450b8ae0_2 *)v1->f0x0_64;
        v3 = *(uint64_u *)(a3->f0x0_64 + 8);
        if (v3 != (uint64_t)class_146683ed0__vf1) {
            if (v3 != (uint64_t)class_146683ef0__vf1) {
                ((fn_t)v3)(a3, a2, v2);
            } else {
                class_146683ef0__vf1((struct class_146683ef0 *)a3, a2, v2);
            }
        } else {
            class_146683ed0__vf1((struct class_146683ed0 *)a3, a2, v2);
        }
        v1 = (struct s_1450b8a10_32 *)v1->f0x8_64;
    }
    v4 = sub_1401f4520(a1, a2->f0x0_32, a2->f0x4_32);
    if ((uint32_t)v4 == -1) {
        return v4;
    }
    v5 = *(uint16_u *)((void *)a1 + ((uint64_t)(uint32_t)v4 << 1) + 24);
    if (v5 == 0xffff) {
        v4 = v5;
    } else {
        v6 = *(ptr_u *)&g_149f148f0;
        if ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v5 << 2)) & v6->f0x30_32) != 0) {
            v4 = v5;
        } else {
            v7 = v6->f0x0_64;
            if (v7 == 0) {
                v4 = v5;
            } else {
                v8 = v7 + v5 * v6->f0x8_32;
                local_48 = *(uint128_t *)a2;
                v4 = sub_1450b8a10(v8, &local_48, a3);
            }
        }
    }
    return v4;
}

void class_146683ed0__vf1(struct class_146683ed0 *self, void *a2, struct s_1450b8ae0_2 *a3)
{
    struct s_1450b8ae0_32 *v1;
    uint32_t v2, v10, v14, v16, v22;
    struct s_1450b8ae0_35 *v3;
    struct s_1450b8ae0_36 *v4;
    uint64_t v5, v12, v23, v24;
    uint128_t v6, v7, v8, v9, v17, v18, v19;
    void *v11, *v21;
    struct s_1450b8ae0_33 *v13, *v20;
    struct s_1450b8ae0_34 *v15;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1450b8ae0_32 *)a3->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a3->f0x8_32;
    if (v2 != 0) {
        if (v2 != 1) {
            return;
        }
        v3 = (struct s_1450b8ae0_35 *)self->f0x10_64;
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_1450b8ae0_36 *)v1->f0x8_64;
        v5 = v4->f0x14_64;
        v6 = v4->f0x10_32;
        v7 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v6, v5, 64, 64), (uint128_t)v5, 0, 2, 5, 7), v6, 0, 1, 2, 4), *(uint128_u *)a2);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (!((float)(int64_t)(uint64_t)self->f0x18_32 + v1->f0x18_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) {
            return;
        }
        v10 = v3->f0x4_32;
        if (v10 == v3->f0x0_32) {
            return;
        }
        v11 = (void *)v3->f0x8_64;
        if (v10 != 0) {
            v12 = 0;
            do {
                if (*(uint64_u *)(v11 + v12) == (uint64_t)v1) {
                    return;
                }
                v12 = v12 + 8;
            } while ((uint64_t)v10 << 3 != v12);
        }
        v3->f0x4_32 = v10 + 1;
        *(uint64_u *)(v11 + ((uint64_t)v10 << 3)) = a3->f0x0_64;
    } else {
        if (self->f0x8_64 == 0) {
            return;
        }
        local_38 = *(uint128_t *)a2;
        sub_145404c50(v1->f0x20_64, &local_78, &local_38);
        v13 = (struct s_1450b8ae0_33 *)self->f0x8_64;
        if (v13->f0x4_32 >= v13->f0x0_32) {
            return;
        }
        v14 = self->f0x18_32;
        v15 = (struct s_1450b8ae0_34 *)sub_1450b8cc0(v1->f0x20_64);
        if (v15 != NULL) {
            v16 = v15->f0x8_32;
            v14 = v16 * v16;
        }
        local_48 = local_78;
        if ((uint8_t)sub_1450b8cf0(v1, &local_48) == 0) {
            if (v14 == 0) {
                return;
            }
            local_68 = local_78;
            sub_1401f4570(v1, &local_58, &local_68);
            v17 = v_fsub32x4(local_58, local_78);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (!((float)(int64_t)(uint64_t)v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))))) {
                return;
            }
        }
        v20 = (struct s_1450b8ae0_33 *)self->f0x8_64;
        v21 = (void *)v20->f0x8_64;
        v22 = v20->f0x4_32;
        if (v22 != 0) {
            v23 = a3->f0x0_64;
            v24 = 0;
            do {
                if (*(uint64_u *)(v21 + v24) == v23) {
                    return;
                }
                v24 = v24 + 8;
            } while ((uint64_t)v22 << 3 != v24);
        }
        v20->f0x4_32 = v22 + 1;
        *(uint64_u *)(v21 + ((uint64_t)v22 << 3)) = a3->f0x0_64;
    }
    return;
}

void *sub_1450b8cc0(struct s_1450b8cc0_0 *a1)
{
    void *v1;
    uint8_t local_4[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_145086440(a1->f0x90_32, local_4, 119);
    }
    return v1;
}

int8_t sub_1450b8cf0(struct s_1450b8cf0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_1450b8cf0_32 *v3;
    uint128_t local_38;
    uint128_t local_28;

    local_38 = *(uint128_t *)a2;
    v1 = sub_144e976e0((void *)a1 + 48, &local_38);
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_1450b8cf0_32 *)a1->f0x20_64;
        v2 = (v1 & 0xffffffffffffff00) | 1;
        if (v3 != NULL && (v3->f0x4_32 & 0xc0000) == 0x40000) {
            local_28 = *(uint128_t *)a2;
            v2 = sub_1451882e0(a1, &local_28, 1, 3);
        }
    }
    return v2;
}

void class_146683ef0__vf1(struct class_146683ef0 *self, void *a2, struct s_1450b8d60_2 *a3)
{
    struct s_1450b8d60_32 *v1;
    uint32_t v2, v10, v14, v16, v22;
    struct s_1450b8d60_35 *v3;
    struct s_1450b8d60_36 *v4;
    uint64_t v5, v12, v23, v24;
    uint128_t v6, v7, v8, v9, v17, v18, v19;
    void *v11, *v21;
    struct s_1450b8d60_33 *v13, *v20;
    struct s_1450b8d60_34 *v15;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1450b8d60_32 *)a3->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a3->f0x8_32;
    if (v2 != 0) {
        if (v2 != 1) {
            return;
        }
        v3 = (struct s_1450b8d60_35 *)self->f0x10_64;
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_1450b8d60_36 *)v1->f0x8_64;
        v5 = v4->f0x14_64;
        v6 = v4->f0x10_32;
        v7 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v6, v5, 64, 64), (uint128_t)v5, 0, 2, 5, 7), v6, 0, 1, 2, 4), *(uint128_u *)a2);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        if (!((float)(int64_t)(uint64_t)self->f0x18_32 + v1->f0x18_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))))) {
            return;
        }
        v10 = v3->f0x4_32;
        if (v10 == v3->f0x0_32) {
            return;
        }
        v11 = (void *)v3->f0x8_64;
        if (v10 != 0) {
            v12 = 0;
            do {
                if (*(uint64_u *)(v11 + v12) == (uint64_t)v1) {
                    return;
                }
                v12 = v12 + 8;
            } while ((uint64_t)v10 << 3 != v12);
        }
        v3->f0x4_32 = v10 + 1;
        *(uint64_u *)(v11 + ((uint64_t)v10 << 3)) = a3->f0x0_64;
    } else {
        if (self->f0x8_64 == 0) {
            return;
        }
        local_38 = *(uint128_t *)a2;
        sub_145404c50(v1->f0x20_64, &local_78, &local_38);
        v13 = (struct s_1450b8d60_33 *)self->f0x8_64;
        if (v13->f0x4_32 >= v13->f0x0_32) {
            return;
        }
        v14 = self->f0x18_32;
        v15 = (struct s_1450b8d60_34 *)sub_1450b8cc0(v1->f0x20_64);
        if (v15 != NULL) {
            v16 = v15->f0x8_32;
            v14 = v16 * v16;
        }
        local_48 = local_78;
        if ((uint8_t)sub_1450b8cf0(v1, &local_48) == 0) {
            if (v14 == 0) {
                return;
            }
            local_68 = local_78;
            sub_1401f4570(v1, &local_58, &local_68);
            v17 = v_fsub32x4(local_58, local_78);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if (!((float)(int64_t)(uint64_t)v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))))) {
                return;
            }
        }
        v20 = (struct s_1450b8d60_33 *)self->f0x8_64;
        v21 = (void *)v20->f0x8_64;
        v22 = v20->f0x4_32;
        if (v22 != 0) {
            v23 = a3->f0x0_64;
            v24 = 0;
            do {
                if (*(uint64_u *)(v21 + v24) == v23) {
                    return;
                }
                v24 = v24 + 8;
            } while ((uint64_t)v22 << 3 != v24);
        }
        v20->f0x4_32 = v22 + 1;
        *(uint64_u *)(v21 + ((uint64_t)v22 << 3)) = a3->f0x0_64;
    }
    return;
}
