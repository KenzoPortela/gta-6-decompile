#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418bedc0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400b25e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401ff310.h"
#include "unsorted/1404de320.h"
#include "unsorted/1404de5f0.h"
#include "unsorted/140ca90e0.h"
#include "unsorted/141564100.h"
#include "unsorted/1416f42d0.h"
#include "unsorted/1418bf4d0.h"
#include "unsorted/144d9a260.h"

struct class_1465c63a0 *class_1465c63a0::vf3(uint32_t a2)
{
    struct s_1418bedc0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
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

void class_1465c63a0::ctor_2()
{
    struct s_1418beea0_32 *v1;
    uint32_t v2, v4, v5, v8, v9, v10, v12, v14, v16, v25;
    void *v3, *v6, *v15, *v17, *v18, *v20, *v21, *v22, *v23, *v24, *v27, *v28, *v29, *v30, *v31, *v32,
        *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42;
    uint128_t v7;
    uint64_t v11, v13, v19, v26;

    this->vt = ((struct class_1465c63a0_vtbl *)((void *)&g_1465c63a0));
    v1 = (struct s_1418beea0_32 *)sub_1404de5f0(((struct s_140051d40_34 *)(this->f0x8_64)));
    if (v1 != NULL) {
        v2 = v1->f0x3690_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x36a0_64;
            v4 = 0x5dc3a;
            for (;;) {
                v5 = v4 & (v2 - 1);
                v6 = ((char *)(v3)) + (uint64_t)v5 * 400;
                v7 = *(uint128_t *)v6;
                v8 = movemask8x16(v_eq8x16(v7, u128(0x4444444444444444, 0x4444444444444444)));
                if (v8 != 0) {
                    v9 = (uint16_t)v8;
                    for (;;) {
                        v10 = ctz32(v9);
                        v11 = (uint64_t)v6 + 16 + (uint64_t)v10 * 24;
                        if (*(uint32_u *)(v11 + 4) == 0 && *(uint32_u *)v11 == 0xd58a98c3) {
                            v12 = (v5 << 4) | v10;
                            if (v12 == -1) goto break_b5;
                            v13 = (uint64_t)v3 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24;
                            if (*(uint16_u *)(v13 + 34) == 0 || *(uint64_u *)(v13 + 24) != (uint64_t)this) goto break_b5;
                            sub_1418bf4d0(v1, 0xd58a98c3);
                            goto break_b5;
                        }
                        v14 = (v9 - 1) & v9;
                        if (v14 == 0) break;
                        v9 = v14;
                    }
                }
                if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
                v4 = v5 + 1;
            }
        }
    }
break_b5:
    sub_1418bf230(this);
    v15 = (void *)this->f0x60_64;
    v16 = this->f0x58_32;
    if (v16 != 0) {
        v17 = ((char *)(v15)) + 40;
        v18 = v15;
        do {
            v19 = 0;
            v20 = v17;
            do {
                v21 = ((char *)(v18)) + v19;
                if (sub_overflow_s8(0, *(uint8_t *)v21)) goto continue_b9;
                *(uint8_t *)v21 = 128;
                *(uint32_u *)(((char *)(v20)) - 12) = 0;
                v22 = ((char *)(v20)) - 8;
                v23 = *(ptr_u *)v22;
                if (((v23 == NULL) | (v20 == v23)) == 0) {
                    sub_144d9c130(((uint64_t)(v23)));
                }
                *(uint32_u *)(((char *)(v20)) - 16) = 2;
                *(uint64_u *)v22 = 0;
            continue_b9:
                v19 = v19 + 1;
                v20 = ((char *)(v20)) + 104;
            } while (v19 != 16);
            v18 = ((char *)(v18)) + 1680;
            v17 = ((char *)(v17)) + 1680;
        } while ((uint64_t)v18 != (uint64_t)v16 * 1680 + (uint64_t)v15);
        v15 = (void *)this->f0x60_64;
    }
    this->f0x5c_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    v24 = (void *)this->f0x28_64;
    v25 = this->f0x20_32;
    if (v25 != 0) {
        v26 = 0;
        do {
            v27 = ((char *)(v24)) + v26;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v27)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v27)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v27)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v27)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v27)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v27)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v27)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v27)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v27)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v27)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v27)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v27)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v27)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v27)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v27)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v26 = v26 + 784;
        } while ((uint64_t)v25 * 784 != v26);
        v24 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v24 != NULL) {
        sub_144d9c130(((uint64_t)(v24)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return;
}

void sub_1418bf230(struct class_1465c63a0 *a1)
{
    struct s_1400b25e0_0 *v1;
    struct class_1465c6480 *v2;
    uint16_t v3;
    void *v4, *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v27, *v28, *v29, *v31, *v32, *v33, *v34;
    uint64_t v5, v6, v9, v30;
    uint32_t v7, v26;

    v1 = (struct s_1400b25e0_0 *)sub_1404de5f0(((struct s_140051d40_34 *)(a1->f0x8_64)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct class_1465c6480 *)a1->f0x70_64;
    v3 = v2->f0x10_16;
    if (v3 != 0) {
        v4 = (void *)v2->f0x8_64;
        v5 = 0;
        do {
            v6 = *(uint32_u *)(*(uint64_u *)(((char *)(v4)) + v5) + 4);
            if ((uint8_t)sub_1401ff310(v1, v6) != 0) {
                sub_1400b25e0(v1, v6);
            }
            v5 = v5 + 8;
        } while ((uint32_t)v3 << 3 != v5);
    }
    v7 = a1->f0x20_32;
    if (v7 != 0) {
        v8 = (void *)a1->f0x28_64;
        v9 = 0;
        do {
            v10 = ((char *)(v8)) + v9;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v10)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v10)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v10)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v10)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v10)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v10)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v10)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v10)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v10)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v10)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v10)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v10)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v10)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v10)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v10)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v9 = v9 + 784;
        } while ((uint64_t)v7 * 784 != v9);
    }
    a1->f0x24_32 = 0;
    v26 = a1->f0x58_32;
    if (v26 == 0) {
        a1->f0x5c_32 = 0;
        return;
    }
    v27 = (void *)a1->f0x60_64;
    v28 = ((char *)(v27)) + 40;
    v29 = v27;
    do {
        v30 = 0;
        v31 = v28;
        do {
            v32 = ((char *)(v29)) + v30;
            if (sub_overflow_s8(0, *(uint8_t *)v32)) goto continue_b47;
            *(uint8_t *)v32 = 128;
            *(uint32_u *)(((char *)(v31)) - 12) = 0;
            v33 = ((char *)(v31)) - 8;
            v34 = *(ptr_u *)v33;
            if (((v34 == NULL) | (v31 == v34)) == 0) {
                sub_144d9c130(((uint64_t)(v34)));
            }
            *(uint32_u *)(((char *)(v31)) - 16) = 2;
            *(uint64_u *)v33 = 0;
        continue_b47:
            v30 = v30 + 1;
            v31 = ((char *)(v31)) + 104;
        } while (v30 != 16);
        v29 = ((char *)(v29)) + 1680;
        v28 = ((char *)(v28)) + 1680;
    } while ((uint64_t)v29 != (uint64_t)v26 * 1680 + (uint64_t)v27);
    a1->f0x5c_32 = 0;
    return;
}
