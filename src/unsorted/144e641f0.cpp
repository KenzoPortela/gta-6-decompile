#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e641f0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ee10.h"
#include "unsorted/140014c20.h"
#include "unsorted/140048330.h"
#include "unsorted/140048390.h"
#include "unsorted/1400c3f10.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14016bda0.h"
#include "unsorted/140253370.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403b3c50.h"
#include "unsorted/140465a70.h"
#include "unsorted/142789f80.h"
#include "unsorted/1443a4de0.h"
#include "unsorted/1443ad620.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144d9fb90.h"
#include "unsorted/144dad1c0.h"
#include "unsorted/144eaa820.h"
#include "unsorted/1452dca40.h"
#include "unsorted/1455945f0.h"
#include "unsorted/145647140.h"
#include "unsorted/1456b1080.h"
#include "unsorted/145f0b930.h"

void sub_144e641f0(struct s_144e641f0_0 *a1)
{
    uint64_t v1, v2, v8, v10, v11, v12, v13, v16, v19, v24, v25, v26, v27;
    void *v3, *v4, *v5, *v7, *v15, *v28;
    uint32_t v6, v9, v17, v18, v21, v23, v29;
    int64_t v14;
    struct s_144e641f0_32 *v20;
    struct s_144e641f0_33 *v22;
    uint32_t local_34;

    v1 = *(uint64_u *)(a1->f0x0_64 + 184);
    if (v1 != (uint64_t)class_1465f4730__vf23) {
        v2 = ((fn_t)v1)(a1);
    } else {
        v2 = class_1465f4730__vf23((struct class_1465f4730 *)a1);
    }
    if ((uint8_t)v2 == 0) {
        return;
    }
    v3 = ((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0xf4_32 * 96;
    v4 = ((char *)(v3)) + 16;
    v5 = ((char *)(v3)) + 48;
    v6 = *(uint32_u *)v5;
    if (v6 == 1) {
        v7 = (void *)a1->f0x0_64;
        v8 = *(uint64_u *)(((char *)(v7)) + 192);
        if (v8 != (uint64_t)class_1465f4730__vf24) {
            if ((uint8_t)((fn_t)v8)(a1)   == 0) {
                v9 = *(uint32_u *)v5;
                goto L_b4;
            }
            v7 = (void *)a1->f0x0_64;
        } else if ((uint8_t)class_1465f4730__vf24((struct class_1465f4730 *)a1) == 0) {
            return;
        }
        v10 = *(uint64_u *)(((char *)(v7)) + 160);
        if (v10 != (uint64_t)class_1465f4730__vf20) {
            v11 = ((fn_t)v10)(a1);
        } else {
            v11 = class_1465f4730__vf20((struct class_1465f4730 *)a1);
        }
        sub_144e64570(a1, (uint32_t)v11);
        *(uint32_u *)v5 = 0;
        v9 = 0;
    } else {
        v9 = v6;
    }
L_b4:
    if (v9 != 0) {
        return;
    }
    sub_144e644e0(a1->f0xd4_32, a1->f0xdc_32, ((struct s_144e644e0_2 *)(v4)));
    local_34 = 0;
    v12 = __clobbered_rdx;
    for (;;) {
        v13 = *(uint64_u *)(a1->f0x0_64 + 200);
        if (v13 != (uint64_t)sub_1456b1080) {
            v14 = (uint32_t)((fn_t)v13)(a1, v12, 1);
        } else {
            v14 = 1;
        }
        v15 = ((char *)(v3)) + 32;
        v16 = sub_144e64480(((void *)(*(uint64_u *)v15)), &local_34, v14);
        v17 = local_34;
        if (v17 != 0) {
            v18 = v17 * a1->f0xd4_32;
            v19 = *(uint64_u *)(a1->f0x0_64 + 144);
            if (v19 != (uint64_t)sub_145f0b930) {
                v20 = (struct s_144e641f0_32 *)((fn_t)v19)(a1, &local_34, v14);
            } else {
                v20 = ((struct s_140359240_32 *)(((char *)((void *)a1)) + 256));
            }
            v21 = v20->f0xc_32;
            v22 = (struct s_144e641f0_33 *)sub_144d9fb90(v20->f0x34_32, ((void *)(v20->f0x38_64)), 0);
            if (v22 == NULL) {
                v23 = 0;
            } else {
                v23 = v22->f0x8_32;
            }
            if (v21 - v23 <= v18 << 1) break;
            v24 = local_34;
            v25 = (int32_t)v16;
            v26 = *(uint64_u *)(a1->f0x0_64 + 168);
            if (v26 != (uint64_t)class_1465f4730__vf21) {
                v27 = ((fn_t)v26)(a1, v25, v24);
            } else {
                v27 = class_1465f4730__vf21((struct class_1465f4730 *)a1, v25, v24);
            }
            if ((uint8_t)v27 == 0) break;
            *(uint64_u *)v15 = *(uint64_u *)v15 + v25;
            *(uint32_u *)v5 = 1;
            break;
        }
        v28 = ((char *)(v3)) + 92;
        v29 = *(uint32_u *)v28 + 1;
        *(uint32_u *)v28 = v29;
        if (v29 >= *(uint32_u *)(((char *)(v3)) + 96)) {
            sub_144e65070(a1, ((struct s_140048330_1 *)(v4)));
            break;
        }
        sub_144e64af0(((struct s_140150ab0_32 *)(v4)));
        v12 = (uint64_t)&local_34;
    }
    return;
}

int32_t class_1465f4730__vf23(struct class_1465f4730 *self)
{
    uint32_t v1;

    v1 = *(uint32_u *)(g_149ae8c90 + (int64_t)(int32_t)self->f0x5b58_32 * 12);
    if (v1 > 6) {
        return ((struct class_1465f4660 *)((struct class_1465f4660 *)self))->vf23();
    }
    if (((uint32_t)70 >> (v1 & 0x1f)) & 1) {
        return 0;
    }
    return ((struct class_1465f4660 *)((struct class_1465f4660 *)self))->vf23();
}

int8_t class_1465f4660::vf23()
{
    uint32_t v1;

    v1 = this->f0xd0_32;
    return (lshr8(2, (uint8_t)v1 & 0xf) | (v1 > 3)) & 1;
}

int32_t sub_144e64480(void *a1, void *a2, int32_t a3)
{
    uint32_t v1, v4;
    uint64_t v2;
    int16_t v3;

    if (a1 == NULL) {
        v1 = 0;
        v2 = 0;
    } else {
        if (a3 < 1) {
            v1 = 0;
            v2 = 0;
            *(uint32_u *)a2 = v1;
            return v2;
        }
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(uint16_u *)a1;
            if (v3 == 0) {
                *(uint32_u *)a2 = v1;
                return v2;
            }
            v4 = v1 + 1;
            v2 = (uint32_t)(v2 + (uint32_t)v3 + 2);
            a1 = ((char *)(a1)) + v3 + 2;
            v1 = v4;
        } while ((uint32_t)a3 != v1);
        v1 = a3;
    }
    *(uint32_u *)a2 = v1;
    return v2;
}

int8_t class_1465f4730__vf24(struct class_1465f4730 *self)
{
    return *(uint32_u *)(g_149ae8c90 + (int64_t)(int32_t)self->f0x5b58_32 * 12) == 5;
}

void sub_144e644e0(uint32_t a1, uint32_t a2, struct s_144e644e0_2 *a3)
{
    uint32_t v1, v2, v3, v7;
    void *v4;
    uint64_t v5;
    int32_t v6;
    uint32_t local_34;

    v1 = a3->f0x48_32;
    v2 = a3->f0x28_32;
    v3 = a3->f0x58_8 * a1;
    if (v3 + v1 < v2) {
        local_34 = 0;
        v4 = (void *)a3->f0x10_64;
        v5 = sub_144e65020(v4, a1, v1, v2 - v3, ((uint64_t)(&local_34)));
        v6 = local_34;
        if (v6 >= 1) {
            a3->f0x10_64 = (uint64_t)v4 + (int32_t)v5;
            v7 = v6 * a1 + v1;
            a3->f0x48_32 = v7;
            a3->f0x54_32 = (uint32_t)sub_1452dcd60(a2, v7);
        }
    }
    return;
}

void sub_144e64570(struct s_144e64570_0 *a1, int32_t a2)
{
    uint64_t v1, v9, v20;
    void *v2, *v4, *v13;
    uint32_t v3, v5, v6, v8, v10, v11, v12, v18, v19;
    int32_t v7, v14, v15, v17;
    bool v16;
    struct s_144e646a0_0 *v21;

    v1 = (uint32_t)a2;
    v2 = ((char *)((void *)a1)) + (int64_t)(int32_t)a1->f0xf4_32 * 96;
    v3 = *(uint32_u *)(((char *)(v2)) + 56);
    v4 = ((char *)(v2)) + 88;
    v5 = *(uint32_u *)v4;
    v6 = v3 - v5;
    if (v3 > v5) {
        v7 = v6 << 1;
        if (v7 < 1) {
            v8 = v1;
            v9 = 0;
            v10 = v5;
        } else {
            if (a2 < v7) {
                v11 = v5 + (a2 >> 1);
                *(uint32_u *)v4 = v11;
                return;
            }
            v12 = (v6 & 0x7fffffff) + v5;
            *(uint32_u *)v4 = v12;
            v8 = a2 - v7;
            v9 = (uint32_t)v7;
            v10 = v12;
        }
    } else {
        v8 = v1;
        v9 = 0;
        v10 = v5;
    }
    v13 = ((char *)(v2)) + 80;
    v14 = *(uint32_u *)v13;
    if (v14 > 0) {
        v15 = v14 << 1;
        v16 = v15 >= (int32_t)v8;
        v17 = v16 ? 0 : v15;
        *(uint32_u *)v13 = v15 < (int32_t)v8 ? 0 : v14 - ((int32_t)v8 >> 1);
        if (v16) {
            return;
        }
        v8 = v8 - v17;
        v9 = (uint32_t)v9 + v17;
    } else if ((int32_t)v8 >= 1) {
        a1->f0xf8_8 = 0;
    }
    v18 = *(uint32_u *)(((char *)(v2)) + 60);
    v19 = ((int32_t)v8 >> 1) + v10;
    if (v19 > v18) {
        if (v18 <= v10) {
            return;
        }
        v8 = (v18 - v10) << 1;
    }
    if (v8 == 0) {
        return;
    }
    v20 = *(uint64_u *)(a1->f0x0_64 + 152);
    if (v20 != (uint64_t)sub_145f0b930) {
        v21 = (struct s_144e646a0_0 *)((fn_t)v20)(a1, v9, sub_145f0b930, v19);
        v9 = (uint32_t)v9;
    } else {
        v21 = ((struct s_14016be00_32 *)(((char *)((void *)a1)) + 256));
    }
    sub_144e64970(v21, v9, (uint32_t)a2);
    sub_144e646a0(v21, v8);
    v11 = ((int32_t)v8 >> 1) + *(uint32_u *)v4;
    *(uint32_u *)v4 = v11;
    return;
}

void sub_144e646a0(struct s_144e646a0_0 *a1, uint32_t a2)
{
    struct s_144e646a0_32 *v1;

    if (a1->f0x51_8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 16)));
    }
    v1 = (struct s_144e646a0_32 *)sub_144d9fb90(a1->f0x34_32, ((void *)(a1->f0x38_64)), 0);
    if (v1 != NULL) {
        v1->f0x4_32 = v1->f0x4_32 + a2;
        v1->f0x4_32 = v1->f0x4_32 % a1->f0xc_32;
        v1->f0x4_32 = v1->f0x4_32 + v1->f0xc_32;
        v1->f0x8_32 = v1->f0x8_32 + a2;
        if (a1->f0x51_8 == 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 16))); return;
        }
    }
    return;
}

int32_t class_1465f4730__vf21(struct class_1465f4730 *self, uint64_t a2, uint32_t a3)
{
    uint64_t rbx;
    uint8_t v1, v2, v17;
    uint32_t v3, v8, v13, v14, v15;
    void *v4, *v5, *v12;
    uint64_t v6, v7, v9;
    struct s_144e64710_33 *v10;
    struct s_144e64710_34 *v11;
    uint16_t v16;
    uint16_t local_6b;
    uint8_t local_69;
    uint8_t local_68[40];

    v1 = (a2 - 2 < 641) & (a3 == 1);
    if (v1 != 1) {
        return (rbx & 0xffffffffffffff00) | v1;
    }
    v2 = self->f0xe0_8;
    v3 = *(uint32_u *)(*(uint64_u *)&g_14a924088 + 5448);
    v4 = (void *)(uint64_t)self->vt;
    v5 = ((char *)((void *)self)) + (int64_t)(int32_t)self->f0xf4_32 * 96;
    v6 = *(uint64_u *)(((char *)(v5)) + 32);
    v7 = *(uint64_u *)(((char *)(v4)) + 88);
    if (v7 != (uint64_t)sub_1455945f0) {
        v8 = (uint32_t)((fn_t)v7)(self, sub_1455945f0);
    } else {
        v9 = *(uint64_u *)(((char *)(v4)) + 144);
        if (v9 != (uint64_t)sub_145f0b930) {
            v10 = (struct s_144e64710_33 *)((fn_t)v9)(self, sub_1455945f0);
        } else {
            v10 = ((struct s_1400c3f10_0 *)(((char *)((void *)self)) + 256));
        }
        v11 = (struct s_144e64710_34 *)sub_144d9fb90(v10->f0x34_32, ((void *)(v10->f0x38_64)), 0);
        if (v11 == NULL) {
            v8 = 0;
        } else {
            v8 = v11->f0x8_32 >> 1;
        }
    }
    v12 = ((char *)(v5)) + 80;
    v13 = self->f0x5b58_32;
    v14 = self->f0xdc_32;
    v15 = *(uint32_u *)v12 / self->f0xe0_32;
    *(uint32_u *)v12 = 0;
    *(uint64_u *)local_68 = v6;
    *(uint64_u *)&local_68[8] = a2;
    *(uint32_u *)&local_68[16] = v8;
    *(uint32_u *)&local_68[20] = v13;
    *(uint32_u *)&local_68[24] = v14;
    *(uint32_u *)&local_68[28] = v3;
    v16 = local_6b;
    v17 = local_69;
    *(uint32_u *)&local_68[32] = v15;
    *(uint8_t *)&local_68[36] = v2;
    *(uint8_t *)&local_68[39] = v17;
    *(uint16_u *)&local_68[37] = v16;
    sub_144e64860(((struct s_1403b4110_0 *)(local_68)));
    return (rbx & 0xffffffffffffff00) | v1;
}

uint64_t sub_144e64860(struct s_144e64860_0 *a1)
{
    uint32_t v1, v5, v7, v8, v10;
    uint64_t v2, v3, v11, v12;
    void *v4, *v9, *v13, *v14;
    struct s_144e64860_32 *v6;

    if (a1->f0x10_32 == 0) {
        v1 = *(uint32_u *)&g_149ae8c74;
        if (v1 != *(uint32_u *)&g_149ae8c70) {
            v2 = v1;
            v3 = 792;
            v4 = (void *)&g_149ae8c74;
            goto L_b2;
        }
        v5 = v1;
        v6 = (struct s_144e64860_32 *)&g_149ae8c70;
        v4 = (void *)&g_149ae8c74;
        v3 = 792;
    } else {
        v7 = *(uint32_u *)&g_149ae8c84;
        if (v7 != *(uint32_u *)&g_149ae8c80) {
            v2 = v7;
            v3 = 808;
            v4 = (void *)&g_149ae8c84;
            goto L_b2;
        }
        v5 = v7;
        v6 = (struct s_144e64860_32 *)&g_149ae8c80;
        v4 = (void *)&g_149ae8c84;
        v3 = 808;
    }
    v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
    v9 = (void *)sub_144d9c140(8, ((uint64_t)v8 << 3) + ((uint64_t)v8 << 5));
    v10 = v6->f0x4_32;
    if (v10 != 0) {
        memcpy(v9, ((void *)(v6->f0x8_64)), ((uint64_t)v10 << 3) + ((uint64_t)v10 << 5));
    }
    v11 = v6->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    v6->f0x8_64 = (uint64_t)v9;
    v6->f0x0_32 = v8;
    v2 = *(uint32_u *)v4;
L_b2:
    v12 = (uint32_t)v2;
    v13 = *(ptr_u *)(g_149ae8960 + v3);
    *(uint32_u *)v4 = v2 + 1;
    v14 = ((char *)(v13)) + v12 * 40;
    *(uint64_u *)(((char *)(v14)) + 32) = a1->f0x20_64;
    *(v256_u *)v14 = *(v256_u *)a1;
    return v12 * 5;
}

void sub_144e64970(struct s_144e64970_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v6, v7, v8;
    struct s_144e64970_32 *v3;
    uint32_t v4, v5, v11, v12;
    void *v9, *v10, *v13, *v14;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    if (a2 - 1 >= a3) {
        return;
    }
    __chkstk();
    v1 = (uint64_t)&local_58 - (((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    v2 = v1 - 32;
    v3 = (struct s_144e64970_32 *)sub_144d9fb90(a1->f0x34_32, ((void *)(a1->f0x38_64)), 0);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0xc_32;
    v5 = v3->f0x4_32 % a1->f0xc_32;
    v6 = v1 - 8;
    *(ptr_u *)v6 = &local_48;
    v7 = v1 - 16;
    *(ptr_u *)v7 = &local_50;
    v8 = v1 - 24;
    *(ptr_u *)v8 = &local_44;
    *(ptr_u *)v2 = &local_58;
    sub_144dad1c0(a1, v5, v4, a3, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    v9 = (void *)local_58;
    if (v9 != NULL) {
        memcpy(((void *)(v1)), v9, local_44);
    }
    v10 = (void *)local_50;
    if (v10 != NULL) {
        memcpy(((void *)(local_44 + v1)), v10, local_48);
    }
    v11 = v3->f0xc_32;
    v12 = v3->f0x4_32;
    *(ptr_u *)v8 = &local_44;
    *(ptr_u *)v2 = &local_58;
    *(ptr_u *)v7 = &local_50;
    *(ptr_u *)v6 = &local_48;
    sub_144dad1c0(a1, v12, v11, a3 - a2, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
    v13 = (void *)local_58;
    if (v13 != NULL) {
        memcpy(v13, ((void *)(a2 + v1)), local_44);
    }
    v14 = (void *)local_50;
    if (v14 != NULL) {
        memcpy(v14, ((void *)(v1 + (a2 + local_44))), local_48);
    }
    return;
}

void sub_144e64af0(struct s_144e64af0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x18_64 + 2048;
    a1->f0x10_64 = v1;
    a1->f0x18_64 = v1;
    return;
}

int32_t class_1465f4730__vf20(struct class_1465f4730 *self)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    int32_t v1, v3, v6, v9;
    uint64_t v2, v8, v10, v11, v14, v15, v16, v23, v29, v30, v32, v35, v36, v37, v40, v41, v42;
    int64_t v4;
    uint32_t v5, v12, v13;
    void *v7;
    v256_t v17, v18, v19, v20, v21, v22, v25, v28, v34, v38, v39;
    uint128_t v24, v26, v27, v31, v33;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    v1 = self->f0x5b58_32;
    v2 = (int64_t)v1 * 12;
    v3 = *(uint32_u *)(g_149ae8c98 + v2);
    if (v3 < 0) {
        v4 = (uint32_t)v1;
        v5 = 0;
    } else {
        v6 = *(uint32_u *)(g_149ae8c94 + v2);
        v7 = *(ptr_u *)&g_149ae98a8;
        v8 = (uint32_t)(v3 * 7680);
        v9 = v6 >> 2;
        if (((uint32_t)v9 & 0x7ffffff8) == 0 || ((uint32_t)v6 & 0x1c) != 0 || v9 < 1) {
            if (v9 < 1) {
                v4 = (uint32_t)v1;
                v5 = v9;
                goto L_b7;
            }
            v10 = (uint64_t)(self->f0xe0_32 * 1920) << 1;
            __chkstk();
            v11 = (uint64_t)&local_18 - v10;
            v12 = __clobbered_r10;
            v13 = (uint32_t)v9 & 7;
            if (v12 != 0) {
                v14 = 0;
                do {
                    v15 = v8 + (uint64_t)v7 + 0x14010 + (v14 << 2);
                    *(uint64_u *)(v11 + (v14 << 1)) = v_truncsats32to16x4(v_ftosi_rne32x4(v_fmul32x4(u128(0x46fffe0046fffe00, 0x46fffe0046fffe00), *(uint128_u *)(v15 - 16))));
                    *(uint64_u *)(((char *)((void *)(v11 + (v14 << 1)))) + 8) = v_truncsats32to16x4(v_ftosi_rne32x4(v_fmul32x4(u128(0x46fffe0046fffe00, 0x46fffe0046fffe00), *(uint128_u *)v15)));
                    v14 = v14 + 8;
                } while (v14 < v12);
            }
            if (v13 == 0) {
                v16 = v11;
            } else {
                v17 = zext256_64((uint64_t)v13 - 1);
                v18 = v_shuffle64x4(v17, v17, 0, 0, 0, 0);
                v19 = xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v20 = v_sgt64x4(*(v256_t *)&g_146162060, v19);
                v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(*(v256_t *)&g_146162040, v19)), v_truncsats32to16x8(v20));
                v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v_eq32x8(v20, v20));
                v23 = v_truncsats32to16x4(trunc128_256(v22));
                v24 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v23;
                v25 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v24, v24, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v12,   ((char *)(v7)) + v8 + 0x14000,   trunc128_256(v25),   extract128_256(v25, 128),   &v26,   &v27);
                v28 = v_ftosi_rtz32x8(v_fround_rdn32x8(v_fmuladd32x8(concat256_128(v26, v27), v256(0x46fffe0046fffe00, 0x46fffe0046fffe00, 0x46fffe0046fffe00, 0x46fffe0046fffe00), v256(0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000, 0x3f0000003f000000))));
                v29 = v_truncsats32to16x4(trunc128_256(v28));
                v30 = v_truncsats32to16x4(extract128_256(v28, 128));
                if (((uint8_t)v23 & 1) != 0) {
                    *(uint16_u *)(v11 + ((uint64_t)v12 << 1)) = v29;
                }
                v31 = trunc128_256(v18) ^ u128(0x8000000000000000, 0x8000000000000000);
                v32 = v_truncsats32to16x4(v_slt64x2(v31, u128(0x8000000000000001, 0x8000000000000000)));
                if (((uint8_t)(v_truncsats32to16x4(~(((uint128_t)v32 << 64) | v32)) >> 16) & 1) != 0) {
                    *(uint16_u *)(v11 + ((v12 << 1) | 2)) = (uint16_t)(v29 >> 16);
                }
                v33 = v_truncsats32to16x8(v19);
                v34 = concat256_128(v33, v_truncsats32to16x8(v_sgt64x4(v19, *(v256_u *)&g_14617c3c0)));
                v35 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128));
                if (((uint8_t)v35 & 1) != 0) {
                    *(uint16_u *)(v11 + ((v12 << 1) | 4)) = (uint16_t)(v29 >> 32);
                }
                if (((uint8_t)(v35 >> 16) & 1) != 0) {
                    *(uint16_u *)(v11 + ((v12 << 1) | 6)) = (uint16_t)(v29 >> 48);
                }
                v36 = v_truncsats32to16x4(v_sgt64x2(v31, u128(0x8000000000000004, 0x8000000000000003)));
                v37 = v_truncsats32to16x4(((uint128_t)v36 << 64) | v36);
                if (((uint8_t)(v37 >> 32) & 1) != 0) {
                    *(uint16_u *)(v11 + ((v12 << 1) | 8)) = v30;
                }
                if (((uint8_t)(v37 >> 48) & 1) != 0) {
                    *(uint16_u *)(v11 + ((v12 << 1) | 0xa)) = (uint16_t)(v30 >> 16);
                }
                v38 = concat256_128(v_truncsats32to16x8(v_sgt64x4(v19, *(v256_u *)&g_14617c400)), v33);
                if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                    *(uint16_u *)(v11 + ((v12 << 1) | 0xc)) = (uint16_t)(v30 >> 32);
                }
                v39 = v_slt64x4(v19, v256(0x8000000000000007, 0x8000000000000006, 0x8000000000000007, 0x8000000000000006));
                if (((uint8_t)(v_truncsats32to16x4(~extract128_256(v_shuffle16x16(v39, v39, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128)) >> 48) & 1) == 0) {
                    v16 = v11;
                } else {
                    *(uint16_u *)(v11 + ((v12 << 1) | 0xe)) = (uint16_t)(v30 >> 48);
                    v16 = v11;
                }
            }
        } else {
            v40 = (uint64_t)(self->f0xe0_32 * 1920) << 1;
            __chkstk();
            v11 = (uint64_t)&local_18 - v40;
            v41 = 0;
            do {
                v42 = v8 + (uint64_t)v7 + 0x14010 + (v41 << 2);
                *(uint64_u *)(v11 + (v41 << 1)) = v_truncsats32to16x4(v_ftosi_rne32x4(v_fmul32x4(u128(0x46fffe0046fffe00, 0x46fffe0046fffe00), *(uint128_u *)(v42 - 16))));
                *(uint64_u *)(((char *)((void *)(v11 + (v41 << 1)))) + 8) = v_truncsats32to16x4(v_ftosi_rne32x4(v_fmul32x4(u128(0x46fffe0046fffe00, 0x46fffe0046fffe00), *(uint128_u *)v42)));
                v41 = v41 + 8;
            } while (v41 < (uint32_t)__clobbered_r10);
            v16 = v11;
        }
        *(uint8_t *)(v11 - 16) = 0;
        sub_144e64f00(((struct s_14016be00_32 *)(((char *)((void *)self)) + 256)), ((void *)(v16)), (uint32_t)(v9 << 1), 0, __unset(stack_28));
        v4 = self->f0x5b58_32;
        v5 = v9;
    }
L_b7:
    sub_144eaa940(v4, 4);
    sub_144e64eb0(self->f0x5b58_32);
    return v5 << 1;
}

void sub_144e64eb0(int32_t a1)
{
    uint64_t v1;
    int32_t v2;

    if (a1 >= 0) {
        v1 = (uint64_t)(uint32_t)a1 * 12 + (uint64_t)g_149ae8c98;
        v2 = *(uint32_u *)v1;
        if (v2 >= 0) {
            *(uint16_u *)(g_149ae8b6c + ((int64_t)v2 << 1)) = *(uint16_u *)&g_149ae8b6a;
            *(uint16_u *)&g_149ae8b6a = v2;
            *(uint32_u *)v1 = 0xffffffff;
            *(uint32_u *)&g_149ae8c6c = *(uint32_u *)&g_149ae8c6c + 1;
        }
    }
    return;
}

int32_t sub_144e64f00(struct s_144e64f00_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    struct s_144e64f00_32 *v1;
    void *v2, *v4;
    uint8_t v3;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;

    if (a3 == 0) {
        return 0;
    }
    v1 = (struct s_144e64f00_32 *)sub_144d9fb90(a1->f0x34_32, ((void *)(a1->f0x38_64)), a4);
    if (v1 == NULL) {
        return 0;
    }
    sub_144dad1c0(a1, v1->f0x4_32, v1->f0xc_32, a3, ((uint64_t)(&local_28)), ((uint64_t)(&local_38)), ((uint64_t)(&local_30)), ((uint64_t)(&local_34)));
    v2 = (void *)local_28;
    if (v2 != NULL) {
        memcpy(v2, a2, local_38);
    }
    v3 = a5;
    v4 = (void *)local_30;
    if (v4 != NULL) {
        memcpy(v4, ((char *)(a2)) + local_38, local_34);
    }
    if (v3 == 0) {
        return local_34 + local_38;
    }
    if (a1->f0x51_8 == 1) {
        sub_140004b40(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 16)));
    }
    v1->f0x4_32 = v1->f0x4_32 + (local_34 + local_38);
    v1->f0x4_32 = v1->f0x4_32 % a1->f0xc_32;
    v1->f0x4_32 = v1->f0x4_32 + v1->f0xc_32;
    v1->f0x8_32 = v1->f0x8_32 + (local_34 + local_38);
    if (a1->f0x51_8 == 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 16)));
    }
    return local_34 + local_38;
}

int32_t sub_144e65020(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint16_t v2, v7;
    int16_t v3;
    uint32_t v4, v6;
    uint64_t v5;

    v1 = (void *)a5;
    if (a1 == NULL) {
        return 0;
    }
    v2 = *(uint16_u *)a1;
    v3 = v2;
    v4 = *(uint32_u *)v1 + 1;
    v5 = 0;
    while (v3 != 0) {
        v6 = (uint32_t)a3 + a2;
        if (v6 > a4) break;
        *(uint32_u *)v1 = v4;
        v5 = (uint32_t)(v5 + (uint32_t)v3 + 2);
        a1 = ((char *)(a1)) + v3 + 2;
        v7 = *(uint16_u *)a1;
        a3 = v6;
        v3 = v7;
        v4 = v4 + 1;
    }
    return v5;
}

void sub_144e65070(struct s_144e65070_0 *a1, struct s_144e65070_1 *a2)
{
    uint32_t v1, v3, v5, v7, v8, v9;
    uint8_t v2;
    int32_t v4;
    void *v6;

    v1 = a1->f0xe8_32;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = v1 - 1;
        a1->f0xe8_32 = v3;
        v2 = v1 == 1;
    }
    if ((int32_t)a2->f0x3c_32 > -1) {
        sub_140048330(a1, a2); return;
    }
    if (a2->f0x59_8 == 1) {
        a1->f0xd0_32 = 2;
        a1->f0xf9_8 = 1;
        a1->f0xf4_32 = ~a1->f0xf4_32 & 1;
        return;
    }
    if (v2 != 0) {
        a1->f0xf9_8 = 1;
    } else {
        v4 = a1->f0xf4_32;
        v5 = (uint32_t)~v4 & 1;
        v6 = ((char *)((void *)a1)) + (int64_t)v4 * 96;
        v7 = *(uint32_u *)(((char *)(v6)) + 60) + *(uint32_u *)(((char *)(v6)) + 84);
        a1->f0xf4_32 = v5;
        v8 = v5 ^ a1->f0xf0_32;
        v9 = (a1->f0xd0_32 ^ 1) | v8;
        a1->f0xf9_8 = v9 != 0;
        if (v7 != *(uint32_u *)(((char *)((void *)a1)) + v5 * 96 + 84)) {
            VCALL(a1, 17)(a1, v8, v7, v9); return;
        }
    }
    return;
}
