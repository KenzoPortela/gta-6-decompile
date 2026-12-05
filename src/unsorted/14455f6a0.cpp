#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14455f6a0.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140007210.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14010e990.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/1402b8320.h"
#include "unsorted/1403032c0.h"
#include "unsorted/14033c250.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/140a5c2e0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140f6c8d0.h"
#include "unsorted/1410e7090.h"
#include "unsorted/14283afd0.h"
#include "unsorted/14503d800.h"
#include "unsorted/14511e760.h"
#include "unsorted/1453896f0.h"
#include "unsorted/145f19780.h"

int8_t sub_14455f6a0(uint64_t a1, uint8_t a2, uint64_t a3, struct s_14455f6a0_3 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    struct class_146631fe0 *v3, *v4, *v5, *v6;
    uint32_t local_1c;

    if (a4->f0x28_64 != 0) {
        return 1;
    }
    v1 = *(ptr_u *)&g_14abcc310;
    v2 = a5;
    local_1c = 67;
    v3 = (struct class_146631fe0 *)VCALL(v1, 14)(v1, v2, 88, &local_1c);
    ((struct class_146631fe0 *)(v3))->ctor(a2);
    v4 = (struct class_146631fe0 *)a4->f0x28_64;
    if (((v4 == v3) | (v4 == NULL)) == 0) {
        sub_14503e5b0(((struct class_146568df0 *)(v4)));
        v5 = (struct class_146631fe0 *)a4->f0x28_64;
        sub_140181f60(((struct class_146568df0 *)(v5)), a4);
        sub_14503e5c0(((struct class_146568df0 *)(v5)));
    }
    sub_14503e5b0(((struct class_146568df0 *)(v3)));
    v6 = (struct class_146631fe0 *)a4->f0x28_64;
    if (v6 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v6)));
    }
    a4->f0x28_64 = (uint64_t)v3;
    a4->f0x12_16 = 0;
    sub_14503e5c0(((struct class_146568df0 *)(v3)));
    return a4->f0x28_64 != 0;
}

void sub_14455f760(uint64_t a1, struct s_14538a0f0_0 *a2, uint64_t a3, struct s_14455f760_3 *a4)
{
    struct s_14455f770_0 *v1;

    v1 = (struct s_14455f770_0 *)a4->f0x28_64;
    if (v1 != NULL) {
        sub_14455f770(v1, a2); return;
    }
    return;
}

void sub_14455f770(struct s_14455f770_0 *a1, struct s_14538a0f0_0 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v7;
    void *v2, *v8;

    v1 = a1->f0x48_64;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 56;
    v3 = 0;
    do {
        sub_14538a0f0(a2, v2, v3);
        v4 = a1->f0x40_64 + (v3 << 4);
        v5 = a1->f0x48_64 - 1;
        v6 = *(uint64_u *)(v4 + 8);
        v7 = v3 > v5 ? v3 : v5;
        v8 = (void *)(v4 + 24);
        for (;;) {
            if (v7 == v3) {
                v3 = v7 + 1;
                break;
            }
            v3 = v3 + 1;
            if (*(uint64_u *)v8 != v6) break;
            v8 = ((char *)(v8)) + 16;
        }
    } while (v3 < v1);
    return;
}

struct class_146631fe0 *class_146631fe0::ctor(uint64_t a2)
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_146631fe0_vtbl *)((void *)&g_146633fb0));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    this->f0x30_8 = 1;
    this->f0x34_32 = 0;
    sub_14503e890(((struct class_146631fc0 *)(this)), a2, 0);
    this->f0x30_8 = 1;
    this->vt = ((struct class_146631fe0_vtbl *)((void *)&g_146631fe0));
    this->f0x38_64 = (uint64_t)&g_146632000;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = 0;
    return this;
}

void sub_14455f870(void *a1, uint32_t a2)
{
    ((struct class_146631fe0 *)((struct class_146631fe0 *)((uint64_t)a1 - 56)))->vf0(a2); return;
}

int32_t sub_14455f880(struct s_14455f880_0 *a1, struct s_14455f880_1 *a2, struct s_14455f880_2 *a3, uint8_t a4)
{
    if (a3->f0x2c_32 != 0) {
        return 0;
    }
    if ((uint8_t)sub_14455f980(a3->f0x8_64, a3->f0x0_64, ((struct s_14455f980_2 *)(*(uint64_u *)(a1->f0x8_64 + (a2->f0x8_64 << 4) + 8))), a4) == 0) {
        if (a3->f0x48_64 != (uint64_t)a2) {
            a3->f0x48_64 = (uint64_t)a2;
            return 1;
        }
    }
    a3->f0x48_64 = 0;
    return 0;
}

void sub_14455f8e0(struct s_14455f8e0_0 *a1, struct s_14455f8e0_1 *a2, struct s_14455f8e0_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6, *v7;
    uint8_t local_30[24];

    if (a3->f0x30_32 != 0) {
        return;
    }
    v1 = a2->f0x8_64;
    v2 = a1->f0x8_64 + (v1 << 4);
    v3 = *(uint64_u *)(v2 + 8);
    if (v3 == 0 || a3->f0x48_64 == (uint64_t)a2) {
        return;
    }
    v4 = a1->f0x10_64 - 1;
    v5 = v1;
    v6 = (void *)(v2 + 24);
    for (;;) {
        if (v5 >= v4) {
            v5 = v1 > v4 ? v1 : v4;
            break;
        }
        if (*(uint64_u *)v6 != v3) break;
        v5 = v5 + 1;
        v6 = ((char *)(v6)) + 16;
    }
    *(uint64_u *)local_30 = v2;
    *(uint64_u *)&local_30[8] = v5 - v1 + 1;
    *(uint64_u *)&local_30[16] = 16;
    v7 = (void *)a3->f0x0_64;
    VCALL(v7, 51)(v7, v3, local_30);
    return;
}

int8_t sub_14455f980(uint64_t a1, uint64_t a2, struct s_14455f980_2 *a3, uint8_t a4)
{
    struct s_145f19780_0 *rax;
    void *v1;
    uint32_t v2;
    uint8_t local_58[72];

    if (a3 == NULL || a3->f0xb0_8 != 0) {
        return 1;
    }
    rax = (struct s_145f19780_0 *)a3->f0xa8_64;
    if (rax == NULL) {
        *(ptr_u *)local_58 = (void *)&g_146633ef0;
        *(uint64_u *)&local_58[8] = a2;
        *(ptr_u *)&local_58[16] = a3;
        *(uint64_u *)&local_58[24] = a1;
        *(uint8_t *)&local_58[32] = a4;
        *(uint64_u *)&local_58[40] = 0;
        *(uint32_u *)&local_58[48] = 4;
        *(uint128_u *)&local_58[56] = 0;
        v1 = (void *)a3->f0x50_64;
        VCALL(v1, 3)(v1, a2, a3, local_58, a3->f0x88_32);
        v2 = *(uint32_u *)&local_58[48];
        if (v2 != 3) {
            return v2 != 0;
        }
        rax = (struct s_145f19780_0 *)a3->f0xa8_64;
        if (rax == NULL) {
            return 1;
        }
    }
    ((void (*)(FD_ANYARGS))sub_145f19780)(rax,   &rax);
    return 1;
}

int8_t class_146633ef0::vf1(void *a2, uint32_t a3, uint64_t a4)
{
    uint8_t v1;
    uint32_t v2, v3;
    uint64_t v4, v6;
    void *v5, *v7;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[28];

    if ((uint8_t)sub_14455fc50(((struct s_14455fc50_0 *)(this->f0x10_64)), this->f0x8_64, a2, a3, a4, ((uint64_t)(&local_50)), ((uint64_t)(&local_5c)), ((uint64_t)(&local_60))) == 0) {
        *(uint8_t *)(this->f0x10_64 + 176) = 1;
        v1 = 0;
    } else {
        v2 = local_60;
        v3 = local_5c;
        v4 = local_50;
        *(ptr_u *)local_48 = ((char *)((void *)this)) + 16;
        *(uint64_u *)&local_48[8] = 1;
        local_58 = 0;
        *(uint64_u *)&local_48[16] = 8;
        *(uint32_u *)&local_48[24] = (uint32_t)(this->f0x10_64 >> 5);
        v5 = (void *)this->f0x18_64;
        v6 = VCALL(v5, 12)(v5, &local_58, 1, local_48, v4, v3, v2, this->f0x20_8, 0);
        this->f0x30_32 = v6;
        this->f0x28_64 = (uint64_t)a2;
        if ((uint32_t)v6 == 3) {
            v7 = (void *)this->f0x18_64;
            VCALL(v7, 13)(v7, local_58, ((char *)((void *)this)) + 56, ((char *)((void *)this)) + 64);
            v6 = this->f0x30_32;
        } else if ((uint32_t)v6 == 1) {
            *(uint8_t *)(this->f0x10_64 + 176) = 1;
            v6 = 1;
        }
        v1 = (uint32_t)v6 == 3;
    }
    return v1;
}

void class_146633ef0::vf2()
{
    void *v1;

    v1 = (void *)this->f0x18_64;
    VCALL(v1, 14)(v1, *(uint64_u *)(this->f0x10_64 + 168)); return;
}

void class_146633ef0::vf3(uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2;
    struct s_14455fb70_33 *v3;

    if (this->f0x30_32 != 3) {
        return;
    }
    v1 = a2;
    v2 = *(uint64_u *)(this->f0x10_64 + 224) + v1 * 56;
    v3 = ((struct s_1400262f0_0 *)(*(ptr_u *)(v2 + 8)));
    sub_140714d00(*(uint64_u *)(this->f0x28_64 + (v1 << 5) + 8), a4, v3, ((void *)(a3 * v3->f0x0_32 + (this->f0x38_64 + *(uint64_u *)(v2 + 32)))), a5); return;
}

void class_146633ef0::vf4(uint32_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    if (this->f0x30_32 != 3) {
        return;
    }
    memcpy(((void *)(((uint64_t)*(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 224) + (uint64_t)a2 * 56 + 24) << 1) + this->f0x40_64 + ((uint64_t)a3 << 1))), a4, (uint64_t)v1 << 1); return;
}

void sub_14455fc00(uint64_t a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    uint32_t v1, v2, v3, v5;
    void *v4, *v6, *v7, *v8;

    v1 = a7;
    v2 = a5;
    v3 = a8;
    v4 = (void *)a6;
    v5 = a9 * a4;
    if (v5 != 0) {
        v6 = a3;
        v7 = ((char *)(v4)) + v3 + 4;
        do {
            v8 = ((char *)(v6)) + v2;
            *(uint16_u *)(((char *)(v7)) - 4) = *(uint16_u *)v8;
            v6 = ((char *)(v6)) + a4;
            *(uint16_u *)(((char *)(v7)) - 2) = *(uint16_u *)(((char *)(v8)) + 2);
            *(uint16_u *)v7 = 0;
            v7 = ((char *)(v7)) + v1;
        } while ((uint64_t)v6 < v5 + (uint64_t)a3);
    }
    return;
}

int8_t sub_14455fc50(struct s_14455fc50_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v12, v14, v16, v17, v18, v22, v24, v25, v30, v37, v43, v45,
        v56, v59, v69;
    void *v8, *v10, *v11, *v15, *v19, *v20, *v26, *v27, *v28, *v31, *v33, *v34, *v35, *v36, *v39, *v40,
        *v41, *v44, *v46, *v49, *v50, *v51, *v52, *v53, *v55, *v58, *v60, *v61, *v64, *v65, *v66, *v67;
    struct s_14503e5c0_0 *v13;
    v256_t v21, v23, v29;
    struct s_14455fc50_33 *v32;
    struct s_14455fc50_32 *v38;
    uint32_t v42, v63;
    struct s_14503e5c0_0 *v47;
    bool v48;
    struct s_144560560_0 *v54;
    struct s_144560560_0 *v57;
    struct s_14455fc50_34 *v62;
    struct s_14455fc50_35 *v68;
    uint64_t local_f0;
    uint8_t local_e8[48];
    uint32_t local_b8;
    uint32_t local_98;
    uint8_t local_70[8];

    v1 = a1->f0xe8_64;
    v2 = a4;
    local_f0 = a2;
    if (v1 <= v2) {
        v3 = a1->f0xf0_64;
        if (v3 >= v2) goto L_b21;
        v4 = (a4 >> 2) + v2;
        if (v3 == v4) goto L_b21;
        v5 = a1->f0xe0_64;
        v6 = (v4 + 3) & 0xfffffffffffffffc;
        v7 = v6 * 56;
        if (v5 == 0) {
            v8 = *(ptr_u *)&g_14abcc310;
            local_b8 = 2;
            v9 = VCALL(v8, 14)(v8, ((char *)((void *)a1)) + 224, v7, &local_b8);
        } else {
            v10 = *(ptr_u *)&g_14abcc310;
            v9 = VCALL(v10, 11)(v10, v5, v7);
        }
        a1->f0xe0_64 = v9;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    } else {
        v11 = (void *)(v1 * 56 + a1->f0xe0_64 - 56);
        v12 = v1 - v2;
        do {
            v13 = ((struct class_146568df0 *)(*(ptr_u *)v11));
            if (v13 != NULL) {
                sub_14503e5c0(v13);
                xmm4 = __clobbered_xmm4;
                ymm4h = __clobbered_ymm4h;
            }
            v11 = ((char *)(v11)) - 56;
            v12 = v12 - 1;
        } while (v12 != 0);
        if (a1->f0xf0_64 >> 1 <= v2) goto L_b21;
        if (a4 == 0) {
            v14 = a1->f0xe0_64;
            if (v14 == 0) {
                v6 = 0;
                goto L_b20;
            }
            v15 = *(ptr_u *)&g_14abcc310;
            VCALL(v15, 12)(v15, v14);
            v16 = 0;
            v6 = 0;
        } else {
            v17 = a1->f0xe0_64;
            v6 = (v2 + 3) & 0xfffffffffffffffc;
            v18 = v6 * 56;
            if (v17 == 0) {
                v19 = *(ptr_u *)&g_14abcc310;
                local_b8 = 2;
                v16 = VCALL(v19, 14)(v19, ((char *)((void *)a1)) + 224, v18, &local_b8);
            } else {
                v20 = *(ptr_u *)&g_14abcc310;
                v16 = VCALL(v20, 11)(v20, v17, v18);
            }
        }
        a1->f0xe0_64 = v16;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
L_b20:
    a1->f0xf0_64 = v6;
L_b21:
    a1->f0xe8_64 = v2;
    if (v1 < v2) {
        v21 = concat256_128(ymm4h, xmm4);
        v22 = v2 - v1;
        v23 = zext256_64(v22 - 1);
        v24 = v1 * 56 + a1->f0xe0_64;
        v25 = 0;
        do {
            v26 = (void *)(v24 + 112);
            v27 = (void *)(v24 + 168);
            v28 = (void *)(v24 + 56);
            v29 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v_shuffle64x4(v23, v23, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000))), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v26, (uint128_t)(uint64_t)v27, 0, 2), v_shuffle64x2((uint128_t)v24, (uint128_t)(uint64_t)v28, 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v21, v21));
            if ((trunc8_256(v29) & 1) != 0) {
                *(uint64_u *)v24 = 0;
            }
            v30 = v_truncsats32to16x4(extract128_256(v29, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v29)) >> 32) & 1) != 0) {
                *(uint64_u *)v28 = 0;
            }
            if (((uint8_t)v30 & 1) != 0) {
                *(uint64_u *)v26 = 0;
            }
            if (((uint8_t)(v30 >> 32) & 1) != 0) {
                *(uint64_u *)v27 = 0;
            }
            v25 = v25 + 4;
            v24 = v24 + 224;
        } while (((v22 + 3) & 0xfffffffffffffffc) != v25);
    }
    v31 = (void *)local_f0;
    *(uint64_u *)&local_e8[40] = VCALL(v31, 37)(v31);
    v32 = (struct s_14455fc50_33 *)a1->f0x90_64;
    if (v32 != NULL) {
        v33 = (void *)a1->f0x98_64;
        v32->f0x8_64 = (uint64_t)v33;
        *(uint64_u *)v33 = a1->f0x90_64;
        *(uint128_t *)&a1->f0x90_64 = 0;
    }
    v34 = (void *)a8;
    v35 = (void *)a7;
    *(uint64_u *)a6 = 0;
    *(uint32_u *)v34 = 0;
    *(uint32_u *)v35 = 0;
    if (a4 != 0) {
        *(ptr_u *)&local_e8[24] = ((char *)((void *)a1)) + 144;
        *(ptr_u *)&local_e8[16] = ((char *)((void *)a1)) + 272;
        *(uint64_u *)&local_e8[32] = v2 * 56;
        v36 = ((char *)(a3)) + 24;
        v37 = 0;
        v38 = ((struct s_14455fc50_32 *)(((char *)((void *)a1)) + 144));
        do {
            v39 = (void *)a1->f0xe0_64;
            sub_140182f60(((struct s_140182f60_0 *)(&local_b8)), 3);
            sub_140182f60(((struct s_140182f60_0 *)(&local_98)), 3);
            *(uint128_t *)local_e8 = 0;
            v40 = (void *)a1->f0x50_64;
            v41 = ((char *)(v36)) - 8;
            VCALL(v40, 11)(v40, &local_b8, a1->f0x84_32, *(uint32_u *)v41, a1->f0x88_32);
            v42 = *(uint32_u *)v36;
            if (((uint8_t)v42 & 2) == 0) {
                v43 = v42;
            } else {
                v44 = (void *)a1->f0x50_64;
                VCALL(v44, 11)(v44, &local_98, a1->f0x84_32, *(uint32_u *)(((char *)(v36)) - 4), a1->f0x88_32);
                v43 = *(uint32_u *)v36;
            }
            v45 = ((uint64_t)(sub_1445602b0(((struct s_1401851d0_0 *)(a1->f0xa0_64)), v43, *(uint64_u *)(((char *)(v36)) - 16), ((struct s_1445602b0_3 *)(&local_b8)), ((uint64_t)(&local_98)), ((uint64_t)(local_e8)), ((uint64_t)(&local_e8[8])), *(uint64_u *)&local_e8[40], a1->f0x80_32)));
            v46 = ((char *)(v39)) + v37;
            v47 = ((struct class_146568df0 *)(*(ptr_u *)v46));
            if (v47 != NULL) {
                sub_14503e5c0(v47);
            }
            *(uint64_u *)v46 = v45;
            v48 = v45 == 0;
            if (v48) {
                v49 = *(ptr_u *)&local_e8[8];
            } else {
                if (v38->f0x0_64 == 0) {
                    if (local_b8 == 4 || local_98 == 4) {
                        sub_144560530(((struct s_144560530_0 *)(local_f0)), v38);
                    }
                }
                v50 = (void *)a6;
                *(uint32_u *)(((char *)(v46)) + 24) = *(uint32_u *)a8;
                v51 = ((char *)(v36)) - 20;
                *(uint32_u *)(((char *)(v46)) + 28) = *(uint32_u *)v51;
                *(uint64_u *)(((char *)(v46)) + 32) = *(uint64_u *)v50;
                v52 = ((char *)(v36)) - 24;
                *(uint32_u *)(((char *)(v46)) + 40) = *(uint32_u *)v52;
                *(uint32_u *)(((char *)(v46)) + 44) = *(uint32_u *)v41;
                *(uint32_u *)(((char *)(v46)) + 48) = *(uint32_u *)(((char *)(v36)) - 4);
                *(uint32_u *)(((char *)(v46)) + 52) = *(uint32_u *)v36;
                v53 = *(ptr_u *)local_e8;
                if (v53 != NULL) {
                    v54 = ((struct s_1401ca7b0_38 *)(*(ptr_u *)&local_e8[16]));
                    sub_144560560(v54, v54, a1->f0x118_64 + 1);
                    v55 = (void *)a1->f0x110_64;
                    v56 = a1->f0x118_64;
                    VCALL(v53, 1)(v53);
                    *(ptr_u *)(((char *)(v55)) + (v56 << 3) - 8) = v53;
                    v38 = ((struct s_14455fc50_32 *)(*(ptr_u *)&local_e8[24]));
                }
                v49 = *(ptr_u *)&local_e8[8];
                if (v49 != NULL) {
                    v57 = ((struct s_1401ca7b0_38 *)(*(ptr_u *)&local_e8[16]));
                    sub_144560560(v57, v57, a1->f0x118_64 + 1);
                    v58 = (void *)a1->f0x110_64;
                    v59 = a1->f0x118_64;
                    VCALL(v49, 1)(v49);
                    *(ptr_u *)(((char *)(v58)) + (v59 << 3) - 8) = v49;
                    v38 = ((struct s_14455fc50_32 *)(*(ptr_u *)&local_e8[24]));
                }
                v60 = ((char *)(v46)) + 8;
                v61 = (void *)local_f0;
                v62 = ((struct s_140a5c3b0_34 *)(*(ptr_u *)v46));
                VCALL(v61, 70)(v61, v62->f0x10_32, v62->f0x30_64, v60, local_70, ((char *)(v46)) + 16, 1);
                v63 = *(uint32_u *)v52;
                v64 = (void *)a6;
                *(uint64_u *)v64 = *(uint64_u *)v64 + *(uint32_u *)*(uint64_u *)v60 * v63;
                v65 = (void *)a7;
                *(uint32_u *)v65 = *(uint32_u *)v65 + v63;
                v66 = (void *)a8;
                *(uint32_u *)v66 = *(uint32_u *)v66 + *(uint32_u *)v51;
            }
            if (v49 != NULL) {
                VCALL(v49, 2)(v49);
            }
            v67 = *(ptr_u *)local_e8;
            if (v67 != NULL) {
                VCALL(v67, 2)(v67);
            }
            if (v48) {
                return 0;
            }
            v37 = v37 + 56;
            v36 = ((char *)(v36)) + 32;
        } while (*(uint64_u *)&local_e8[32] != v37);
    }
    v68 = (struct s_14455fc50_35 *)a5;
    v69 = local_f0;
    a1->f0xc0_32 = v68->f0x0_32;
    a1->f0xc4_32 = v68->f0x4_32;
    a1->f0xc8_32 = v68->f0x8_32;
    a1->f0xcc_32 = v68->f0xc_32;
    a1->f0xd0_32 = v68->f0x10_32;
    a1->f0xd4_32 = v68->f0x14_32;
    a1->f0xd8_32 = v68->f0x18_32;
    a1->f0xdc_32 = v68->f0x1c_32;
    sub_144560670(a1, v69, v68);
    return 1;
}

void *sub_1445602b0(struct s_1401851d0_0 *a1, uint32_t a2, uint64_t a3, struct s_1445602b0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9)
{
    struct s_1445602b0_32 *v1;
    uint128_t v2;
    uint32_t v3, v5, v7, v10, v16;
    struct s_1445602b0_33 *v4, *v9;
    struct s_1445602b0_34 *v6, *v13;
    void *v8, *v12;
    uint64_t v11, v14, v15, v17, v18, v24;
    struct s_14503e5b0_0 *v19;
    struct s_14503e5b0_0 *v20;
    uint16_t v21, v22;
    struct s_140183b70_0 *v23;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[41];

    v1 = (struct s_1445602b0_32 *)a5;
    v2 = a9;
    v3 = a4->f0x0_32;
    v4 = (struct s_1445602b0_33 *)a4->f0x8_64;
    local_90 = a3;
    v5 = v1->f0x0_32;
    v6 = (struct s_1445602b0_34 *)v1->f0x8_64;
    if (v3 != 5) {
        v7 = v3;
    } else {
        v8 = (void *)a6;
        v4 = (struct s_1445602b0_33 *)sub_1401851d0(a1, ((struct s_1401851d0_1 *)(v4)), v2);
        v9 = ((struct s_1400535c0_34 *)(*(ptr_u *)v8));
        if (v9 != NULL) {
            VCALL(v9, 2)(v9);
        }
        *(ptr_u *)v8 = v4;
        v7 = 4;
    }
    local_98 = (uint64_t)a1;
    if (v5 != 5) {
        v10 = v5 == 6 ? 3 : v5;
        v11 = v7 == 6 ? 3 : v7;
    } else {
        v12 = (void *)a7;
        v6 = (struct s_1445602b0_34 *)sub_1401851d0(a1, ((struct s_1401851d0_1 *)(v1->f0x8_64)), v2);
        v13 = ((struct s_1400535c0_34 *)(*(ptr_u *)v12));
        if (v13 != NULL) {
            VCALL(v13, 2)(v13);
        }
        *(ptr_u *)v12 = v6;
        v10 = 4;
        v11 = v7 != 6 ? v7 : 3;
    }
    v14 = sub_144560810(v11, v10, a2);
    v15 = local_90;
    *(uint32_u *)local_88 = v14;
    *(uint64_u *)&local_88[4] = 0;
    v16 = (uint32_t)v14 - 1;
    *(uint128_u *)&local_88[16] = 0;
    *(uint64_u *)&local_88[32] = v15;
    *(uint8_t *)&local_88[40] = 0;
    if (v16 > 9) {
        v17 = 0;
    } else {
        v18 = a8;
        switch ((uint64_t)v16) {
        case 0:
            v19 = NULL;
            v20 = NULL;
            goto L_b20;
        case 2: case 3:
            if (a4->f0x0_32 != 6) {
                v19 = NULL;
                v20 = NULL;
                goto L_b20;
            }
        case 1:
            *(uint32_u *)&local_88[4] = a4->f0x8_32;
            v19 = NULL;
            v20 = NULL;
            goto L_b20;
        case 4: case 5: case 6: case 7:
            v20 = NULL;
            break;
        case 8: case 9:
            v20 = (struct s_14503e5b0_0 *)VCALL(v6, 21)(v6, v18);
            if (v20 != NULL) {
                sub_14503e5b0(v20);
            }
            v21 = v1->f0x18_16;
            *(ptr_u *)&local_88[24] = v20;
            *(uint16_u *)&local_88[10] = v21;
            break;
        default:
            __unreachable();
        }
        v19 = (struct s_14503e5b0_0 *)VCALL(v4, 21)(v4, v18);
        if (v19 != NULL) {
            sub_14503e5b0(v19);
        }
        v22 = a4->f0x18_16;
        *(ptr_u *)&local_88[16] = v19;
        *(uint16_u *)&local_88[8] = v22;
    L_b20:
        if ((uint32_t)v14 < 5 || (*(uint64_u *)&local_88[16] != 0 && ((uint32_t)v14 - 9 > 1 || *(uint64_u *)&local_88[24] != 0))) {
            v17 = sub_140183b70(((struct s_140183b70_0 *)(local_98)), ((struct s_140183b70_1 *)(local_88)));
            if (v20 != NULL) {
                sub_14503e5c0(v20);
            }
            if (v19 != NULL) {
                sub_14503e5c0(v19);
            }
        } else {
            *(uint64_u *)local_88 = 0xffff000000000002;
            *(uint32_u *)&local_88[8] = 0;
            if (v19 != NULL) {
                sub_14503e5c0(v19);
            }
            v23 = (struct s_140183b70_0 *)local_98;
            *(uint64_u *)&local_88[16] = 0;
            if (v20 != NULL) {
                sub_14503e5c0(v20);
            }
            v24 = local_90;
            *(uint64_u *)&local_88[24] = 0;
            *(uint64_u *)&local_88[32] = v24;
            *(uint8_t *)&local_88[40] = 0;
            v17 = sub_140183b70(v23, ((struct s_140183b70_1 *)(local_88)));
        }
    }
    return (void *)v17;
}

void sub_144560530(struct s_144560530_0 *a1, struct s_144560530_1 *a2)
{
    if (a2->f0x0_64 == 0) {
        a2->f0x0_64 = a1->f0x130_64;
        a2->f0x8_64 = (uint64_t)&a1->f0x130_64;
        *(ptr_u *)(a1->f0x130_64 + 8) = a2;
        a1->f0x130_64 = (uint64_t)a2;
        return;
    }
    return;
}

void sub_144560560(struct s_144560560_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v11, v13, v14, v15, v17, v18;
    void *v8, *v9, *v10, *v12, *v16;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a1->f0x8_64;
    if (v1 <= a3) {
        v2 = a1->f0x10_64;
        if (v2 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v3 = (a3 >> 2) + a3;
        if (v2 == v3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v3 == 0) goto L_b14;
        v4 = a1->f0x0_64;
        v5 = (v3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (v4 == 0) {
            v7 = (uint64_t)local_2c;
            goto L_b18;
        }
    } else {
        v8 = (void *)a1->f0x0_64;
        do {
            v9 = *(ptr_u *)(((char *)(v8)) + (v1 << 3) - 8);
            if (v9 != NULL) {
                VCALL(v9, 2)(v9);
            }
            v1 = v1 - 1;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b14;
        v4 = a1->f0x0_64;
        v5 = (a3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (v4 == 0) {
            v7 = (uint64_t)local_30;
            goto L_b18;
        }
    }
    v10 = *(ptr_u *)&g_14abcc310;
    v11 = VCALL(v10, 11)(v10, v4, v6);
    a1->f0x0_64 = v11;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b18:
    v12 = *(ptr_u *)&g_14abcc310;
    *(uint32_u *)v7 = 2;
    v13 = VCALL(v12, 14)(v12, a2, v6, v7);
    a1->f0x0_64 = v13;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
L_b14:
    v14 = a1->f0x0_64;
    if (v14 == 0) {
        v15 = 0;
        a1->f0x10_64 = v15;
        a1->f0x8_64 = a3;
        return;
    }
    v16 = *(ptr_u *)&g_14abcc310;
    VCALL(v16, 12)(v16, v14);
    v17 = 0;
    v18 = 0;
    a1->f0x0_64 = v17;
    a1->f0x10_64 = v18;
    a1->f0x8_64 = a3;
    return;
}

uint64_t sub_144560670(struct s_144560670_0 *a1, uint64_t a2, struct s_14511e990_1 *a3)
{
    void *v1, *v8, *v14, *v16, *v25;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v15, v17, v18, v20, v23, v24;
    struct s_14538eaf0_0 *v19;
    uint8_t v21;
    struct s_14511e990_0 *v22;
    uint32_t local_3c;

    v1 = (void *)a1->f0x50_64;
    v2 = (uint32_t)VCALL(v1, 10)(v1, a1->f0x84_32, a1->f0x88_32);
    v3 = a1->f0x100_64;
    v4 = a1->f0x108_64;
    if (v2 >= v3) {
        if (v4 >= v2) goto L_b14;
        v5 = (v2 >> 2) + (uint64_t)v2;
    } else {
        if (v4 >> 1 <= v2) goto L_b14;
        v5 = v2;
    }
    if (v4 != v5) {
        if (v5 == 0) {
            v6 = a1->f0xf8_64;
            if (v6 == 0) {
                v7 = 0;
                a1->f0x108_64 = v7;
            } else {
                v8 = *(ptr_u *)&g_14abcc310;
                VCALL(v8, 12)(v8, v6);
                v9 = 0;
                v10 = 0;
                a1->f0xf8_64 = v9;
                a1->f0x108_64 = v10;
            }
        } else {
            v11 = a1->f0xf8_64;
            v12 = (v5 + 3) & 0xfffffffffffffffc;
            v13 = v12 << 5;
            if (v11 == 0) {
                v14 = *(ptr_u *)&g_14abcc310;
                local_3c = 2;
                v15 = VCALL(v14, 14)(v14, ((char *)((void *)a1)) + 248, v13, &local_3c);
                a1->f0xf8_64 = v15;
                a1->f0x108_64 = v12;
            } else {
                v16 = *(ptr_u *)&g_14abcc310;
                v17 = VCALL(v16, 11)(v16, v11, v13);
                a1->f0xf8_64 = v17;
                a1->f0x108_64 = v12;
            }
        }
    }
L_b14:
    a1->f0x100_64 = v2;
    if (v2 <= v3) {
        v18 = v2;
    } else {
        v19 = (struct s_14538eaf0_0 *)((v3 << 5) + a1->f0xf8_64);
        v20 = v2 - v3;
        do {
            if (v19 != NULL) {
                sub_14538eaf0(v19);
            }
            v19 = ((struct s_140185980_3 *)(((char *)((void *)v19)) + 32));
            v20 = v20 - 1;
        } while (v20 != 0);
        v18 = a1->f0x100_64;
    }
    v21 = v18 != v2;
    if (((v2 == 0) | v21) != 0) {
        v22 = (struct s_14511e990_0 *)((v18 & 0xffffffffffffff00) | v21);
    } else {
        v23 = 0;
        v24 = 0;
        do {
            v25 = (void *)a1->f0x50_64;
            VCALL(v25, 12)(v25, a2, a1, a1->f0xf8_64 + v23, a1->f0x84_32, (uint32_t)v24, a1->f0x88_32);
            v22 = (struct s_14511e990_0 *)sub_14511e990(((struct s_140185980_3 *)(a1->f0xf8_64 + v23)), a3);
            v24 = v24 + 1;
            v23 = v23 + 32;
        } while (v2 != v24);
    }
    return (uint64_t)v22;
}

int8_t sub_144560810(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    bool v2;
    struct s_144560810_32 *v3, *v4;

    if (((uint8_t)a3 & 2) == 0) {
        v1 = a1 - 1;
        if (v1 > 3) {
            return *(uint8_t *)(((char *)((void *)&g_146631f28)) + 3);
        }
        switch ((uint64_t)v1) {
        case 0:
            if (a3 == 0) {
                return *(uint8_t *)(((char *)((void *)&g_146631f24)) + 3);
            }
            break;
        case 1:
            if (a3 == 0) {
                return *(uint8_t *)(((char *)((void *)&g_146631f20)) + 3);
            }
            break;
        case 2:
            v2 = a3 == 0;
            v3 = (struct s_144560810_32 *)&g_146631f00;
            v4 = a3 == 1 ? (struct s_144560810_32 *)&g_146631f04 : (struct s_144560810_32 *)&g_146631f28;
            return *(uint8_t *)((v2 ? (uint64_t)v3 : (uint64_t)v4) + 3);
        case 3:
            if (a3 <= 3) {
                return *(uint8_t *)(*(uint64_u *)(g_146634b80 + ((uint64_t)a3 << 3)) + 3);
            }
            break;
        default:
            __unreachable();
        }
        return *(uint8_t *)(((char *)((void *)&g_146631f28)) + 3);
    }
    if (a1 != 4) {
        return *(uint8_t *)(((char *)((void *)&g_146631f28)) + 3);
    }
    if (a3 == 3) {
        return *(uint8_t *)(((char *)((void *)&g_146631f00)) + (a2 != 3 ? (a2 == 4 ? (uint64_t)28 : 40) : 20) + 3);
    }
    if (a3 != 2) {
        return *(uint8_t *)(((char *)((void *)&g_146631f28)) + 3);
    }
    v2 = a2 == 3;
    v3 = (struct s_144560810_32 *)&g_146631f10;
    v4 = ((struct s_14010e990_2 *)(((char *)((void *)&g_146631f18)) + ((uint32_t)(a2 != 4) << 4)));
    return *(uint8_t *)((v2 ? (uint64_t)v3 : (uint64_t)v4) + 3);
}

float sub_144560910(struct s_144560910_0 *a1, float a2, uint128_t a3)
{
    float v1, v2, v3, v4;

    v1 = a2 * a2;
    a1->f0x0_f32 = a2;
    a1->f0x4_32 = a3;
    a1->f0x8_32 = 0;
    v2 = f32_fma(-as_f32((uint32_t)a3), as_f32((uint32_t)a3), v1);
    a1->f0xc_f32 = v1;
    if (!f32_lessgreater(v2, 0.0f) && !f32_unordered(v2, 0.0f) && (f32_lessgreater(as_f32((uint32_t)a3), 0.0f) || f32_unordered(as_f32((uint32_t)a3), 0.0f))) {
        v3 = as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000))) + as_f32((uint32_t)a3);
        a1->f0x4_f32 = v3;
        v2 = f32_fma(-v3, v3, v1);
    }
    v4 = a2 / v2;
    a1->f0x10_f32 = v4;
    return v4;
}

float sub_144560990(struct s_144560990_0 *a1, float a2, uint128_t a3)
{
    float v1, v2, v3, v4, v5;

    v1 = a1->f0x8_f32;
    v2 = a1->f0x4_f32;
    v3 = as_f32((uint32_t)a3) - v1;
    v4 = a2 - v2;
    v5 = f32_fma(v4, v1, -(v3 * v2));
    return f32_fma(v3, v1, f32_fma(v4, v2, f32_sqrt(as_f32((uint32_t)(insert128(a3, as_u32(f32_fma(f32_fma(v3, v3, v4 * v4), a1->f0xc_f32, -(v5 * v5))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))))) * a1->f0x10_f32;
}

float sub_1445609e0(struct s_1445609e0_0 *a1, struct s_1445609e0_1 *a2, struct s_1445609e0_2 *a3, int32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3, v5, v7;
    int32_t v2, v9;
    float v4, v6, v8, v10;

    v1 = a6;
    v2 = a5;
    v3 = a2->f0x0_16;
    v4 = 1.5259022e-5f * (float)(int32_t)(((int32_t)((a3->f0x0_16 - v3) * a4) / v2 + v3) & 0xffff);
    a1->f0x0_f32 = f32_round_floor(0.5f + as_f32((uint32_t)as_u128(powf(v4, v1))));
    v5 = a2->f0x2_16;
    v6 = 1.5259022e-5f * (float)(int32_t)(((int32_t)((a3->f0x2_16 - v5) * a4) / v2 + v5) & 0xffff);
    a1->f0x4_f32 = f32_round_floor(0.5f + as_f32((uint32_t)as_u128(powf(v6, v1))));
    v7 = a2->f0x4_16;
    v8 = 1.5259022e-5f * (float)(int32_t)(((int32_t)((a3->f0x4_16 - v7) * a4) / v2 + v7) & 0xffff);
    a1->f0x8_f32 = f32_round_floor(0.5f + as_f32((uint32_t)as_u128(powf(v8, v1))));
    v9 = a2->f0x6_16;
    v10 = 1.5259022e-5f * ((float)(int32_t)(a3->f0x6_16 - (uint32_t)v9) * (float)a4 / (float)v2 + (float)v9);
    a1->f0xc_f32 = v10;
    return v10;
}

struct class_146631fe0 *class_146631fe0::vf0(uint32_t a2)
{
    void *v1;

    ((struct class_146633fb0 *)((struct class_146633fb0 *)this))->ctor();
    if (a2 != 0) {
        v1 = *(ptr_u *)&g_14abcc310;
        VCALL(v1, 12)(v1, this);
    }
    return this;
}

void class_146633fb0::ctor()
{
    void *v1, *v3, *v5, *v6, *v7;
    uint64_t v2;
    struct s_14503e5c0_0 *v4;

    this->vt = ((struct class_146633fb0_vtbl *)((void *)&g_146631fe0));
    this->f0x38_64 = (uint64_t)&g_146632000;
    v1 = (void *)this->f0x40_64;
    v2 = this->f0x48_64;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + (v2 << 4) - 8;
        do {
            v4 = ((struct class_146568df0 *)(*(ptr_u *)v3));
            if (v4 != NULL) {
                sub_14503e5c0(v4);
            }
            v5 = *(ptr_u *)(((char *)(v3)) - 8);
            if ((void *)v5 != &g_146d328f8) {
                sub_1402b8320(((struct s_1402b8320_0 *)(*(uint64_u *)v5)));
            }
            v3 = ((char *)(v3)) - 16;
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x40_64;
    }
    v6 = *(ptr_u *)&g_14abcc310;
    VCALL(v6, 12)(v6, v1);
    this->vt = ((struct class_146633fb0_vtbl *)((void *)&g_146633fb0));
    v7 = *(ptr_u *)&g_14abcc310;
    VCALL(v7, 12)(v7, this->f0x10_64);
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
