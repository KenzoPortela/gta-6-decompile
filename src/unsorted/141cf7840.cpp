#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cf7840.h"
#include "unsorted/140004380.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1400637d0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140c41c80.h"
#include "unsorted/140e4d0b0.h"
#include "unsorted/141191450.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/14487e0b0.h"

void class_146688fa0::sub_141cf7840(uint8_t a2)
{
    uint32_t v1, v7, v9, v11, v12;
    void *v2, *v4, *v6;
    uint64_t v3, v8;
    struct s_141cf7840_34 *v5;
    struct s_141cf7840_35 *v10;
    v256_t v13;
    struct s_141cf7840_33 *v14;
    uint8_t local_98[64];
    uint8_t local_50[32];

    this->f0x138_32 = 2;
    v1 = this->f0x68_32;
    v2 = (void *)this->f0x70_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b4;
            v4 = ((char *)(v4)) + 48;
        }
    }
    if ((uint32_t)v3 != v1) {
        v5 = ((struct s_141cf7840_34 *)(((char *)(v2)) + (uint64_t)(uint32_t)v3 * 48));
        for (;;) {
            v5->f0x8_32 = 0;
            sub_140c41c80(((struct s_140a16ed0_0 *)(((char *)((void *)v5)) + 12)));
            v6 = (void *)v5->f0x20_64;
            if (v6 != NULL) {
                VCALL(v6, 2)(v6);
                v5->f0x20_64 = 0;
            }
            if ((uint32_t)v3 != v1) {
                v7 = (uint32_t)v3 + 1;
                for (;;) {
                    if (v7 >= v1) {
                        if (v7 == v1) break;
                    } else {
                        v8 = v7;
                        if (*(uint64_u *)(((char *)(v2)) + v8 * 48) != 0) goto L_b17;
                    }
                    v7 = v7 + 1;
                }
                v8 = v1;
                v7 = v1;
            } else {
                v8 = v1;
                v7 = v1;
            }
        L_b17:
            v5 = ((struct s_141cf7840_34 *)(((char *)(v2)) + v8 * 48));
            if ((uint64_t)v5 == (uint64_t)this->f0x68_32 * 48 + this->f0x70_64) break;
            v3 = v7;
        }
    }
L_b4:
    if ((uint8_t)this->vt->vf9(this)   != 0) {
        v9 = this->f0x60_32;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
            v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
            if ((v11 ^ v9) <= 0x1ffff && (v12 = v10->f0x30_32, (v11 & v12) == v12) && v10->f0x0_64 != 0) {
                *(uint32_u *)local_98 = v9;
                *(ptr_u *)local_50 = local_98;
                *(ptr_u *)&local_50[8] = (void *)sub_14487e0b0;
                *(ptr_u *)&local_50[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_50[24] = (void *)sub_140004380;
                sub_140242550(local_50);
            }
        }
    }
    this->f0x60_32 = 0x1ffff;
    this->f0x13c_32 = 0;
    sub_140e4d650(((struct s_1404f8150_0 *)(local_98)));
    v13 = *(v256_u *)&local_98[32];
    *(v256_u *)(((char *)((void *)this)) + 32) = *(v256_u *)local_98;
    *(v256_u *)(((char *)((void *)this)) + 64) = v13;
    if (a2 != 0) {
        return;
    }
    if (this->f0x158_8 != 1) {
        return;
    }
    sub_140240750(((struct class_1463cd830 *)(this->f0x18_64)), local_98, *(uint32_u *)(this->f0x8_64 + 16), 1, 0);
    v14 = ((struct s_1400535c0_34 *)(*(ptr_u *)local_98));
    if (v14 != NULL) {
        if ((uint32_t)VCALL(v14, 6)(v14)   == 2) {
            sub_141191450(((struct s_141191450_0 *)(v14)), this);
        }
    }
    this->f0x158_8 = 0;
    return;
}
