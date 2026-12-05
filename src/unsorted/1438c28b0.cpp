#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438c28b0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14044cb70.h"
#include "unsorted/141a53340.h"
#include "unsorted/1436cddd0.h"
#include "unsorted/1452dfc40.h"
#include "unsorted/145302dc0.h"

struct class_146517f10 *class_146517f10::vf4()
{
    struct s_1438c28b0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v9, *v10, *v12, *v13, *v15;
    struct class_146517f10 *v8;
    struct s_1452dfc40_1 *v11;
    struct s_1452dfc40_1 *v14;
    struct s_1452dfc40_1 *v16;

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
            v8 = ((struct class_146517f10 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146517f10 *)(v8))->ctor(0);
            v9 = ((char *)((void *)v8)) + 1364;
            *(uint8_t *)v9 = (*(uint8_t *)v9 & 0xfb) | (this->f0x554_8 & 4);
            if ((void *)v8 != this) {
                sub_145302dc0(((char *)((void *)v8)) + 720, ((struct s_1400016d0_33 *)(this->f0x2d0_64)));
            }
            v10 = (void *)this->f0x188_64;
            if (v10 == NULL) {
                v11 = NULL;
            } else {
                v11 = (struct s_1452dfc40_1 *)VCALL(v10, 4)(v10);
            }
            sub_1452dfc40(((char *)((void *)v8)) + 392, v11);
            v12 = ((char *)((void *)this)) + 400;
            sub_1436d2b10(((struct class_1466e16d8 *)(((char *)((void *)v8)) + 400)), ((struct s_1403c72a0_45 *)(v12)));
            *(uint32_u *)(((char *)((void *)v8)) + 784) = this->f0x310_32;
            *(uint16_u *)(((char *)((void *)v8)) + 788) = this->f0x314_16;
            *(uint8_t *)(((char *)((void *)v8)) + 881) = this->f0x371_8;
            *(uint8_t *)(((char *)((void *)v8)) + 882) = this->f0x372_8;
            v13 = (void *)this->f0x1b0_64;
            if (v13 == NULL) {
                v14 = NULL;
            } else {
                v14 = (struct s_1452dfc40_1 *)VCALL(v13, 4)(v13, v12);
            }
            sub_1452dfc40(((char *)((void *)v8)) + 432, v14);
            *(uint32_u *)(((char *)((void *)v8)) + 876) = this->f0x36c_32;
            v15 = (void *)this->f0x1b8_64;
            if (v15 == NULL) {
                v16 = NULL;
            } else {
                v16 = (struct s_1452dfc40_1 *)VCALL(v15, 4)(v15);
            }
            sub_1452dfc40(((char *)((void *)v8)) + 440, v16);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
