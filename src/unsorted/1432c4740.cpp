#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432c4740.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140049600.h"
#include "unsorted/140057650.h"
#include "unsorted/1400773e0.h"
#include "unsorted/1404be590.h"
#include "unsorted/140ed14d0.h"
#include "unsorted/141522df0.h"
#include "unsorted/14172d1d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"

void class_1463e5540::vf6()
{
    sub_1432c4760(this->f0x8_32); return;
}

struct class_14659e650 *class_1463e5540__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b03540));
}

void sub_1432c4760(uint32_t a1)
{
    struct s_1432c4760_32 *v1;
    uint8_t v2;
    uint32_t v3, v7, v9, v10, v14, v15, v16, v20;
    void *v4, *v5, *v19;
    uint64_t v6, v12, v13, v17, v18, v21;
    struct s_1432c4760_33 *v8;
    int32_t v11;

    v1 = ((struct s_140ed14d0_32 *)(*(ptr_u *)&g_14999f118));
    if (((a1 == 0) | (v1 == NULL)) != 0) {
        return;
    }
    v2 = v1->f0x20_8;
    if (v2 != 1 || v1->f0x21_8 == 1) {
        v3 = v1->f0x14_32;
        if (v3 == 0) {
            return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v4)) + v6);
            v8 = ((struct s_1432c4760_33 *)(((char *)(v5)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) {
                v9 = v3;
                break;
            }
            v6 = v6 + 4;
            if ((uint64_t)v3 << 2 == v6) {
                return;
            }
        }
    } else {
        v10 = v1->f0x14_32;
        v11 = v10 - 1;
        if (v11 < 0) {
            return;
        }
        v4 = (void *)v1->f0x18_64;
        v5 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v11;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v14 << 2));
            v8 = ((struct s_1432c4760_33 *)(((char *)(v5)) + v15));
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a1) {
                v9 = v10;
                break;
            }
            if (v16 > a1) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return;
    }
    if (v9 != 0) {
        v17 = (uint64_t)v9 << 2;
        v18 = 0;
        for (;;) {
            v19 = ((char *)(v4)) + v18;
            v20 = *(uint32_u *)v19;
            if ((v20 == 0 ? (uint64_t)v20 : (uint64_t)v5 + v20) == (uint64_t)v8) break;
            v18 = v18 + 4;
            if (v17 == v18) goto L_b25;
        }
        if (v17 - 4 != v18) {
            memmove(v19, ((char *)(v19)) + 4, v17 - v18 - 4);
            v9 = v1->f0x14_32;
        }
        v1->f0x14_32 = v9 - 1;
        v1->f0x22_8 = 1;
        v1->f0x21_8 = v2;
    }
L_b25:
    sub_1432c48e0(((struct s_140003fc0_0 *)(((char *)((void *)v8)) + 48)));
    v21 = v8->f0x38_64;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    v8->f0x38_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)v8))->dtor();
    sub_144d9c130(((uint64_t)(v8))); return;
}

void sub_1432c48e0(struct s_1432c48e0_0 *a1)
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
                *(uint64_u *)(((char *)(v4)) + 24) = 40;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                *(uint64_u *)(((char *)(v4)) + 360) = 40;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                *(uint64_u *)(((char *)(v4)) + 696) = 40;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint64_u *)(((char *)(v4)) + 1032) = 40;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                *(uint64_u *)(((char *)(v4)) + 1368) = 40;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint64_u *)(((char *)(v4)) + 1704) = 40;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint64_u *)(((char *)(v4)) + 2040) = 40;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint64_u *)(((char *)(v4)) + 2376) = 40;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint64_u *)(((char *)(v4)) + 2712) = 40;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint64_u *)(((char *)(v4)) + 3048) = 40;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint64_u *)(((char *)(v4)) + 3384) = 40;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint64_u *)(((char *)(v4)) + 3720) = 40;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint64_u *)(((char *)(v4)) + 4056) = 40;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint64_u *)(((char *)(v4)) + 4392) = 40;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint64_u *)(((char *)(v4)) + 4728) = 40;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint64_u *)(((char *)(v4)) + 5064) = 40;
            }
            v3 = v3 + 5392;
        } while ((uint64_t)v2 * 5392 != v3);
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

struct class_1463ea1c0 *class_1463ea1c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1463ea1c0_vtbl *)((void *)&g_1463ea1c0));
    if (*(uint64_u *)&g_14999f118 == (uint64_t)this) {
        *(uint64_u *)&g_14999f118 = 0;
    }
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1463ea1c0::vf3()
{
    uint32_t v1, v5;
    void *v2, *v4, *v7;
    uint64_t v3;
    bool v6;

    if (this->f0x24_8 != 1) {
        this->f0x24_8 = 0;
        return;
    }
    v1 = this->f0x14_32;
    if (v1 == 0) {
        this->f0x24_8 = 0;
        return;
    }
    v2 = (void *)this->f0x18_64;
    v3 = 0;
    v4 = *(ptr_u *)&g_14ab83ec0;
    do {
        v5 = *(uint32_u *)(((char *)(v2)) + v3);
        v6 = v5 == 0;
        v7 = (void *)(v6 ? (uint64_t)v5 : (uint64_t)v4 + v5);
        if (*(uint8_t *)(((char *)(v7)) + 26) == 1) {
            ((struct class_1463ea180 *)((struct class_1463ea180 *)v7))->vf4();
            v4 = *(ptr_u *)&g_14ab83ec0;
            *(uint8_t *)((v6 ? (uint64_t)v5 : (uint64_t)v4 + v5) + 26) = 0;
        }
        v3 = v3 + 4;
    } while ((uint64_t)v1 << 2 != v3);
    this->f0x24_8 = 0;
    return;
}

struct class_1463ea180 *class_1463ea180::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    sub_1432c48e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)));
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
