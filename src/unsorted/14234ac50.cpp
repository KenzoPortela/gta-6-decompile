#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14234ac50.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_serializers.h"
#include "unsorted/140005d90.h"
#include "unsorted/140007980.h"
#include "unsorted/140014c60.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057650.h"
#include "unsorted/140066af0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140438b20.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/141033690.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/141095b10.h"
#include "unsorted/1411cf130.h"
#include "unsorted/1413b9460.h"
#include "unsorted/14148f720.h"
#include "unsorted/141502b90.h"
#include "unsorted/141601e30.h"
#include "unsorted/141874700.h"
#include "unsorted/141874a50.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/1422f98c0.h"
#include "unsorted/142307a00.h"
#include "unsorted/14234ac40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/14530d380.h"

void sub_14234ac50(uint64_t a1, struct class_1461bb370 *a2)
{
    ((struct class_1461bb370 *)(a2))->dtor(); return;
}

void class_1461bb370::dtor()
{
    void *v1, *v2, *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21, *v23, *v25;
    uint32_t v4;
    uint64_t v5, v24;
    uint16_t v22;
    uint64_t local_28;

    v1 = ((char *)((void *)this)) + 136;
    v2 = *(ptr_u *)v1;
    v3 = ((char *)((void *)this)) + 128;
    v4 = *(uint32_u *)v3;
    if (v4 != 0) {
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 272;
        } while ((uint64_t)v4 * 272 != v5);
        v2 = *(ptr_u *)v1;
    }
    *(uint32_u *)(((char *)((void *)this)) + 132) = 0;
    sub_144fc9930(&local_28, 0);
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    sub_144fd9d80(local_28);
    *(uint64_u *)v1 = 0;
    *(uint32_u *)v3 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    *(uint64_u *)v1 = 0;
    this->vt = ((struct class_1461bb370_vtbl *)((void *)&g_1461bb370));
    this->f0x8_64 = (uint64_t)&g_1461bb408;
    this->f0x10_64 = (uint64_t)&g_1461bb418;
    this->f0x18_64 = (uint64_t)&g_1461bb428;
    this->f0x20_64 = (uint64_t)&g_1461bb438;
    this->f0x28_64 = (uint64_t)&g_1461bb448;
    v22 = this->f0x7a_16;
    if (v22 == 0) {
        ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
        return;
    }
    v23 = (void *)this->f0x70_64;
    v24 = 0;
    do {
        v25 = ((char *)(v23)) + v24;
        VCALL(v25, 0)(v25, 0);
        v24 = v24 + 24;
    } while ((uint64_t)((uint32_t)v22 << 3) * 3 != v24);
    sub_144fc9930(&local_28, 0);
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    sub_144fd9d80(local_28);
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    return;
}

void class_1461bb448::vf0(uint32_t a2)
{
    void *v1, *v3, *v5;
    uint16_t v2;
    uint64_t v4;
    uint64_t local_30;

    v1 = ((char *)((void *)this)) - 40;
    *(ptr_u *)v1 = (void *)&g_1461bb370;
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461bb408;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bb418;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bb428;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bb438;
    this->vt = ((struct class_1461bb448_vtbl *)((void *)&g_1461bb448));
    v2 = this->f0x52_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x48_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 24;
        } while ((uint64_t)((uint32_t)v2 << 3) * 3 != v4);
        sub_144fc9930(&local_30, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(local_30);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461bb438::vf0(uint32_t a2)
{
    void *v1, *v3, *v5;
    uint16_t v2;
    uint64_t v4;
    uint64_t local_30;

    v1 = ((char *)((void *)this)) - 32;
    *(ptr_u *)v1 = (void *)&g_1461bb370;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bb408;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bb418;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bb428;
    this->vt = ((struct class_1461bb438_vtbl *)((void *)&g_1461bb438));
    this->f0x8_64 = (uint64_t)&g_1461bb448;
    v2 = this->f0x5a_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x50_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 24;
        } while ((uint64_t)((uint32_t)v2 << 3) * 3 != v4);
        sub_144fc9930(&local_30, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(local_30);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461bb428::vf0(uint32_t a2)
{
    void *v1, *v3, *v5;
    uint16_t v2;
    uint64_t v4;
    uint64_t local_30;

    v1 = ((char *)((void *)this)) - 24;
    *(ptr_u *)v1 = (void *)&g_1461bb370;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bb408;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bb418;
    this->vt = ((struct class_1461bb428_vtbl *)((void *)&g_1461bb428));
    this->f0x8_64 = (uint64_t)&g_1461bb438;
    this->f0x10_64 = (uint64_t)&g_1461bb448;
    v2 = this->f0x62_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x58_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 24;
        } while ((uint64_t)((uint32_t)v2 << 3) * 3 != v4);
        sub_144fc9930(&local_30, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(local_30);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461bb418::vf0(uint32_t a2)
{
    void *v1, *v3, *v5;
    uint16_t v2;
    uint64_t v4;
    uint64_t local_30;

    v1 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v1 = (void *)&g_1461bb370;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bb408;
    this->vt = ((struct class_1461bb418_vtbl *)((void *)&g_1461bb418));
    this->f0x8_64 = (uint64_t)&g_1461bb428;
    this->f0x10_64 = (uint64_t)&g_1461bb438;
    this->f0x18_64 = (uint64_t)&g_1461bb448;
    v2 = this->f0x6a_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x60_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 24;
        } while ((uint64_t)((uint32_t)v2 << 3) * 3 != v4);
        sub_144fc9930(&local_30, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(local_30);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461bb408::vf0(uint32_t a2)
{
    void *v1, *v3, *v5;
    uint16_t v2;
    uint64_t v4;
    uint64_t local_30;

    v1 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v1 = (void *)&g_1461bb370;
    this->vt = ((struct class_1461bb408_vtbl *)((void *)&g_1461bb408));
    this->f0x8_64 = (uint64_t)&g_1461bb418;
    this->f0x10_64 = (uint64_t)&g_1461bb428;
    this->f0x18_64 = (uint64_t)&g_1461bb438;
    this->f0x20_64 = (uint64_t)&g_1461bb448;
    v2 = this->f0x72_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x68_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            VCALL(v5, 0)(v5, 0);
            v4 = v4 + 24;
        } while ((uint64_t)((uint32_t)v2 << 3) * 3 != v4);
        sub_144fc9930(&local_30, 0);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        sub_144fd9d80(local_30);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

struct class_1461bb370 *class_1461bb370::deleting_dtor(uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;
    uint64_t local_30;

    this->vt = ((struct class_1461bb370_vtbl *)((void *)&g_1461bb370));
    this->f0x8_64 = (uint64_t)&g_1461bb408;
    this->f0x10_64 = (uint64_t)&g_1461bb418;
    this->f0x18_64 = (uint64_t)&g_1461bb428;
    this->f0x20_64 = (uint64_t)&g_1461bb438;
    this->f0x28_64 = (uint64_t)&g_1461bb448;
    v1 = this->f0x7a_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x70_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            VCALL(v4, 0)(v4, 0);
            v3 = v3 + 24;
        } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
        sub_144fc9930(&local_30, 0);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        sub_144fd9d80(local_30);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1461bb370__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468631f0));
}

int8_t sub_14234b350(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14234b3b0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *sub_14234b390(uint64_t a1, void *a2)
{
    sub_14234b3b0(a2);
    return a2;
}

void sub_14234b3b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146863078;
    return;
}

void sub_14234b3c0(void *a1, uint32_t a2)
{
    ((struct class_1461bd2d0 *)((struct class_1461bd2d0 *)((uint64_t)a1 - 40)))->deleting_dtor(a2); return;
}

struct class_1461bd2d0 *class_1461bd2d0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461bb370 *)((struct class_1461bb370 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void sub_14234b400(void *a1, uint32_t a2)
{
    ((struct class_1461bd2d0 *)((struct class_1461bd2d0 *)((uint64_t)a1 - 32)))->deleting_dtor(a2); return;
}

void sub_14234b410(void *a1, uint32_t a2)
{
    ((struct class_1461bd2d0 *)((struct class_1461bd2d0 *)((uint64_t)a1 - 24)))->deleting_dtor(a2); return;
}

void sub_14234b420(void *a1, uint32_t a2)
{
    ((struct class_1461bd2d0 *)((struct class_1461bd2d0 *)((uint64_t)a1 - 16)))->deleting_dtor(a2); return;
}

void sub_14234b430(void *a1, uint32_t a2)
{
    ((struct class_1461bd2d0 *)((struct class_1461bd2d0 *)((uint64_t)a1 - 8)))->deleting_dtor(a2); return;
}

int8_t class_1461bd2d0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14234bfb0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14234b350(__noarg, &local_18);
    }
    return v3;
}

void *class_1461bd2d0__vf4(uint64_t a1, void *a2)
{
    sub_14234bfb0(a2);
    return a2;
}

void *sub_14234b4a0(uint64_t a1, void *a2)
{
    sub_14234b390(__noarg, a2);
    return a2;
}

void class_1461bd2d0::vf8(struct class_1463178b0 *a2)
{
    uint8_t local_1c[4];

    sub_141095b10(local_1c);
    if ((uint8_t)a2->vt->vf0(a2, local_1c)   != 0) {
        this->sub_14234be10();
    }
    return;
}

void class_1461bd2d0::vf14()
{
    uint32_t v1, v3, v4, v5, v20, v21, v23, v27, v29, v32;
    void *v2, *v10, *v31, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v46,
        *v47, *v48, *v49;
    uint64_t v6, v22, v24, v25, v30, v33;
    struct s_14234b500_33 *v7;
    struct s_14234b500_34 *v8;
    struct s_14234b500_35 *v9, *v11;
    bool v12, v26;
    struct s_1456c99f0_0 *v13;
    struct s_14234b500_36 *v14, *v18;
    struct s_14234b500_39 *v15, *v16;
    struct s_14234b500_40 *v17;
    struct s_14234b500_37 *v19;
    struct s_14234b500_38 *v28;
    uint64_t local_68;
    uint64_t local_60;

    v1 = this->f0x80_32;
    v2 = (void *)this->f0x88_64;
    local_68 = (uint64_t)this;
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
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = ((struct s_14234b500_33 *)(((char *)(v2)) + (v6 + 16)));
        do {
            v8 = (struct s_14234b500_34 *)v7->f0x8_64;
            sub_141601e30(((struct s_14148ff70_34 *)(v8)));
            v8->f0x38_64 = (uint64_t)&g_146316cb0;
            v8->f0x128_64 = (uint64_t)&g_146317150;
            sub_144fb0750(((void *)(v8->f0x138_64)));
            v9 = (struct s_14234b500_35 *)v8->f0x30_64;
            if (v9 != NULL) {
                v10 = ((char *)((void *)v8)) + 16;
                local_60 = (uint64_t)v10;
                v11 = (struct s_14234b500_35 *)v8->f0x30_64;
                v12 = v9 == v11;
                v8->f0x30_64 = v12 ? 0 : (uint64_t)v11;
                if ((uint64_t)v9 == (v12 ? (uint64_t)v9 : (uint64_t)v11)) {
                    v13 = (struct s_1456c99f0_0 *)v9->f0x18_64;
                    if (v13 != NULL) {
                        sub_1456c99f0(v13, &local_60);
                    }
                    v14 = (struct s_14234b500_36 *)v9->f0x0_64;
                    if (v14 != v10) {
                        v15 = (struct s_14234b500_39 *)v9->f0x8_64;
                        if (v15 == v10) {
                            v9->f0x8_64 = v15->f0x18_64;
                            v8->f0x28_64 = 0;
                            v16 = (struct s_14234b500_39 *)v9->f0x8_64;
                            if (v16 != NULL) {
                                v16->f0x10_64 = 0;
                            }
                        } else {
                            v17 = (struct s_14234b500_40 *)v8->f0x20_64;
                            *(ptr_u *)(v8->f0x28_64 + 16) = v17;
                            v17->f0x18_64 = v8->f0x28_64;
                            *(uint128_u *)&v8->f0x20_64 = 0;
                        }
                    } else {
                        v9->f0x0_64 = v14->f0x10_64;
                        v8->f0x20_64 = 0;
                        v18 = (struct s_14234b500_36 *)v9->f0x0_64;
                        if (v18 != NULL) {
                            v18->f0x18_64 = 0;
                        } else {
                            v9->f0x8_64 = 0;
                        }
                    }
                    v9->f0x10_64 = v9->f0x10_64 - 1;
                }
            }
            v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc7e48));
            v20 = ((uint64_t)v8 - v19->f0x0_64) / v19->f0x8_32;
            v21 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
            v22 = v19->f0x20_64;
            v23 = v21 < 0xfffe0000 ? v21 + 0x20000 : (v20 & 0x1ffff) | 0x20000;
            v19->f0x10_32 = v19->f0x10_32 - 1;
            v24 = v23 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v19->f0x28_64 + (v24 << 2)) = ((uint32_t)v22 & 0x1ffff) | (v23 & 0xfffe0000);
                v25 = v19->f0x20_64;
                v26 = v22 == v25;
                v19->f0x20_64 = v26 ? ((v22 & 0xffffffff00000000) | v24) + 0x100000000 : v25;
                if (v22 != v25) {
                    v22 = v26 ? v22 : v25;
                } else {
                    break;
                }
            }
            if (v19->f0x18_64 != 0) {
                sub_140189080(v19, v8);
            }
            if (v4 == v3) {
                v27 = v3;
                goto continue_b64;
            }
            v27 = v4 + 1;
            for (;;) {
                if (v27 >= v3) {
                    if (v27 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v27 >> 4) * 272 + (v27 & 0xf)))) goto continue_b64;
                v27 = v27 + 1;
            }
            v27 = v3;
        continue_b64:
            v28 = (struct s_14234b500_38 *)local_68;
            v29 = v28->f0x80_32;
            v30 = ((v27 & 0xf) << 4) + ((uint64_t)(v27 >> 4) * 272 + (uint64_t)v2);
            v31 = (void *)v28->f0x88_64;
            v7 = (struct s_14234b500_33 *)(v30 + 16);
            v4 = v27;
        } while (v30 != (uint64_t)(v29 & 0xfffffff) * 272 + (uint64_t)v31);
        v32 = v29;
        v2 = v31;
    } else {
        v32 = v1;
    }
    if (v32 == 0) {
        *(uint32_u *)(local_68 + 132) = 0;
        return;
    }
    v33 = 0;
    do {
        v34 = ((char *)(v2)) + v33;
        if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
            *(uint8_t *)v34 = 128;
        }
        v35 = ((char *)(v34)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
        }
        v36 = ((char *)(v34)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
            *(uint8_t *)v36 = 128;
        }
        v37 = ((char *)(v34)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
            *(uint8_t *)v37 = 128;
        }
        v38 = ((char *)(v34)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
        }
        v39 = ((char *)(v34)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
            *(uint8_t *)v39 = 128;
        }
        v40 = ((char *)(v34)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
            *(uint8_t *)v40 = 128;
        }
        v41 = ((char *)(v34)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
        }
        v42 = ((char *)(v34)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
            *(uint8_t *)v42 = 128;
        }
        v43 = ((char *)(v34)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
            *(uint8_t *)v43 = 128;
        }
        v44 = ((char *)(v34)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
        }
        v45 = ((char *)(v34)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = ((char *)(v34)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = ((char *)(v34)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = ((char *)(v34)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = ((char *)(v34)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v33 = v33 + 272;
    } while ((uint64_t)v32 * 272 != v33);
    *(uint32_u *)(local_68 + 132) = 0;
    return;
}

void class_1461bd2d0::vf15()
{
    uint16_t v1;
    struct s_14234b900_32 *v2;
    uint64_t v3, v20, v23, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v41, v45, v57, v60, v61,
        v62, v64;
    struct s_1411cf320_0 *v4;
    struct s_14234b900_33 *v5;
    uint32_t v6, v7, v9, v11, v12, v13, v14, v17, v18, v19, v21, v22, v24, v25, v26, v27, v43, v44, v48,
        v49, v51, v52, v54, v55, v56, v58;
    uint8_t v8;
    void *v10, *v15, *v37, *v39, *v40, *v42, *v46, *v50, *v53, *v65, *v66;
    uint128_t v16, v47;
    struct s_14234b900_34 *v59;
    bool v63;
    struct s_14050c330_0 *v67;
    uint32_t local_b4;
    uint8_t local_b0[24];
    uint8_t local_98[48];

    if (this->f0x68_32 == 0) {
        this->sub_14234be10();
        return;
    }
    *(uint64_u *)&local_98[40] = ((uint64_u)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)))));
    v1 = this->f0x78_16;
    if (v1 == 0) {
        this->sub_14234be10();
        return;
    }
    v2 = (struct s_14234b900_32 *)this->f0x70_64;
    *(ptr_u *)&local_98[32] = ((char *)((void *)v2)) + (uint64_t)v1 * 24;
    do {
        *(uint32_u *)&local_98[8] = v2->f0x8_32;
        *(ptr_u *)local_98 = (void *)&g_146317150;
        v3 = sub_144fb5bf0(((void *)(v2->f0x10_64)), 0xffffffff);
        v4 = ((struct s_14050c330_0 *)(*(ptr_u *)&local_98[40]));
        *(uint64_u *)&local_98[16] = v3;
        *(ptr_u *)local_98 = (void *)&g_146317120;
        v5 = (struct s_14234b900_33 *)sub_1411cf280(v4, local_98);
        if (v5 == NULL) goto continue_b47;
        v6 = v5->f0x80_32;
        *(ptr_u *)&local_98[24] = v5;
        v7 = v5->f0x84_32;
        *(ptr_u *)&local_b0[16] = v2;
        local_b4 = v7;
        v8 = (uint8_t)v7 & 0x7f;
        *(uint32_u *)&local_b0[12] = v7 >> 7;
        *(uint32_u *)&local_b0[8] = ((uint64_t)v7 & 0xffffffffffffff00) | v8;
        for (;;) {
            v9 = this->f0x80_32;
            v10 = (void *)this->f0x88_64;
            if (v9 == 0) {
                v11 = 0;
                v12 = 0;
            } else {
                v13 = *(uint32_u *)&local_b0[12];
                for (;;) {
                    v14 = v13 & (v9 - 1);
                    v15 = ((char *)(v10)) + (uint64_t)v14 * 272;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            v20 = (uint64_t)v15 + 16 + (v19 << 4);
                            if (*(uint32_u *)v20 != v6 || *(uint32_u *)(v20 + 4) != local_b4) goto continue_14234ba4c;
                            v2 = ((struct s_140005d90_32 *)(*(ptr_u *)&local_b0[16]));
                            v21 = v9 << 4;
                            v22 = v19 | (v14 << 4);
                            if (v22 == v21) goto continue_b47;
                            v23 = v22;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)((uint32_t)v23 >> 4) * 272 + ((uint32_t)v23 & 0xf)))) goto continue_b47;
                                if (v21 - 1 == (uint32_t)v23) goto continue_b47;
                                v23 = (uint32_t)(v23 + 1);
                            }
                        continue_14234ba4c:
                            v24 = (v18 - 1) & v18;
                            v18 = v24;
                        } while (v18 != 0);
                    }
                    v25 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                    if (v25 != 0) break;
                    v13 = v14 + 1;
                }
                v26 = this->f0x84_32;
                if (v26 != v9 * 1392 / 100) break;
                v11 = v26;
                v12 = v9;
            }
            v27 = v11 << 1;
            v28 = mulhi_u64((uint64_t)(v27 < 17 ? 16 : v27) * 100 + 86, 0x2f149902f149903) - 1;
            v29 = (v28 >> 1) | v28;
            v30 = (v29 >> 2) | v29;
            v31 = (v30 >> 4) | v30;
            v32 = (v31 >> 8) | v31;
            v33 = ((v32 >> 16) | v32) + 1;
            v34 = (v33 >> 4) * 272;
            sub_144fc9930(local_b0, 0);
            v35 = sub_144d9c140(16, v34);
            sub_144fd9d80(*(uint64_u *)local_b0);
            this->f0x88_64 = v35;
            this->f0x80_32 = (uint32_t)(v33 >> 4);
            v36 = 0;
            do {
                *(uint64_u *)(v35 + v36) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v35 + v36))) + 8) = 0x8080808080808080;
                v36 = v36 + 272;
            } while (v34 != v36);
            if (v12 != 0) {
                v37 = v10;
                do {
                    v38 = 0;
                    do {
                        v39 = ((char *)(v37)) + v38;
                        if (sub_overflow_s8(0, *(uint8_t *)v39)) goto continue_b27;
                        v40 = (void *)this->f0x88_64;
                        v41 = (uint64_t)v37 + 16 + (v38 << 4);
                        v42 = (void *)(v41 + 4);
                        v43 = *(uint32_u *)v42;
                        v44 = this->f0x80_32 - 1;
                        v45 = (v43 >> 7) & v44;
                        for (;;) {
                            v46 = ((char *)(v40)) + v45 * 272;
                            v47 = *(uint128_t *)v46;
                            v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                            if (v48 != 0) break;
                            v45 = ((uint32_t)v45 + 1) & v44;
                        }
                        v49 = ctz32(v48);
                        *(uint8_t *)(((char *)(v46)) + v49) = (uint8_t)v43 & 0x7f;
                        v50 = ((char *)(v46)) + (v49 << 4);
                        *(uint32_u *)(((char *)(v50)) + 16) = *(uint32_u *)v41;
                        *(uint32_u *)(((char *)(v50)) + 20) = *(uint32_u *)v42;
                        *(uint64_u *)(((char *)(v50)) + 24) = *(uint64_u *)(v41 + 8);
                        *(uint8_t *)v39 = 128;
                    continue_b27:
                        v38 = v38 + 1;
                    } while (v38 != 16);
                    v37 = ((char *)(v37)) + 272;
                } while ((uint64_t)v37 != (uint64_t)v12 * 272 + (uint64_t)v10);
            }
            sub_144fc9930(local_b0, 0);
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            sub_144fd9d80(*(uint64_u *)local_b0);
        }
        v51 = ctz32(v25);
        v52 = (v14 << 4) | v51;
        *(uint8_t *)(((char *)(v15)) + v51) = *(uint32_u *)&local_b0[8];
        this->f0x84_32 = this->f0x84_32 + 1;
        v53 = (void *)this->f0x88_64;
        v54 = this->f0x80_32 << 4;
        if (v52 == v54) {
            v55 = v52;
        } else {
            v55 = v52;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v53)) + (uint64_t)(v55 >> 4) * 272 + (v55 & 0xf)))) break;
                v56 = v55 + 1;
                if (v54 == v56) {
                    v55 = v54;
                    break;
                }
                v55 = v56;
            }
        }
        v57 = ((v55 & 0xf) << 4) + ((uint64_t)v53 + (uint64_t)(v55 >> 4) * 272);
        v58 = local_b4;
        *(uint32_u *)(v57 + 16) = v6;
        *(uint32_u *)(v57 + 20) = v58;
        v59 = ((struct class_146628a10 *)(*(ptr_u *)&g_147bc7e48));
        v2 = ((struct s_140005d90_32 *)(*(ptr_u *)&local_b0[16]));
        v60 = v59->f0x20_64;
        for (;;) {
            if ((uint32_t)v60 != 0x1fffe) goto continue_14234bd0f;
            __trap("bp");
        continue_14234bd0f:
            v61 = (uint64_t)(uint32_t)v60 << 2;
            v62 = v59->f0x20_64;
            v63 = v60 == v62;
            v59->f0x20_64 = v63 ? (*(uint32_u *)(v59->f0x28_64 + v61) & 0x1ffff) | (v60 & 0xffffffff00000000) : v62;
            if (v60 != v62) {
                v60 = v63 ? v60 : v62;
            } else {
                break;
            }
        }
        v59->f0x10_32 = v59->f0x10_32 + 1;
        v64 = v59->f0x28_64 + v61;
        *(uint32_u *)v64 = *(uint32_u *)v64 | v59->f0x30_32;
        v65 = (void *)v59->f0x0_64;
        if (v65 == NULL) {
            __trap("bp");
        }
        v66 = ((char *)(v65)) + v59->f0x8_32 * (uint32_t)v60;
        if (v59->f0x18_64 != 0) {
            sub_14004c030(v59, v66);
        }
        memset(v66, 0, 328);
        sub_141502c50(((struct s_14148ff70_34 *)(v66)));
        *(uint64_u *)(((char *)(v66)) + 48) = 0;
        *(v256_u *)(((char *)(v66)) + 16) = v256(0, 0, 0, 0);
        ((struct class_1461a9290 *)((struct class_1461a9290 *)((uint64_t)v66 + 56)))->ctor();
        v67 = ((struct s_14050c330_0 *)(*(ptr_u *)&local_98[24]));
        *(ptr_u *)(v57 + 24) = v66;
        sub_142307a00(v66, v67);
    continue_b47:
        *(ptr_u *)local_98 = (void *)&g_146317150;
        sub_144fb0750(((void *)(*(uint64_u *)&local_98[16])));
        v2 = ((struct s_140005d90_32 *)(((char *)((void *)v2)) + 24));
    } while ((uint64_t)v2 != *(uint64_u *)&local_98[32]);
    this->sub_14234be10();
    return;
}

void class_1461bd2d0::sub_14234be10()
{
    struct s_1411cf320_0 *v1;
    uint16_t v2;
    struct s_14234be10_32 *v3;
    struct s_14234be10_33 *v4;
    uint32_t v5, v6, v7, v10, v11, v14, v15, v16, v18, v19;
    void *v8, *v12;
    uint128_t v9, v13;
    uint64_t v17;
    uint8_t local_60[32];

    v1 = (struct s_1411cf320_0 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    v2 = this->f0x78_16;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_14234be10_32 *)this->f0x70_64;
    *(ptr_u *)&local_60[24] = ((char *)((void *)v3)) + (uint64_t)v2 * 24;
    do {
        *(uint32_u *)&local_60[8] = v3->f0x8_32;
        *(ptr_u *)local_60 = (void *)&g_146317150;
        *(uint64_u *)&local_60[16] = sub_144fb5bf0(((void *)(v3->f0x10_64)), 0xffffffff);
        *(ptr_u *)local_60 = (void *)&g_146317120;
        v4 = (struct s_14234be10_33 *)sub_1411cf280(v1, local_60);
        if (v4 == NULL) goto L_b14;
        ((struct class_1461a9ca0 *)(this))->sub_141874700(v1, v4, __noarg);
        v5 = this->f0x80_32;
        if (v5 == 0) goto L_b14;
        v6 = v4->f0x84_32;
        v7 = v4->f0x80_32;
        v8 = (void *)this->f0x88_64;
        v9 = (uint8_t)v6 & 0x7f;
        v10 = v6 >> 7;
        for (;;) {
            v11 = v10 & (v5 - 1);
            v12 = ((char *)(v8)) + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    v17 = (uint64_t)v12 + 16 + (v16 << 4);
                    if (*(uint32_u *)v17 != v7 || *(uint32_u *)(v17 + 4) != v6) goto continue_14234bf28;
                    v18 = (v11 << 4) | v16;
                    if (v18 == -1) goto L_b14;
                    ((struct class_1461a9ca0 *)(this))->sub_141874a50(v1, v4, ((struct s_14148ff70_34 *)(*(uint64_u *)(((char *)(v8)) + (uint64_t)(v18 >> 4) * 272 + ((v16 & 0xf) << 4) + 24))));
                    goto L_b14;
                continue_14234bf28:
                    v19 = (v15 - 1) & v15;
                    v15 = v19;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    L_b14:
        *(ptr_u *)local_60 = (void *)&g_146317150;
        sub_144fb0750(((void *)(*(uint64_u *)&local_60[16])));
        v3 = ((struct s_140005d90_32 *)(((char *)((void *)v3)) + 24));
    } while ((uint64_t)v3 != *(uint64_u *)&local_60[24]);
    return;
}

void sub_14234bfb0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146863220;
    return;
}
