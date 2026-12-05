#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a21b00.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401013c0.h"
#include "unsorted/1401a7520.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140fc2fc0.h"
#include "unsorted/141801c90.h"
#include "unsorted/1418fe0e0.h"
#include "unsorted/1418fe960.h"
#include "unsorted/145118560.h"
#include "unsorted/1451ab600.h"
#include "unsorted/145311e80.h"

struct class_1463c0050 *class_1463c0050::vf4()
{
    struct s_141a21b00_32 *v1;
    uint64_t v2, v3, v4, v6, v11, v14;
    bool v5;
    void *v7, *v10, *v12;
    struct class_1463c0050 *v8;
    uint32_t v9, v13;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1463c0050 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1463c0050 *)(v8))->ctor(((struct class_1463c0040 *)(this->f0x1e0_64)));
            v9 = this->f0x500_32;
            v10 = ((char *)((void *)v8)) + 1280;
            if (((v9 & 0x100000) | (*(uint32_u *)v10 ^ v9)) != 0) {
                *(uint32_u *)v10 = v9 & 0xffefffff;
            }
            v11 = this->f0x518_64;
            v12 = ((char *)((void *)v8)) + 1304;
            if (*(uint64_u *)v12 != v11) {
                *(uint64_u *)v12 = v11;
            }
            *(uint32_u *)(((char *)((void *)v8)) + 700) = this->f0x2bc_32;
            sub_1418fe5b0(((struct s_1401f16c0_32 *)(v8)), this->f0x770_32);
            *(uint32_u *)(((char *)((void *)v8)) + 852) = this->f0x354_32;
            *(uint32_u *)(((char *)((void *)v8)) + 956) = this->f0x3bc_32;
            *(uint32_u *)(((char *)((void *)v8)) + 988) = this->f0x3dc_32;
            memcpy(((char *)((void *)v8)) + 1672, ((char *)((void *)this)) + 1672, 132);
            sub_141a21cd0(((struct s_1401f16c0_32 *)(v8)), ((struct s_1401013c0_1 *)(((char *)((void *)this)) + 1952)));
            v13 = this->f0x550_32;
            if (v13 != 0) {
                sub_1418fe5d0(((struct s_1401f16c0_32 *)(v8)), v13);
            }
            v14 = this->f0x478_64;
            if (v14 != 0) {
                *(uint64_u *)(((char *)((void *)v8)) + 1144) = v14;
            }
            *(uint64_u *)(((char *)((void *)v8)) + 2632) = this->f0xa48_64;
            *(uint64_u *)(((char *)((void *)v8)) + 2640) = this->f0xa50_64;
            if ((void *)v8 != this) {
                sub_141801c90(((char *)((void *)v8)) + 2648, ((struct s_1400016d0_33 *)(this->f0xa58_64)));
            }
            *(uint32_u *)(((char *)((void *)v8)) + 2656) = this->f0xa60_32;
            *(uint8_t *)(((char *)((void *)v8)) + 2660) = this->f0xa64_8;
            *(uint32_u *)(((char *)((void *)v8)) + 2828) = this->f0xb0c_32;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void sub_141a21cd0(struct s_141a21cd0_0 *a1, struct s_140fc3930_1 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_141a21d10(a1, a2) != 0) {
        v1 = a1->f0x530_64;
        if (!((v1 >> 25) & 1)) {
            a1->f0x530_64 = v1 | 0x2000000;
        }
    }
    return;
}

int32_t sub_141a21d10(void *a1, struct s_140fc3930_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)(a1)) + 1952;
    sub_145118560(((struct s_1401013c0_1 *)(v1)));
    v2 = ((uint64_t)(sub_145311e80(a2)));
    if ((uint8_t)v2 != 0) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) != 0) {
            if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v1)), a2, 1.1920929e-7f) != 0) {
                return v2;
            }
        }
        sub_140fc3930(((struct s_1400ff690_0 *)(v1)), a2);
    }
    return v2;
}
