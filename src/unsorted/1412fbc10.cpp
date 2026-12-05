#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412fbc10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140070440.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401bd0a0.h"
#include "unsorted/1401bd0b0.h"
#include "unsorted/14030bd00.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/14111aae0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145402550.h"
#include "unsorted/145402560.h"

struct class_1465c8200 *class_1465c8200::vf3(uint32_t a2)
{
    struct s_1412fbc10_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465c8200::ctor_2()
{
    uint64_t v1, v4, v6, v7;
    struct s_1412fbcf0_32 *v2;
    struct s_1412fbde0_0 *v3;
    void *v5;

    this->vt = ((struct class_1465c8200_vtbl *)((void *)&g_1465c8200));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    if (this->f0x3c_32 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_1412fbcf0_32 *)(*(ptr_u *)(this->f0x40_64 + (v1 << 3))));
            if (v2 == NULL) goto continue_b5;
            v3 = (struct s_1412fbde0_0 *)v2->f0x8_64;
            VCALL(v2, 3)(v2, 1);
            if (v3 != NULL) {
                sub_1412fbde0(v3);
                sub_144d9c130(((uint64_t)(v3)));
            }
        continue_b5:
            v1 = v1 + 1;
        } while (v1 < this->f0x3c_32);
    }
    this->f0x3c_32 = 0;
    v4 = this->f0x40_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = ((char *)((void *)this)) + 72;
    this->f0x40_64 = 0;
    this->f0x38_32 = 0;
    sub_1412fc1a0(((struct s_140003fc0_0 *)(v5)));
    sub_1412fc1a0(((struct s_140003fc0_0 *)(v5)));
    v6 = this->f0x50_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    this->f0x50_64 = 0;
    this->f0x3c_32 = 0;
    v7 = this->f0x40_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}

void sub_1412fbde0(struct s_1412fbde0_0 *a1)
{
    uint64_t v1;

    sub_1412fc060(a1);
    sub_1412fbe70(a1);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    return;
}

struct class_1465c7080 *class_1465c7080::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465c7080::dtor()
{
    struct s_1412fc3b0_0 *v1;

    this->vt = ((struct class_1465c7080_vtbl *)((void *)&g_1465c7080));
    v1 = (struct s_1412fc3b0_0 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    sub_1412fc3b0(v1, this->f0x10_64, this); return;
}

void sub_1412fbe70(struct s_1412fbe70_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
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
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

uint64_t sub_1412fc030(uint64_t a1, uint32_t a2)
{
    if (a2 != 0) {
        sub_144d9c130(a1);
    }
    return a1;
}

void sub_1412fc060(struct s_1412fc060_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2;
    uint64_t v6, v7, v8, v10;
    struct s_1412fc060_32 *v9;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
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
        sub_1412fbe70(a1); return;
    }
    v8 = v7 + 16;
    for (;;) {
        v9 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)(v2)) + v8 + 8)));
        if (v9 != NULL) {
            sub_1412fca80(((struct s_1401bd0b0_0 *)(v9)));
            sub_1412fbe70(((struct s_14015fef0_0 *)(((char *)((void *)v9)) + 24)));
            v10 = v9->f0x20_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            v9->f0x20_64 = 0;
            sub_145402550(((struct s_1401bd0b0_0 *)(v9)));
            sub_144d9c130(((uint64_t)(v9)));
        }
        if (v4 != v3) {
            v11 = v4 + 1;
            for (;;) {
                if (v11 >= v3) {
                    if (v11 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto L_b14;
                v11 = v11 + 1;
            }
            v11 = v3;
        } else {
            v11 = v3;
        }
    L_b14:
        v8 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
        if (v8 == v6 + 16) break;
        v4 = v11;
    }
    sub_1412fbe70(a1); return;
}

void sub_1412fc1a0(struct s_1412fc1a0_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 24)));
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 64)));
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 104)));
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 144)));
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 184)));
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 224)));
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 264)));
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 304)));
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 344)));
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 384)));
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 424)));
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 464)));
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 504)));
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 544)));
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 584)));
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)(v4)) + 624)));
            }
            v3 = v3 + 656;
        } while ((uint64_t)v2 * 656 != v3);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_1412fc3b0(struct s_1412fc3b0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v5, v6, v9, v10, v13, v14, v15, v16, v18, v20, v23, v24, v25, v26, v27, v28, v29, v35,
        v36, v38, v43, v44, v49, v50, v52, v53, v55;
    uint64_t v2, v4, v30, v31, v32, v39, v40, v41, v42, v45, v46, v51, v54;
    void *v3, *v11, *v19, *v21, *v33, *v37, *v47;
    uint128_t v7, v8, v12, v22, v34, v48;
    struct s_1412fc3b0_32 *v17;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    if (a2 == 0 || a3 == NULL) {
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v3 = (void *)a1->f0x8_64;
    v4 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = v5 >> 7;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v9 = v6;
    for (;;) {
        v10 = v9 & (v1 - 1);
        v11 = ((char *)(v3)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v8));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v11)) + 16 + (v15 << 4)) != a2) goto continue_1412fc5dd;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return;
                }
                v17 = ((struct s_140070840_0 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24)));
                if (v17 == NULL) {
                    return;
                }
                sub_1412fc7c0(v17, ((uint64_t)(a3)));
                if ((int32_t)v17->f0x1c_32 > 0) {
                    return;
                }
                v18 = a1->f0x0_32;
                if (v18 != 0) {
                    v19 = (void *)a1->f0x8_64;
                    for (;;) {
                        v20 = v6 & (v18 - 1);
                        v21 = ((char *)(v19)) + (uint64_t)v20 * 272;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v8));
                        if (v23 != 0) {
                            v24 = (uint16_t)v23;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint64_u *)(((char *)(v21)) + 16 + (v25 << 4)) != a2) goto continue_1412fc618;
                                v26 = (v20 << 4) | v25;
                                if (v26 == -1) goto break_b23;
                                v27 = v26 >> 4;
                                v28 = v27;
                                v29 = v25 & 0xf;
                                v30 = v18;
                                for (;;) {
                                    v31 = v27;
                                    v32 = v31 * 272;
                                    v33 = ((char *)(v19)) + v32;
                                    v34 = *(uint128_t *)v33;
                                    v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                    v36 = v35 == 0 ? 16 : ctz32(v35);
                                    if (v27 != v28) {
                                        if (v36 == 0) break;
                                        v37 = ((char *)(v33)) + 16;
                                        local_78 = (uint64_t)v37;
                                        v38 = v30 - 1;
                                        local_6c = v38;
                                        local_68 = v36;
                                        v39 = 0;
                                        for (;;) {
                                            v40 = *(uint64_u *)v37;
                                            v41 = ((v40 >> 33) ^ v40) * 0xff51afd7ed558ccd;
                                            v42 = v28;
                                            *(uint64_u *)local_80 = v41;
                                            *(uint64_u *)local_80 = *(uint64_u *)local_80 >> 33;
                                            *(uint64_u *)local_80 = *(uint64_u *)local_80 ^ v41;
                                            *(uint64_u *)local_80 = *(uint64_u *)local_80 * 0xc4ceb9fe1a85ec53;
                                            v43 = (((uint32_t)(*(uint64_u *)local_80 >> 33) ^ *(uint32_u *)local_80) >> 7) & v38;
                                            local_60 = v43;
                                            *(uint64_u *)local_80 = v42;
                                            v44 = *(uint64_u *)local_80;
                                            *(uint64_u *)local_80 = v44 - v43;
                                            *(uint32_u *)local_80 = (v44 < v43 ? (uint32_t)v30 : 0) + (uint32_t)*(uint64_u *)local_80;
                                            if (*(uint32_u *)local_80 <= (v27 < v43 ? (uint32_t)v30 : 0) + (v27 - v43)) break;
                                            v37 = ((char *)(v37)) + 16;
                                            local_78 = (uint64_t)v37;
                                            v39 = v39 + 1;
                                            if (v36 == v39) {
                                                v45 = v36;
                                                goto L_b21;
                                            }
                                        }
                                        v46 = v29;
                                        v47 = ((char *)(v19)) + v42 * 272;
                                        *(uint8_t *)(((char *)(v47)) + v46) = *(uint8_t *)(((char *)(v33)) + v39);
                                        *(uint128_u *)(((char *)(v47)) + (v46 << 4) + 16) = *(uint128_u *)v37;
                                        v19 = (void *)a1->f0x8_64;
                                        v33 = ((char *)(v19)) + v32;
                                        v48 = *(uint128_t *)v33;
                                        v49 = movemask8x16(v_select8x16(v48, v_neg8x16(v48), v48) & v_ne8x16(v48, 0));
                                        v45 = v49 != 0 ? ctz32(v49) : 16;
                                    } else {
                                        v45 = v36;
                                        v39 = v29;
                                    }
                                    v50 = v45 - 1;
                                    if (v50 != (uint32_t)v39) {
                                        v51 = (uint32_t)v39;
                                        *(uint8_t *)(((char *)(v33)) + v51) = *(uint8_t *)(((char *)(v33)) + v50);
                                        *(uint128_u *)(((char *)(v33)) + (v51 << 4) + 16) = *(uint128_u *)(((char *)(v33)) + ((uint64_t)v50 << 4) + 16);
                                        v19 = (void *)a1->f0x8_64;
                                        v28 = v31;
                                        v29 = v50;
                                    } else {
                                        v28 = v31;
                                        v29 = v39;
                                    }
                                L_b21:
                                    if ((uint32_t)v45 != 16) break;
                                    v52 = a1->f0x0_32;
                                    v27 = (v27 + 1) & (v52 - 1);
                                    v30 = v52;
                                }
                                *(uint8_t *)(((char *)(v19)) + (uint64_t)v28 * 272 + v29) = 128;
                                a1->f0x4_32 = a1->f0x4_32 - 1;
                                goto break_b23;
                            continue_1412fc618:
                                v53 = (v24 - 1) & v24;
                                v24 = v53;
                            } while (v24 != 0);
                        }
                        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                        v6 = v20 + 1;
                    }
                }
            break_b23:
                sub_1412fbe70(((struct s_14015fef0_0 *)(((char *)((void *)v17)) + 24)));
                v54 = v17->f0x20_64;
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                v17->f0x20_64 = 0;
                sub_145402550(((struct s_1401bd0b0_0 *)(v17)));
                sub_144d9c130(((uint64_t)(v17))); return;
            continue_1412fc5dd:
                v55 = (v14 - 1) & v14;
                v14 = v55;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}

void sub_1412fc7c0(struct s_1412fc7c0_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v7, v8, v11, v12, v13, v14, v15, v16, v17, v23, v24, v30, v35, v36, v38, v39;
    uint64_t v2, v3, v18, v19, v20, v25, v27, v28, v29, v31, v32, v37;
    void *v5, *v9, *v21, *v26, *v33;
    uint128_t v6, v10, v22, v34;
    uint8_t local_68[8];

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        if ((int32_t)a1->f0x1c_32 > 0) {
            return;
        }
        sub_1412fca80(((struct s_1401bd0b0_0 *)(a1))); return;
    }
    v2 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
    v4 = (v3 >> 33) ^ v3;
    v5 = (void *)a1->f0x20_64;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = ((char *)(v5)) + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(((char *)(v9)) + 16 + (v13 << 4)) != a2) goto continue_1412fc91b;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    if ((int32_t)a1->f0x1c_32 > 0) {
                        return;
                    }
                    sub_1412fca80(((struct s_1401bd0b0_0 *)(a1))); return;
                }
                v15 = v14 >> 4;
                v16 = v15;
                v17 = v13 & 0xf;
                v18 = v1;
                for (;;) {
                    v19 = v15;
                    v20 = v19 * 272;
                    v21 = ((char *)(v5)) + v20;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    v24 = v23 == 0 ? 16 : ctz32(v23);
                    if (v15 != v16) {
                        if (v24 == 0) break;
                        v25 = 0;
                        v26 = ((char *)(v21)) + 16;
                        for (;;) {
                            v27 = *(uint64_u *)v26;
                            v28 = ((v27 >> 33) ^ v27) * 0xff51afd7ed558ccd;
                            v29 = ((v28 >> 33) ^ v28) * 0xc4ceb9fe1a85ec53;
                            v30 = (((uint32_t)(v29 >> 33) ^ (uint32_t)v29) >> 7) & (uint32_t)(v18 - 1);
                            *(uint64_u *)local_68 = v16 - v30;
                            *(uint32_u *)local_68 = (v16 < v30 ? (uint32_t)v18 : 0) + (uint32_t)*(uint64_u *)local_68;
                            if (*(uint32_u *)local_68 <= (v15 < v30 ? (uint32_t)v18 : 0) + (v15 - v30)) break;
                            v25 = v25 + 1;
                            if (v24 == v25) {
                                v31 = v24;
                                goto L_b11;
                            }
                            v26 = ((char *)(v26)) + 16;
                        }
                        v32 = v17;
                        v33 = ((char *)(v5)) + (uint64_t)v16 * 272;
                        *(uint8_t *)(((char *)(v33)) + v32) = *(uint8_t *)(((char *)(v21)) + v25);
                        *(uint128_u *)(((char *)(v33)) + (v32 << 4) + 16) = *(uint128_u *)v26;
                        v5 = (void *)a1->f0x20_64;
                        v21 = ((char *)(v5)) + v20;
                        v34 = *(uint128_t *)v21;
                        v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                        v31 = v35 != 0 ? ctz32(v35) : 16;
                    } else {
                        v31 = v24;
                        v25 = v17;
                    }
                    v36 = v31 - 1;
                    if (v36 != (uint32_t)v25) {
                        v37 = (uint32_t)v25;
                        *(uint8_t *)(((char *)(v21)) + v37) = *(uint8_t *)(((char *)(v21)) + v36);
                        *(uint128_u *)(((char *)(v21)) + (v37 << 4) + 16) = *(uint128_u *)(((char *)(v21)) + ((uint64_t)v36 << 4) + 16);
                        v5 = (void *)a1->f0x20_64;
                        v16 = v19;
                        v17 = v36;
                    } else {
                        v16 = v19;
                        v17 = v25;
                    }
                L_b11:
                    if ((uint32_t)v31 != 16) break;
                    v38 = a1->f0x18_32;
                    v15 = (v15 + 1) & (v38 - 1);
                    v18 = v38;
                }
                *(uint8_t *)(((char *)(v5)) + (uint64_t)v16 * 272 + v17) = 128;
                a1->f0x1c_32 = a1->f0x1c_32 - 1;
                if ((int32_t)a1->f0x1c_32 > 0) {
                    return;
                }
                sub_1412fca80(((struct s_1401bd0b0_0 *)(a1))); return;
            continue_1412fc91b:
                v39 = (v12 - 1) & v12;
                v12 = v39;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    if ((int32_t)a1->f0x1c_32 > 0) {
        return;
    }
    sub_1412fca80(((struct s_1401bd0b0_0 *)(a1))); return;
}

void sub_1412fca80(struct s_145402560_0 *a1)
{
    sub_1412fbe70(((struct s_14015fef0_0 *)(((char *)((void *)a1)) + 24)));
    sub_145402560(a1); return;
}
