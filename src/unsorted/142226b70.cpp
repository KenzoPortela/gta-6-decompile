#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142226b70.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007210.h"
#include "unsorted/140008d40.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003afa0.h"
#include "unsorted/14003b530.h"
#include "unsorted/14003ba20.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14003c490.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141285b10.h"
#include "unsorted/1417c8b30.h"
#include "unsorted/1419c2430.h"
#include "unsorted/1419ca0b0.h"
#include "unsorted/141a625a0.h"
#include "unsorted/141bc8c60.h"
#include "unsorted/141d3d110.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/1422210c0.h"
#include "unsorted/142221d20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2320.h"
#include "unsorted/144da2360.h"
#include "unsorted/144eaa740.h"
#include "unsorted/144eaa760.h"
#include "unsorted/144ebbc30.h"
#include "unsorted/144f665e0.h"
#include "unsorted/144f66640.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc2180.h"
#include "unsorted/14503f4f0.h"
#include "unsorted/1450cc300.h"
#include "unsorted/14528d8a0.h"
#include "unsorted/14528d980.h"
#include "unsorted/145350ed0.h"
#include "unsorted/145540ef0.h"
#include "unsorted/14554f280.h"
#include "unsorted/1455aaa90.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145978830.h"

struct class_14633c5e0 *class_14633c5e0::deleting_dtor(uint32_t a2)
{
    struct class_14633c5e0 *self = this;
    uint64_t v1;

    self->vt = ((struct class_14633c5e0_vtbl *)((void *)&g_14633c5e0));
    v1 = self->f0xc8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&self->f0xc8_64 = 0;
    ((struct class_14633c6f0 *)((struct class_14633c6f0 *)self))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}

void class_14633c6f0::dtor()
{
    this->vt = ((struct class_14633c6f0_vtbl *)((void *)&g_14633c6f0));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14633c6f0_vtbl *)((void *)&g_14658fe50));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24))); return;
}

void *sub_142226c20(struct s_142226c20_0 *a1, void *a2, struct s_142226c20_2 *a3)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v7, v8;
    void *v4, *v6;

    v1 = a3->f0x8_64;
    v2 = *(uint32_u *)(a1->f0x90_64 + ((v1 % a1->f0x98_32) << 2));
    if (v2 == -1) {
        v3 = 0x3fffff;
        *(uint32_u *)a2 = v3;
        return a2;
    }
    v4 = (void *)a1->f0x80_64;
    v5 = v2;
    for (;;) {
        v6 = ((char *)(v4)) + ((uint64_t)v5 << 4);
        if (*(uint64_u *)v6 == v1) break;
        v7 = *(uint32_u *)(((char *)(v6)) + 12);
        if (v7 == -1) {
            v3 = 0x3fffff;
            *(uint32_u *)a2 = v3;
            return a2;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(((char *)(v6)) + 8);
    if (v8 == -1) {
        v3 = 0x3fffff;
    } else {
        v3 = ((a1->f0xc_32 & 0x3f) << 22) | (v8 & 0x3fffff);
    }
    *(uint32_u *)a2 = v3;
    return a2;
}

void *class_14633c6f0::vf28(void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4;
    bool v3;
    void *v5, *v6;
    uint32_t v7;

    v1 = this->f0x58_64;
    for (;;) {
        if ((uint32_t)v1 == -2) break;
        v2 = this->f0x58_64;
        v3 = v1 == v2;
        this->f0x58_64 = v3 ? *(uint32_u *)(this->f0x38_64 + this->f0x40_32 * (uint32_t)v1) | (v1 & 0xffffffff00000000) : v2;
        if (v1 == v2) {
            this->f0x48_32 = this->f0x48_32 + 1;
            v4 = this->f0x60_64 + ((uint32_t)v1 >> 3);
            *(uint8_t *)v4 = *(uint8_t *)v4 | (uint8_t)((uint32_t)1 << ((uint8_t)v1 & 7));
            v5 = (void *)this->f0x38_64;
            if (v5 == NULL) break;
            v6 = ((char *)(v5)) + this->f0x40_32 * (uint32_t)v1;
            if (this->f0x50_64 != 0) {
                sub_14004c030(((struct class_146628a10 *)(((char *)((void *)this)) + 56)), v6);
            }
            *(uint128_u *)v6 = 0;
            v7 = (uint32_t)(((uint64_t)v6 - this->f0x38_64) / this->f0x40_32) & 0x3fffff;
            *(uint32_u *)a2 = ((this->f0xc_32 & 0x3f) << 22) | v7;
            sub_1455aaa90(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)), a4, v7 != 0x3fffff ? v7 : 0xffffffff);
            return a2;
        }
        v1 = v3 ? v1 : v2;
    }
    __trap("bp");
}

void sub_142226da0(struct s_142226da0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v7, v9, v10, v11;
    void *v2, *v6;
    uint32_t v3, v4, v8;
    bool v12;

    v1 = sub_14003b530(a1, a2);
    v2 = (void *)a1->f0x80_64;
    if (((v2 != NULL) & (a1->f0x90_64 != 0)) == 1) {
        v3 = a1->f0x88_32;
        if (v3 != 0) {
            v4 = a2 & 0x3fffff;
            v5 = 0;
            do {
                v6 = ((char *)(v2)) + v5;
                v7 = *(uint64_u *)v6;
                if (v7 != 0 && *(uint32_u *)(((char *)(v6)) + 8) == (v4 != 0x3fffff ? v4 : 0xffffffff)) {
                    sub_142226ec0(((struct s_1417c8b30_0 *)(((char *)((void *)a1)) + 128)), v7);
                    goto L_b8;
                }
                v5 = v5 + 16;
            } while ((uint64_t)v3 << 4 != v5);
        }
    }
L_b8:
    if (v1 == 0) {
        return;
    }
    v8 = (v1 - a1->f0x38_64) / a1->f0x40_32;
    v9 = a1->f0x60_64 + (v8 >> 3);
    *(uint8_t *)v9 = *(uint8_t *)v9 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v8 & 7));
    v10 = a1->f0x58_64;
    a1->f0x48_32 = a1->f0x48_32 - 1;
    for (;;) {
        *(uint32_u *)(a1->f0x38_64 + a1->f0x40_32 * v8) = v10;
        v11 = a1->f0x58_64;
        v12 = v10 == v11;
        a1->f0x58_64 = v12 ? ((v10 & 0xffffffff00000000) | v8) + 0x100000000 : v11;
        if (v10 != v11) {
            v10 = v12 ? v10 : v11;
        } else {
            break;
        }
    }
    if (a1->f0x50_64 != 0) {
        sub_140189080(((struct class_146628a10 *)(((char *)((void *)a1)) + 56)), ((void *)(v1))); return;
    }
    return;
}

void sub_142226ec0(struct s_142226ec0_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v6, v7;
    void *v3, *v8, *v9;

    v1 = a1->f0x10_64 + ((a2 % a1->f0x18_32) << 2);
    v2 = *(uint32_u *)v1;
    if (v2 == -1) {
        return;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = (uint64_t)v2 << 4;
    if (*(uint64_u *)(((char *)(v3)) + v4) != a2) {
        v5 = v2;
        do {
            v1 = (uint64_t)v3 + (v5 << 4) + 12;
            v6 = *(uint32_u *)v1;
            if (v6 == -1) {
                return;
            }
            v4 = (uint64_t)v6 << 4;
            v5 = v6;
        } while (*(uint64_u *)(((char *)(v3)) + v4) != a2);
        v7 = v6;
    } else {
        v7 = v2;
    }
    a1->f0x20_32 = a1->f0x20_32 - 1;
    v8 = ((char *)(v3)) + v4;
    v9 = ((char *)(v8)) + 12;
    *(uint32_u *)v1 = *(uint32_u *)v9;
    *(uint64_u *)v8 = 0;
    *(uint32_u *)(((char *)(v8)) + 8) = 0;
    *(uint32_u *)v9 = a1->f0x1c_32;
    a1->f0x1c_32 = v7;
    return;
}

void *class_14633c5e0::vf28(void *a2, uint64_t a3, uint64_t a4)
{
    ((struct class_14633c6f0 *)((struct class_14633c6f0 *)this))->vf28(a2, __noarg, a4);
    *(uint64_u *)(sub_14003b530(((struct class_146306520 *)(this)), *(uint32_u *)a2) + 8) = a4;
    return a2;
}

void class_14633c5e0::vf29(uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;

    v1 = a2 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    v3 = this->f0xc8_64 + ((uint64_t)(v2 >> 5) << 2);
    *(uint32_u *)v3 = *(uint32_u *)v3 & rol32(0xfffffffe, (uint8_t)v2 & 0x1f);
    sub_142226da0(((struct class_146306520 *)(this)), a2); return;
}

void sub_142226fc0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8;

    if (a1 != 1) {
        return;
    }
    if (*(int32_u *)&g_1474464a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474464a0);
        if (*(uint32_u *)&g_1474464a0 == -1) {
            *(uint128_u *)&g_147446490 = 0;
            atexit(sub_1422220f0);
            sub_1455db934(&g_1474464a0);
        }
    }
    v1 = *(uint32_u *)&g_147446490;
    v2 = *(ptr_u *)&g_147446498;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    do {
        sub_142227120(((struct class_146306520 *)(*(uint64_u *)(((char *)(v2)) + v8 + 8))), 1);
        if (v4 == v3) {
            v9 = v3;
            goto continue_b18;
        }
        v9 = v4 + 1;
        for (;;) {
            if (v9 >= v3) {
                if (v9 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto continue_b18;
            v9 = v9 + 1;
        }
        v9 = v3;
    continue_b18:
        v8 = (uint64_t)(v9 >> 4) * 272 + (uint8_t)(v9 << 4) + 16;
        v4 = v9;
    } while (v8 != v6 + 16);
    return;
}

void sub_142227120(struct s_142227120_0 *a1, uint8_t a2)
{
    struct s_142227120_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v9;
    uint64_t v3, v7;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[12];
    uint64_t local_48;

    local_48 = (uint64_t)a1;
    sub_145350ed0(&local_48, ((struct s_145350ed0_1 *)(local_58)));
    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_58));
    v2 = *(uint32_u *)&local_58[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return;
    }
    if (a2 == 0) {
        v3 = v2;
        for (;;) {
            sub_144eaa740(v1->f0xc_32, v3, &local_60);
            v4 = local_60;
            if (*(uint64_u *)sub_14003b530(a1, v4) == 0) goto continue_b12;
            if ((uint32_t)sub_14503f4f0(a1->f0x8_32, v4) != 0) goto continue_b12;
            sub_144d9edb0(a1->f0x8_32, &local_5c, v4);
            v5 = local_5c & 0xfffffff;
            sub_144da2320(((uint64_t)(v5 == 0xfffffff ? 0xffffffff : v5) << 2) + *(uint64_u *)&g_14abcc598, &local_64);
            if (((uint8_t)sub_14503f550(&local_64) & 0xf1) == 0) {
                sub_144d9edb0(a1->f0x8_32, &local_64, v4);
                sub_144f665e0(local_64);
            }
        continue_b12:
            sub_144eaa760(((struct s_144eaa760_0 *)(local_58)));
            v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_58));
            v6 = *(uint32_u *)&local_58[8];
            if (((v6 != -1) | (v1 != NULL)) == 0) {
                return;
            }
            v3 = v6;
        }
    }
    v7 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v7, &local_60);
        v8 = local_60;
        if (*(uint64_u *)sub_14003b530(a1, v8) != 0) {
            sub_144d9edb0(a1->f0x8_32, &local_64, v8);
            sub_144f66640(local_64, 1);
            sub_144d9edb0(a1->f0x8_32, &local_64, v8);
            sub_144f665e0(local_64);
        }
        sub_144eaa760(((struct s_144eaa760_0 *)(local_58)));
        v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_58));
        v9 = *(uint32_u *)&local_58[8];
        v7 = v9;
    } while (((v9 != -1) | (v1 != NULL)) != 0);
    return;
}

void sub_1422272d0(void)
{
    uint32_t v1, v3, v4, v5, v10, v11, v12, v14, v17, v18;
    void *v2, *v13, *v15, *v16;
    uint64_t v6, v7, v8;
    struct s_1422272d0_34 *v9;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (*(int32_u *)&g_1474464a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474464a0);
        if (*(uint32_u *)&g_1474464a0 == -1) {
            *(uint128_u *)&g_147446490 = 0;
            atexit(sub_1422220f0);
            sub_1455db934(&g_1474464a0);
        }
    }
    v1 = *(uint32_u *)&g_147446490;
    v2 = *(ptr_u *)&g_147446498;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    do {
        v9 = ((struct s_1422272d0_34 *)(*(ptr_u *)(((char *)(v2)) + v8 + 8)));
        sub_142227510(((struct class_1461ced80 *)(v9)));
        v10 = v9->f0x10_32;
        if (v9->f0xd4_32 < v10) {
            v11 = v9->f0xd0_32;
            v12 = (v10 + 31) >> 5;
            if (v12 > v11) {
                local_50 = v11;
                v13 = (void *)sub_144f97130(v12 << 2);
                if (v11 == 0) {
                    v14 = 0;
                } else {
                    v15 = (void *)v9->f0xc8_64;
                    local_58 = (uint64_t)v13;
                    local_48 = (uint64_t)v15;
                    memcpy(v13, v15, (uint64_t)v11 << 2);
                    if (v15 == NULL) {
                        v14 = v11;
                    } else {
                        sub_144d9c130(((uint64_t)(v15)));
                        v14 = v9->f0xd0_32;
                    }
                }
                v16 = ((char *)(v13)) + ((uint64_t)v14 << 2);
                v17 = (v12 - v14) << 2;
                if (v17 != 4) {
                    local_58 = (uint64_t)v13;
                    memset(v16, 0, v17);
                } else {
                    *(uint32_u *)v16 = 0;
                }
                v9->f0xd0_32 = v12;
                v9->f0xc8_64 = (uint64_t)v13;
            }
            v9->f0xd4_32 = v10;
        }
        if (v4 == v3) {
            v18 = v3;
            goto continue_b19;
        }
        v18 = v4 + 1;
        for (;;) {
            if (v18 >= v3) {
                if (v18 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) goto continue_b19;
            v18 = v18 + 1;
        }
        v18 = v3;
    continue_b19:
        v8 = (uint64_t)(v18 >> 4) * 272 + (uint8_t)(v18 << 4) + 16;
        v4 = v18;
    } while (v8 != v6 + 16);
    return;
}

void sub_142227510(struct s_1419c2430_0 *a1)
{
    sub_142227530(((struct s_142227530_0 *)(a1)));
    sub_1419c2430(a1); return;
}

void sub_142227530(struct s_142227530_0 *a1)
{
    uint64_t v1, v4, v5;
    struct s_142227530_32 *v2;
    uint32_t v3;

    if (a1->f0xa8_8 == 0) {
        v1 = a1->f0x18_64;
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = a1->f0x10_32;
        v4 = sub_144fc21d0(((void *)((int8_t)a1->f0x27_8 < 0 ? (uint64_t)&a1->f0x18_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb))), 0);
        v5 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, (uint32_t)v4, v3);
        sub_145540ef0(((struct class_146628a10 *)(((char *)((void *)a1)) + 56)), (uint32_t)v5, 16);
        sub_141bc8c60(((struct s_1417c8b30_0 *)(((char *)((void *)a1)) + 128)), (uint32_t)v5);
        a1->f0x10_32 = v5;
        a1->f0xa8_8 = 1;
    }
    return;
}

void sub_1422275c0(uint32_t a1)
{
    uint32_t v1;
    uint32_t local_1c;
    uint8_t local_18[4];
    uint32_t local_14;

    sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_1c, a1);
    v1 = local_1c & 0xfffffff;
    sub_144da2320(((uint64_t)(v1 != 0xfffffff ? v1 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_18);
    if ((uint8_t)sub_144da2360(local_18) != 0) {
        sub_14528d980(*(uint32_u *)&g_14abcc4c0, a1, 2);
        sub_144d9edb0(*(uint32_u *)&g_14abcc4c0, &local_14, a1);
        if ((uint8_t)sub_144f665e0(local_14) == 0) {
            sub_14528d8a0(*(uint32_u *)&g_14abcc4c0, a1, 2); return;
        }
    }
    return;
}

void sub_142227670(void)
{
    sub_142227710();
    *(ptr_u *)&g_148002b98 = (void *)&g_14633c5e0;
    sub_141285b10(((struct s_140107cf0_0 *)(&g_148002c48)));
    *(uint128_u *)&g_148002c60 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint64_u *)&g_148002c50 = 6;
    *(uint32_u *)&g_148002c58 = 1;
    *(uint64_u *)&g_148002c48 = 0;
    sub_1422277f0(); return;
}

void sub_142227710(void)
{
    void *v1;
    int64_t v2;
    struct s_1401bd1f0_0 *v3;

    *(ptr_u *)&g_148002b98 = (void *)&g_14658fe50;
    *(uint32_u *)&g_148002ba0 = 0;
    *(uint32_u *)&g_148002ba8 = 1;
    sub_1401bd1f0(((struct s_140008d40_0 *)(&g_148002bb0)), ((void *)("AnimSceneDictionaryStore")), 24);
    *(uint8_t *)&g_148002bc0 = 1;
    *(uint64_u *)&g_148002bc4 = 0x6c00000000;
    *(uint8_t *)&g_148002bcc = 0;
    *(ptr_u *)&g_148002b98 = (void *)&g_14633c6f0;
    *(uint64_u *)&g_148002bf0 = 0;
    sub_141a625a0();
    v1 = (void *)sub_144ebbc30(108, 0);
    if (v1 != NULL) {
        v2 = (uint32_t)strlen(v1);
        v3 = (struct s_1401bd1f0_0 *)&g_148002c08;
    } else {
        v3 = (struct s_1401bd1f0_0 *)&g_148002c08;
        v1 = NULL;
        v2 = 0;
    }
    sub_1401bd1f0(v3, v1, v2);
    sub_145978830(((struct s_1417c8b30_0 *)(&g_148002c18)));
    *(uint8_t *)&g_148002c40 = 0;
    return;
}

void sub_1422277f0(void)
{
    void *v1, *v7, *v42, *v44, *v46, *v54;
    uint64_t v2, v15, v34, v35, v36, v37, v38, v39, v40, v41, v43, v45, v47;
    bool v3;
    uint32_t v4, v5, v6, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v48, v49, v50, v51, v52, v53, v56, v57;
    uint128_t v8, v55;

    if (*(int32_u *)&g_1474464b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474464b8);
        if (*(uint32_u *)&g_1474464b8 == -1) {
            *(uint128_u *)&g_1474464a8 = 0;
            atexit(sub_142227b90);
            sub_1455db934(&g_1474464b8);
        }
    }
    v1 = *(ptr_u *)&g_1474464b0;
    v2 = *(uint32_u *)&g_1474464a8;
    for (;;) {
        v3 = (uint32_t)v2 == 0;
        if (v3) {
            v4 = 0;
        } else {
            v5 = 0xb92e0b;
            for (;;) {
                v6 = v5 & (uint32_t)(v2 - 1);
                v7 = ((char *)(v1)) + (uint64_t)v6 * 272;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, u128(0x6c6c6c6c6c6c6c6c, 0x6c6c6c6c6c6c6c6c)));
                if (v9 != 0) {
                    v10 = (uint16_t)v9;
                    do {
                        v11 = ctz32(v10);
                        if (*(uint32_u *)(((char *)(v7)) + 16 + (v11 << 4)) != 108) goto continue_1422278b4;
                        v12 = (uint32_t)v2 << 4;
                        v13 = v11 | (v6 << 4);
                        if (v13 == v12) {
                            v14 = v12;
                            v15 = v14 >> 4;
                            v16 = v14 & 0xf;
                            *(ptr_u *)(((char *)(v1)) + v15 * 272 + (v16 << 4) + 24) = (void *)&g_148002b98;
                            return;
                        }
                        v17 = v13;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v17 >> 4) * 272 + (v17 & 0xf)))) {
                                v14 = v17;
                                v15 = v14 >> 4;
                                v16 = v14 & 0xf;
                                *(ptr_u *)(((char *)(v1)) + v15 * 272 + (v16 << 4) + 24) = (void *)&g_148002b98;
                                return;
                            }
                            v18 = v17 + 1;
                            v17 = v18;
                        } while (v12 != v17);
                        v14 = v12;
                        v15 = v14 >> 4;
                        v16 = v14 & 0xf;
                        *(ptr_u *)(((char *)(v1)) + v15 * 272 + (v16 << 4) + 24) = (void *)&g_148002b98;
                        return;
                    continue_1422278b4:
                        v19 = (v10 - 1) & v10;
                        v10 = v19;
                    } while (v10 != 0);
                }
                v20 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
                if (v20 != 0) break;
                v5 = v6 + 1;
            }
            v21 = *(uint32_u *)&g_1474464ac;
            if (v21 != (uint32_t)v2 * 1392 / 100) {
                v22 = ctz32(v20);
                v23 = (uint32_t)v2 << 4;
                v24 = (v6 << 4) | v22;
                *(uint8_t *)(((char *)(v7)) + v22) = 108;
                *(uint32_u *)&g_1474464ac = v21 + 1;
                if (v24 == v23) {
                    v25 = v23;
                    v26 = v25 & 0xf;
                    v15 = v25 >> 4;
                    *(uint32_u *)(((char *)(v1)) + v15 * 272 + (v26 << 4) + 16) = 108;
                    v16 = v26;
                    break;
                }
                v27 = v24;
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v1)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) goto continue_142227b11;
                    v28 = v27;
                    v29 = v28 & 0xf;
                    v15 = v28 >> 4;
                    *(uint32_u *)(((char *)(v1)) + v15 * 272 + (v29 << 4) + 16) = 108;
                    v16 = v29;
                    *(ptr_u *)(((char *)(v1)) + v15 * 272 + (v16 << 4) + 24) = (void *)&g_148002b98;
                    return;
                continue_142227b11:
                    v30 = v27 + 1;
                    v27 = v30;
                } while (v23 != v27);
                v31 = v23;
                v32 = v31 & 0xf;
                v15 = v31 >> 4;
                *(uint32_u *)(((char *)(v1)) + v15 * 272 + (v32 << 4) + 16) = 108;
                v16 = v32;
                break;
            }
            v4 = v21;
        }
        v33 = v4 << 1;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = ((v38 >> 16) | v38) + 1;
        v40 = v39 >> 4;
        v41 = v40 * 272;
        v42 = (void *)sub_144d9c140(16, v41);
        *(ptr_u *)&g_1474464b0 = v42;
        *(uint32_u *)&g_1474464a8 = (uint32_t)(v39 >> 4);
        v43 = 0;
        do {
            *(uint64_u *)(((char *)(v42)) + v43) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v42)) + v43 + 8) = 0x8080808080808080;
            v43 = v43 + 272;
        } while (v41 != v43);
        if (!v3) {
            v44 = v1;
            do {
                v45 = 0;
                do {
                    v46 = ((char *)(v44)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b21;
                    v47 = (uint64_t)v44 + 16 + (v45 << 4);
                    v48 = *(uint32_u *)v47;
                    v49 = ((v48 >> 16) ^ v48) * 0x85ebca6b;
                    v50 = ((v49 >> 13) ^ v49) * 0xc2b2ae35;
                    v51 = (v50 >> 16) ^ v50;
                    v52 = v51 >> 7;
                    for (;;) {
                        v53 = v52 & (uint32_t)(v40 - 1);
                        v54 = ((char *)(v42)) + (uint64_t)v53 * 272;
                        v55 = *(uint128_t *)v54;
                        v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                        if (v56 != 0) break;
                        v52 = v53 + 1;
                    }
                    v57 = ctz32(v56);
                    *(uint8_t *)(((char *)(v54)) + v57) = (uint8_t)v51 & 0x7f;
                    *(uint128_u *)(((char *)(v54)) + (v57 << 4) + 16) = *(uint128_u *)v47;
                    *(uint8_t *)v46 = 128;
                continue_b21:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v44 = ((char *)(v44)) + 272;
            } while ((uint64_t)v44 != (uint64_t)(uint32_t)v2 * 272 + (uint64_t)v1);
        }
        if (v1 == NULL) {
            v1 = v42;
            v2 = (uint32_t)(v39 >> 4);
        } else {
            sub_144d9c130(((uint64_t)(v1)));
            v1 = *(ptr_u *)&g_1474464b0;
            v2 = *(uint32_u *)&g_1474464a8;
        }
    }
    *(ptr_u *)(((char *)(v1)) + v15 * 272 + (v16 << 4) + 24) = (void *)&g_148002b98;
    return;
}

void sub_142227b90(void)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_1474464b0;
    v2 = *(uint32_u *)&g_1474464a8;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 272;
        } while ((uint64_t)v2 * 272 != v3);
    }
    *(uint32_u *)&g_1474464ac = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1474464a8 = 0;
    *(uint64_u *)&g_1474464b0 = 0;
    return;
}

void sub_142227cd0(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v9;
    void *v2;
    uint64_t v6, v7, v8;

    if (a1 != 1) {
        return;
    }
    if (*(int32_u *)&g_1474464b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474464b8);
        if (*(uint32_u *)&g_1474464b8 == -1) {
            *(uint128_u *)&g_1474464a8 = 0;
            atexit(sub_142227b90);
            sub_1455db934(&g_1474464b8);
        }
    }
    v1 = *(uint32_u *)&g_1474464a8;
    v2 = *(ptr_u *)&g_1474464b0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    do {
        sub_142227e30(((struct s_140014c20_0 *)(*(uint64_u *)(((char *)(v2)) + v8 + 8))));
        if (v4 == v3) {
            v9 = v3;
            goto continue_b18;
        }
        v9 = v4 + 1;
        for (;;) {
            if (v9 >= v3) {
                if (v9 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 272 + (v9 & 0xf)))) goto continue_b18;
            v9 = v9 + 1;
        }
        v9 = v3;
    continue_b18:
        v8 = (uint64_t)(v9 >> 4) * 272 + (uint8_t)(v9 << 4) + 16;
        v4 = v9;
    } while (v8 != v6 + 16);
    return;
}

void sub_142227e30(struct s_142227e30_0 *a1)
{
    struct s_142227e30_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint64_t local_30;

    local_30 = (uint64_t)a1;
    sub_145350ed0(&local_30, ((struct s_145350ed0_1 *)(local_40)));
    v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_40));
    v2 = *(uint32_u *)&local_40[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, &local_44);
        v4 = local_44;
        if (*(uint64_u *)sub_14003b530(((struct class_146306520 *)(a1)), v4) != 0) {
            sub_144d9edb0(a1->f0x8_32, &local_48, v4);
            sub_144f66640(local_48, 1);
            sub_144d9edb0(a1->f0x8_32, &local_48, v4);
            sub_144f665e0(local_48);
        }
        sub_144eaa760(((struct s_144eaa760_0 *)(local_40)));
        v1 = ((struct s_140006c10_32 *)(*(ptr_u *)local_40));
        v5 = *(uint32_u *)&local_40[8];
        v3 = v5;
    } while (((v5 != -1) | (v1 != NULL)) != 0);
    return;
}

void sub_142227f10(void)
{
    uint32_t v1, v3, v4, v5, v10, v11, v12, v14, v17, v18;
    void *v2, *v13, *v15, *v16;
    uint64_t v6, v7, v8;
    struct s_142227f10_34 *v9;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (*(int32_u *)&g_1474464b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1474464b8);
        if (*(uint32_u *)&g_1474464b8 == -1) {
            *(uint128_u *)&g_1474464a8 = 0;
            atexit(sub_142227b90);
            sub_1455db934(&g_1474464b8);
        }
    }
    v1 = *(uint32_u *)&g_1474464a8;
    v2 = *(ptr_u *)&g_1474464b0;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 272;
    v7 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v7 == v6) {
        return;
    }
    v8 = v7 + 16;
    do {
        v9 = ((struct s_1422272d0_34 *)(*(ptr_u *)(((char *)(v2)) + v8 + 8)));
        sub_142228150(((struct class_1461ced80 *)(v9)));
        v10 = v9->f0x10_32;
        if (v9->f0xd4_32 < v10) {
            v11 = v9->f0xd0_32;
            v12 = (v10 + 31) >> 5;
            if (v12 > v11) {
                local_50 = v11;
                v13 = (void *)sub_144f97130(v12 << 2);
                if (v11 == 0) {
                    v14 = 0;
                } else {
                    v15 = (void *)v9->f0xc8_64;
                    local_58 = (uint64_t)v13;
                    local_48 = (uint64_t)v15;
                    memcpy(v13, v15, (uint64_t)v11 << 2);
                    if (v15 == NULL) {
                        v14 = v11;
                    } else {
                        sub_144d9c130(((uint64_t)(v15)));
                        v14 = v9->f0xd0_32;
                    }
                }
                v16 = ((char *)(v13)) + ((uint64_t)v14 << 2);
                v17 = (v12 - v14) << 2;
                if (v17 != 4) {
                    local_58 = (uint64_t)v13;
                    memset(v16, 0, v17);
                } else {
                    *(uint32_u *)v16 = 0;
                }
                v9->f0xd0_32 = v12;
                v9->f0xc8_64 = (uint64_t)v13;
            }
            v9->f0xd4_32 = v10;
        }
        if (v4 == v3) {
            v18 = v3;
            goto continue_b19;
        }
        v18 = v4 + 1;
        for (;;) {
            if (v18 >= v3) {
                if (v18 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) goto continue_b19;
            v18 = v18 + 1;
        }
        v18 = v3;
    continue_b19:
        v8 = (uint64_t)(v18 >> 4) * 272 + (uint8_t)(v18 << 4) + 16;
        v4 = v18;
    } while (v8 != v6 + 16);
    return;
}

void sub_142228150(struct s_1419c2430_0 *a1)
{
    sub_142228170(((struct s_142227530_0 *)(a1)));
    sub_1419c2430(a1); return;
}

void sub_142228170(struct s_142228170_0 *a1)
{
    uint64_t v1, v4, v5;
    struct s_142228170_32 *v2;
    uint32_t v3;

    if (a1->f0xa8_8 == 0) {
        v1 = a1->f0x18_64;
        v2 = ((struct s_14003afa0_32 *)(*(ptr_u *)&g_14abbeef0));
        v3 = a1->f0x10_32;
        v4 = sub_144fc21d0(((void *)((int8_t)a1->f0x27_8 < 0 ? (uint64_t)&a1->f0x18_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb))), 0);
        v5 = sub_1450cef40(((void *)(v2->f0x8_64)), v2->f0x10_32, (uint32_t)v4, v3);
        sub_145540ef0(((struct class_146628a10 *)(((char *)((void *)a1)) + 56)), (uint32_t)v5, 16);
        sub_14554f280(((struct s_1417c8b30_0 *)(((char *)((void *)a1)) + 128)), (uint32_t)v5);
        a1->f0x10_32 = v5;
        a1->f0xa8_8 = 1;
    }
    return;
}
