#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431bcc00.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400b2530.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401a32b0.h"
#include "unsorted/140323580.h"
#include "unsorted/140437800.h"
#include "unsorted/14088fa20.h"
#include "unsorted/140a00460.h"
#include "unsorted/140bd3520.h"
#include "unsorted/140c30ba0.h"
#include "unsorted/140fc8b30.h"
#include "unsorted/1417abce0.h"
#include "unsorted/1417abdd0.h"
#include "unsorted/141cc2a20.h"
#include "unsorted/1430268f0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1455ba040.h"
#include "unsorted/1455db8cc.h"

struct class_1463d64b0 *class_1463d6310::vf2(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1431bcc00_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1463d64b0 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1463d64b0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463d64b0 *)(v8))->ctor(this, a2, a3, a4);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_1463d64b0 *class_1463d64b0::ctor(struct class_1463d6310 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1431bccc0_34 *v2;
    struct s_140066b50_0 *v3;
    uint8_t local_1a;
    uint8_t local_19;

    ((struct class_1463d60a0 *)((struct class_1463d60a0 *)this))->ctor(a2, ((void *)(a3)), ((void *)(a4)), a5);
    this->vt = ((struct class_1463d64b0_vtbl *)((void *)&g_1463d64b0));
    this->f0x28_8 = 0;
    v1 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_1431bccc0_34 *)this->f0x8_64;
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v1)));
        this->f0x28_8 = (uint8_t)sub_1431bcd80(v3, v2->f0x8_32, v2->f0xc_32);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_19 = 251;
        local_1a = 255;
        sub_14088fa20(v3, v2->f0x8_32, ((uint64_t)(sub_1431bce10)), this, ((uint64_t)(&local_19)), ((uint64_t)(&local_1a)));
    }
    return this;
}

int32_t sub_1431bcd80(struct s_140066b50_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a3 > 7) {
        return 0;
    }
    switch ((uint64_t)a3) {
    case 0:
        return sub_140066b50(a1, a2);
    case 1:
        return sub_140066b50(a1, (uint64_t)a2 | 0x100000000);
    case 2:
        return sub_140066b50(a1, (uint64_t)a2 | 0x200000000);
    case 3:
        v1 = 0x300000000;
        v2 = a2;
        break;
    case 4:
        return sub_1431bd000(a2);
    case 5:
        v1 = 0x500000000;
        v2 = a2;
        break;
    case 6:
        v1 = 0x600000000;
        v2 = a2;
        break;
    case 7:
        v1 = 0x700000000;
        v2 = a2;
        break;
    default:
        __unreachable();
    }
    return sub_140066b50(a1, v1 | v2);
}

void sub_1431bce10(struct s_1431bce20_0 *a1, uint64_t a2, uint32_t a3)
{
    sub_1431bce20(a1, a3); return;
}

void sub_1431bce20(struct s_1431bce20_0 *a1, uint32_t a2)
{
    struct s_1431bce20_32 *v1;
    uint64_t v2, v6;
    struct s_140066b50_0 *v3;
    uint8_t v4;
    uint32_t v5, v7, v8;
    void *v9;
    uint8_t local_31;

    v1 = (struct s_1431bce20_32 *)a1->f0x8_64;
    if (v1->f0xc_32 != a2) {
        return;
    }
    v2 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v2)));
    v4 = (uint8_t)sub_1431bcd80(v3, v1->f0x8_32, a2);
    if (a1->f0x28_8 == v4) {
        return;
    }
    a1->f0x28_8 = v4;
    v5 = v1->f0x10_32;
    if (v5 != 2) {
        if (((v5 != 0) & v4) != 0) {
            return;
        }
        if ((v4 | (v5 == 1)) == 0) {
            return;
        }
    }
    v6 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
    v7 = v1->f0x14_32;
    v8 = v1->f0x18_32;
    v9 = (void *)(v6 + 8144);
    if ((v8 & 0xfffffffd) == 0) {
        if ((v7 & 0xfffffffd) == 0) {
            sub_140bd3520(((struct s_140030170_0 *)(v9)));
        }
        if (v7 - 1 <= 1) {
            sub_140437dc0(((struct s_140030170_0 *)(v9)));
        }
    }
    if (v8 - 1 <= 1) {
        if ((v7 & 0xfffffffd) == 0) {
            sub_140a00ca0(((struct s_140030170_0 *)(v9)));
        }
        if (v7 - 1 <= 1) {
            sub_140fc8c50(((struct s_140030170_0 *)(v9)));
        }
    }
    if (v1->f0x1c_8 == 1) {
        local_31 = 255;
        sub_1400b2530(v3, v1->f0x8_32, ((uint64_t)(sub_1431bce10)), a1, ((uint64_t)(&local_31)));
    }
    return;
}

void sub_1431bcf50(struct s_1455ba040_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint8_t v3, v4;
    uint8_t local_50[24];

    v1 = (void *)a6;
    v2 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint8_t *)v2;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v3 = *(uint8_t *)v2;
    }
    v4 = *(uint8_t *)v1;
    *(uint64_u *)&local_50[16] = a3;
    *(uint64_u *)&local_50[8] = a4;
    *(uint32_u *)local_50 = a2;
    *(uint8_t *)&local_50[4] = (v3 << 3) | 2;
    *(uint8_t *)&local_50[5] = v4;
    sub_1455ba040(a1, ((struct s_1400f25f0_32 *)(local_50)));
    return;
}

int32_t sub_1431bd000(uint64_t a1)
{
    uint32_t v1, v2, v4, v5, v8, v11, v12, v15, v16, v17, v19, v21, v23, v25, v27;
    bool v3, v24, v29, v33;
    uint64_t v6, v7, v18, v20, v22;
    void *v9, *v13;
    uint128_t v10, v14;
    int64_t v26, v28, v30, v31, v32;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14800e2e0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14800e2e0;
            v3 = v1 == v2;
            *(uint32_u *)&g_14800e2e0 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14800e360;
            if (v4 == 0) {
                v5 = 0;
                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2e0)));
                return v5;
            }
            v6 = (((uint64_t)(uint32_t)a1 + 0x651e95c4d06fbfb1) ^ 4) * 0x9ddfea08eb382d69;
            v7 = ((v6 >> 47) ^ v6 ^ 4) * 0x9ddfea08eb382d69;
            v8 = ((v7 >> 47) ^ v7) * 0xeb382d69;
            v9 = *(ptr_u *)&g_14800e370;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = v8 >> 7;
            for (;;) {
                v12 = v11 & (v4 - 1);
                v13 = ((char *)(v9)) + (uint64_t)v12 * 208;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    for (;;) {
                        v17 = ctz32(v16);
                        v18 = (uint64_t)v13 + 16 + (uint64_t)v17 * 12;
                        if (*(uint32_u *)(v18 + 4) == 4 && *(uint32_u *)v18 == (uint32_t)a1) {
                            v19 = (v12 << 4) | v17;
                            if (v19 == -1) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2e0)));
                                return v5;
                            }
                            v20 = (uint64_t)v9 + (uint64_t)(v19 >> 4) * 208 + (uint64_t)(v17 & 0xf) * 12;
                            if (*(uint16_u *)(v20 + 26) == 0) {
                                v5 = 0;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2e0)));
                                return v5;
                            }
                            v5 = (a1 & 0xffffffffffffff00) | *(uint8_t *)(v20 + 24);
                            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2e0)));
                            return v5;
                        }
                        v21 = (v16 - 1) & v16;
                        if (v21 == 0) break;
                        v16 = v21;
                    }
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
            v5 = 0;
            sub_140323580(((struct s_14002cd70_36 *)(&g_14800e2e0)));
            return v5;
        }
        v22 = v1;
        v23 = *(uint32_u *)&g_14800e2e0;
        v24 = v1 == v23;
        *(uint32_u *)&g_14800e2e0 = v24 ? v1 + 256 : v23;
        if (v1 != v23) {
            v1 = v24 ? v22 : (uint64_t)v23;
            continue;
        }
        v25 = ((uint32_t)*(uint64_u *)&g_14800e2e8 >> 7) & 0xffffff;
        v26 = *(uint64_u *)&g_14800e2e8;
        v27 = v25;
        while (v27 != 0) {
            if (v26 < 4294967296) {
                pause();
                v26 = *(uint64_u *)&g_14800e2e8;
            } else {
                v28 = *(uint64_u *)&g_14800e2e8;
                v29 = v26 == v28;
                *(uint64_u *)&g_14800e2e8 = v29 ? v26 + -4294967296 : v28;
                v30 = v29 ? v26 : v28;
                if (v26 == v30) goto L_b16;
                v26 = v30;
            }
            v27 = v27 - 1;
        }
        v31 = *(uint64_u *)&g_14800e2e8;
        do {
            local_38 = v31;
            for (; v31 <= 4294967295; v31 = local_38) {
                if ((uint8_t)sub_140006180(&g_14800e2e8, 1, &local_38) != 0) goto L_b16;
            }
            v32 = *(uint64_u *)&g_14800e2e8;
            v33 = v31 == v32;
            *(uint64_u *)&g_14800e2e8 = v33 ? v31 + -4294967296 : v32;
            v31 = v33 ? v31 : v32;
        } while (local_38 != (uint64_t)v31);
    L_b16:
        v1 = v22;
    }
}

struct class_1463d64b0 *class_1463d64b0::vf0(uint32_t a2)
{
    struct s_1431bd210_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_148011fd8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1463d64b0::ctor_2()
{
    uint64_t v1;
    struct s_1455ba040_0 *v2;
    struct s_1431bd2e0_33 *v3;
    uint8_t local_9;

    this->vt = ((struct class_1463d64b0_vtbl *)((void *)&g_1463d64b0));
    v1 = sub_144e6ea40(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_1455ba040_0 *)sub_144e6e9f0(((void *)(v1)));
        v3 = (struct s_1431bd2e0_33 *)this->f0x8_64;
        local_9 = 255;
        sub_1400b2530(v2, v3->f0x8_32, ((uint64_t)(sub_1431bce10)), this, ((uint64_t)(&local_9)));
    }
    return;
}
