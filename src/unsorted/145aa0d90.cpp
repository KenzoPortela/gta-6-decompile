#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aa0d90.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140014c60.h"
#include "unsorted/140057650.h"
#include "unsorted/14031f740.h"
#include "unsorted/1413e2280.h"
#include "unsorted/1413e22d0.h"
#include "unsorted/1416f6d10.h"
#include "unsorted/141a143f0.h"
#include "unsorted/141b17990.h"
#include "unsorted/142263200.h"
#include "unsorted/142263350.h"
#include "unsorted/14238d2e0.h"
#include "unsorted/14238e370.h"
#include "unsorted/142bb6bb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145503b80.h"
#include "unsorted/145507240.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14583d8f0.h"

struct class_1461b2d20 *class_1461b2d20::ctor()
{
    ((struct class_1461b2890 *)((struct class_1461b2890 *)this))->ctor();
    this->vt = ((struct class_1461b2d20_vtbl *)((void *)&g_1461b2d20));
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_64 = 0;
    ((struct class_1461981b8 *)((struct class_1461981b8 *)((uint64_t)this + 152)))->ctor_2();
    *(v256_u *)(((char *)((void *)this)) + 432) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 400) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 460) = v256(0, 0, 0, 0);
    ((struct class_146315ad0 *)((struct class_146315ad0 *)((uint64_t)this + 496)))->ctor();
    ((struct class_146315ad0 *)((struct class_146315ad0 *)((uint64_t)this + 800)))->ctor();
    *(v256_u *)(((char *)((void *)this)) + 1104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1132) = v256(0, 0, 0, 0);
    this->f0x48c_64 = 0xffffffffffffffff;
    *(uint64_u *)(((char *)((void *)this)) + 1172) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1180) = 0x42c8000000000000;
    this->f0x4a4_32 = 256;
    this->f0x4a8_64 = 0;
    return this;
}

struct class_1461981b8 *class_1461981b8::ctor_2()
{
    void *v1;

    this->vt = ((struct class_1461981b8_vtbl *)((void *)&g_1461981b8));
    ((struct class_14659e650 *)(*(uint64_u *)&g_146874468))->sub_145aa0ef0();
    *(ptr_u *)(((char *)((void *)this)) + 8) = (void *)&g_1461981b8;
    ((struct class_14659e650 *)(*(uint64_u *)&g_146874d90))->sub_145aa1030();
    v1 = ((char *)((void *)this)) + 16;
    ((struct class_1461aef30 *)((struct class_1461aef30 *)v1))->ctor();
    *(ptr_u *)v1 = (void *)&g_1461adfd0;
    *(uint32_u *)(((char *)((void *)this)) + 56) = 0xfffffff;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0;
    *(uint8_t *)(((char *)((void *)this)) + 112) = 0;
    return this;
}

void class_14659e650::sub_145aa0ef0()
{
    if (*(int32_u *)&g_147455664 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147455664);
        if (*(uint32_u *)&g_147455664 == -1) {
            this->sub_145aa0f50();
            sub_1455db934(&g_147455664); return;
        }
    }
    return;
}

uint64_t class_14659e650::sub_145aa0f50()
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint8_t local_38[17];
    uint64_t local_20;

    local_20 = (uint64_t)this;
    sub_145aa0fc0();
    v1 = sub_145aa1090(((struct s_1400155c0_1 *)(local_38)), &local_20);
    if (*(uint8_t *)&local_38[16] == 1) {
        v2 = *(uint32_u *)&local_38[12];
        v3 = v2 & 0xf;
        v4 = (uint64_t)(v2 >> 4) * 400 + *(uint64_u *)local_38 + v3 * 24;
        *(ptr_u *)(v4 + 16) = this;
        *(ptr_u *)(v4 + 24) = (void *)sub_140004380;
        *(ptr_u *)(v4 + 32) = (void *)sub_140004380;
        v1 = v3 * 3;
    }
    return v1;
}

void sub_145aa0fc0(void)
{
    if (*(int32_u *)&g_147528440 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147528440);
        if (*(uint32_u *)&g_147528440 == -1) {
            *(uint128_u *)&g_147528430 = 0;
            atexit(sub_142263200);
            sub_1455db934(&g_147528440); return;
        }
    }
    return;
}

void class_14659e650::sub_145aa1030()
{
    if (*(int32_u *)&g_14745566c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14745566c);
        if (*(uint32_u *)&g_14745566c == -1) {
            this->sub_145aa0f50();
            sub_1455db934(&g_14745566c); return;
        }
    }
    return;
}

int32_t sub_145aa1090(struct s_145aa1090_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v8, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28;
    uint64_t v3, v5, v7;
    void *v6, *v11;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = *(uint32_u *)&g_147528430;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = *(uint64_u *)a2;
            v4 = v1 - 1;
            v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v6 = *(ptr_u *)&g_147528438;
            v7 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
            v8 = (v7 >> 33) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = (v8 >> 7) & v4;
            for (;;) {
                v11 = ((char *)(v6)) + (uint64_t)v10 * 400;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(((char *)(v11)) + (uint64_t)v15 * 24 + 16) == v3) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (v17 != v16) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b23;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b23:
                            a1->f0x8_32 = v16;
                            a1->f0xc_32 = v19;
                            a1->f0x10_8 = 0;
                            a1->f0x0_64 = (uint64_t)v6;
                            return v19;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = *(uint32_u *)&g_147528434;
            if (v23 != v1 * 1392 / 100) {
                v24 = ctz32(v22);
                v25 = v1 << 4;
                *(uint8_t *)(((char *)(v11)) + v24) = v9;
                *(uint32_u *)&g_147528434 = v23 + 1;
                v26 = (v10 << 4) | v24;
                if (v26 == v25) {
                    v19 = v25;
                } else {
                    v27 = v26;
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) {
                            v19 = v27;
                            goto L_b13;
                        }
                        v28 = v27 + 1;
                        v27 = v28;
                    } while (v25 != v27);
                    v19 = v25;
                }
            L_b13:
                a1->f0x0_64 = (uint64_t)v6;
                a1->f0x8_32 = v25;
                a1->f0xc_32 = v19;
                a1->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_145aa1280(v2 << 1);
    }
    return v19;
}

void sub_145aa1280(uint32_t a1)
{
    void *v1, *v7, *v9, *v17, *v21;
    uint32_t v2, v3, v14, v15, v16, v19;
    uint64_t v4, v5, v6, v8, v10, v11, v12, v13, v20;
    uint128_t v18;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_147528438;
    v2 = *(uint32_u *)&g_147528430;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 400;
    sub_144fc9930(&local_48, 0);
    v5 = sub_144d9c140(16, v4);
    sub_144fd9d80(local_48);
    *(uint64_u *)&g_147528438 = v5;
    *(uint32_u *)&g_147528430 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 400;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        sub_145507240(v1);
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b12;
            v10 = (uint64_t)v7 + 16 + v8 * 24;
            v11 = *(uint64_u *)v10;
            v12 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
            v13 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
            v14 = (v13 >> 33) ^ v13;
            v15 = v14 >> 7;
            for (;;) {
                v16 = v15 & (v3 - 1);
                v17 = (void *)(v5 + (uint64_t)v16 * 400);
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                if (v19 != 0) break;
                v15 = v16 + 1;
            }
            v20 = ctz32(v19);
            *(uint8_t *)(((char *)(v17)) + v20) = (uint8_t)v14 & 0x7f;
            v21 = ((char *)(v17)) + v20 * 24;
            *(uint64_u *)(((char *)(v21)) + 32) = *(uint64_u *)(v10 + 16);
            *(uint128_u *)(((char *)(v21)) + 16) = *(uint128_u *)v10;
            *(uint8_t *)v9 = 128;
        continue_b12:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = ((char *)(v7)) + 400;
        if ((uint64_t)v7 == (uint64_t)v2 * 400 + (uint64_t)v1) break;
    }
    sub_145507240(v1);
    return;
}
