#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fbae10.h"
#include "unsorted/140001000.h"
#include "unsorted/140014650.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1401113a0.h"
#include "unsorted/140111480.h"
#include "unsorted/1403c9270.h"
#include "unsorted/1431a4c10.h"
#include "unsorted/143ed15b0.h"
#include "unsorted/144e29e80.h"
#include "unsorted/1455c7850.h"
#include "unsorted/1455db8cc.h"

void class_14668bb60::vf5(uint64_t a2)
{
    uint8_t local_40[48];

    ((struct class_14668b450 *)((struct class_14668b450 *)local_40))->ctor(((void *)(a2)), ((struct s_144e29f30_2 *)(this->f0x38_64)), ((struct s_1401811e0_34 *)(((char *)((void *)this)) + 160)));
    sub_144fbae50(((struct s_140014650_0 *)(((char *)((void *)this)) + 64)), ((struct class_14668b450 *)(local_40)), 0, 0);
    return;
}

uint64_t sub_144fbae50(struct s_144fbae50_0 *a1, struct class_14668b450 *a2, uint64_t a3, uint32_t a4)
{
    struct class_14655f280 *v1;
    uint128_t v2, v3;
    uint64_t v4;

    v1 = (struct class_14655f280 *)a1->f0x0_64;
    if (v1 == NULL) {
        return (uint64_t)a1;
    }
    v2 = a1->f0x38_32;
    v3 = a1->f0x44_32;
    v4 = (uint64_t)v1->vt->vf6__purecall;
    if (v4 != (uint64_t)class_14655f2f0__vf6) {
        if (v4 != (uint64_t)class_14655f280__vf6) {
            a1 = (struct s_144fbae50_0 *)((fn_t)v4)(v1, a2, v2, v3, a3, a4);
        } else {
            a1 = (struct s_144fbae50_0 *)class_14655f280__vf6(v1, a2, v2, v3);
        }
    } else {
        a1 = (struct s_144fbae50_0 *)class_14655f2f0__vf6((struct class_14655f2f0 *)v1, a2, v2, v3);
    }
    return (uint64_t)a1;
}

uint64_t class_14655f2f0__vf6(struct class_14655f2f0 *self, void *a2, uint128_t a3, float a4)
{
    struct s_144fbaeb0_34 *v1, *v7;
    uint32_t v2, v8;
    uint64_t v3, v5, v6, v10, v11, v12, v19, v25, v28;
    uint128_t v4, v9, v16, v24;
    uint16_t v13, v26;
    void *v14, *v17, *v27;
    float v15, v20, v23, v29;
    double v18, v21, v22;

    if (*(int32_u *)&g_14a02cf34 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a02cf34);
        if (*(uint32_u *)&g_14a02cf34 == -1) {
            *(uint32_u *)&g_14a02cf30 = 0xe433d77d;
            sub_1455db934(&g_14a02cf34);
        }
    }
    v1 = (struct s_144fbaeb0_34 *)self->f0x40_64;
    v2 = *(uint32_u *)&g_14a02cf30;
    if (v2 != 0xe433d77d) {
        v3 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
        if (v3 == 0) {
            v4 = a3;
        } else {
            v5 = v1->f0x20_64;
            v6 = 0;
            while (*(uint32_u *)((v5 == 1 ? 0 : v5 + (uint64_t)v1 + 32) + v6 + 64) != v2) {
                v6 = v6 + 80;
                if ((v3 << 4) + (v3 << 6) == v6) {
                    v4 = a3;
                    goto L_b3;
                }
            }
            ((void (*)(FD_ANYARGS))sub_143ed1b90)(self, a3,   &v4);
        }
    } else if (v1->f0x28_8 == 1) {
        ((void (*)(FD_ANYARGS))sub_143ed1b90)(self, a3,   &v4);
    } else {
        v4 = a3;
    }
L_b3:
    if (*(int32_u *)&g_14a02cf34 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a02cf34);
        if (*(uint32_u *)&g_14a02cf34 == -1) {
            *(uint32_u *)&g_14a02cf30 = 0xe433d77d;
            sub_1455db934(&g_14a02cf34);
        }
    }
    v7 = (struct s_144fbaeb0_34 *)self->f0x40_64;
    v8 = *(uint32_u *)&g_14a02cf30;
    v9 = insert128(a3, as_u32(as_f32((uint32_t)a3) - a4), 0, 32);
    if (v8 != 0xe433d77d) {
        v10 = (uint64_t)v7->f0x1c_32 & 0x7fffffff;
        if (v10 != 0) {
            v11 = v7->f0x20_64;
            v12 = 0;
            while (*(uint32_u *)((v11 == 1 ? 0 : v11 + (uint64_t)v7 + 32) + v12 + 64) != v8) {
                v12 = v12 + 80;
                if ((v10 << 4) + (v10 << 6) == v12) goto L_b6;
            }
            ((void (*)(FD_ANYARGS))sub_143ed1b90)(self, v9,   &v9);
        }
    } else if (v7->f0x28_8 == 1) {
        ((void (*)(FD_ANYARGS))sub_143ed1b90)(self, v9,   &v9);
    }
L_b6:
    v13 = self->f0x70_16;
    if (v13 == 0) {
        return VCALL(a2, 10)(a2);
    }
    v14 = (void *)self->f0x68_64;
    v15 = as_f32((uint32_t)v4) - as_f32((uint32_t)v9);
    v16 = insert128(v4, as_u32(v15), 0, 32);
    v17 = ((char *)(v14)) + 16;
    v18 = 0.0;
    v19 = 0;
    for (;;) {
        v20 = *(float_u *)v17;
        v21 = v18 + (double)v20;
        if (!((float)v21 > as_f32((uint32_t)v4))) goto continue_144fbafa4;
        v22 = (double)as_f32((uint32_t)v4) - v18;
        v23 = (float)v22;
        if (v23 > v20) {
            v24 = (uint128_t)as_u32(v20);
        } else {
            v24 = insert128(insert128(v4, as_u64(v22), 0, 64), as_u32(v23), 0, 32);
        }
        if (0.0f > v23) {
            v24 = 0;
        }
        break;
    continue_144fbafa4:
        v19 = v19 + 1;
        v17 = ((char *)(v17)) + 24;
        if (v13 == v19) {
            v19 = (uint64_t)v13 + 0xffffffff;
            v24 = (uint128_t)as_u32(v20);
            break;
        }
        v18 = v21;
    }
    v25 = (uint64_t)(uint32_t)v19 * 24;
    v26 = *(uint16_u *)(((char *)(v14)) + v25 + 8);
    if (v26 == 0) {
        v27 = (void *)(uint64_t)v26;
    } else {
        v28 = 0;
        do {
            v27 = (void *)sub_1401113a0(((struct s_1401113a0_0 *)(*(uint64_u *)(self->f0x68_64 + v25) + v28)), a2, v24, v16, v28 == 0);
            v28 = v28 + 56;
        } while ((uint64_t)v26 * 56 != v28);
        v17 = (void *)__clobbered_r8;
    }
    if (v13 == 1) {
        return (uint64_t)v27;
    }
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000))), v15))) {
        v29 = as_f32((uint32_t)v24) - v15;
        if (!(0.0f > v29)) {
            v27 = (void *)self->f0x68_64;
            if (!(v29 > *(float_u *)(((char *)(v27)) + v25 + 16))) {
                return (uint64_t)v27;
            }
        }
        return VCALL(a2, 4)(a2, self, v17, v16);
    }
    return (uint64_t)v27;
}

uint64_t class_14655f280__vf6(struct class_14655f280 *self, struct class_14668b450 *a2, uint128_t a3, float a4)
{
    uint64_t v1, v3, v4, v5, v9;
    uint32_t v2;
    uint16_t v6;
    float v7, v8, v11;
    void *v10;
    bool v12, v13;
    uint32_t local_50;
    uint32_t local_4c;

    local_4c = as_u32(a4);
    if (*(int32_u *)&g_14a02cf34 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a02cf34);
        if (*(uint32_u *)&g_14a02cf34 == -1) {
            *(uint32_u *)&g_14a02cf30 = 0xe433d77d;
            sub_1455db934(&g_14a02cf34);
        }
    }
    v1 = self->f0x40_64;
    v2 = *(uint32_u *)&g_14a02cf30;
    if (v2 != 0xe433d77d) {
        v3 = (uint64_t)*(uint32_u *)(v1 + 28) & 0x7fffffff;
        if (v3 != 0) {
            v4 = *(uint64_u *)(v1 + 32);
            v5 = 0;
            do {
                if (*(uint32_u *)((v4 == 1 ? 0 : v4 + v1 + 32) + v5 + 64) == v2) {
                    ((void (*)(FD_ANYARGS))sub_143ed1b90)(self, a3,   &a3);
                    goto L_b3;
                }
                v5 = v5 + 80;
            } while ((v3 << 4) + (v3 << 6) != v5);
        }
    } else if (*(uint8_t *)(v1 + 40) == 1) {
        ((void (*)(FD_ANYARGS))sub_143ed1b90)(self, a3,   &a3);
    }
L_b3:
    local_50 = a3;
    v6 = self->f0x80_16;
    if (v6 != 0) {
        sub_1455c7850(((struct s_140008a30_3 *)(self->f0x78_64)), v6, &local_50, &local_4c);
        a3 = local_50;
    }
    v7 = self->f0x90_f32;
    v8 = self->f0x94_f32;
    v9 = self->f0x68_64;
    v10 = (void *)(uint64_t)a2->vt;
    v11 = f32_fma(self->f0x98_f32, as_f32((uint32_t)a3), v7);
    v12 = !(v7 > v11);
    v13 = !(v11 > v8);
    if (v11 > v8 || v7 > v11) {
        if (v9 == 0) {
            return ((struct class_14668b450_vtbl *)v10)->vf10(a2, v9, v12, v13);
        }
    } else if (v9 == 0) {
        return ((struct class_14668b450_vtbl *)v10)->vf10(a2, v9, v12, v13);
    }
    return ((struct class_14668b450_vtbl *)v10)->vf6(a2, v9, v12, v13, v7, v8);
}
