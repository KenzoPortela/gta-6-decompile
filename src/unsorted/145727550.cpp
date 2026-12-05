#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145727550.h"
#include "unsorted/140040120.h"
#include "unsorted/14011f640.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/140f14f10.h"
#include "unsorted/140f14f40.h"
#include "unsorted/140fb4030.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/141af35b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

struct class_146351d30 *class_146351d30::vf4()
{
    struct class_146351d30 *v1;
    uint32_t v2, v5;
    void *v3, *v4, *v6, *v7;

    v1 = (struct class_146351d30 *)sub_144f97130(208);
    if (v1 != NULL) {
        ((struct class_146351d30 *)(v1))->ctor();
    }
    *(uint128_u *)(((char *)((void *)v1)) + 156) = *(uint128_u *)(((char *)((void *)this)) + 156);
    v1->f0xac_64 = this->f0xac_64;
    v1->f0xb8_32 = this->f0xb8_32;
    v1->f0xc_32 = this->f0xc_32;
    sub_1457276e0(((struct s_140123730_33 *)(((char *)((void *)v1)) + 16)), ((struct s_140040120_33 *)(((char *)((void *)this)) + 16)));
    if ((void *)v1 == this) {
        sub_141af35b0(((struct s_140123730_33 *)(((char *)((void *)v1)) + 48)), ((struct s_140040120_33 *)(((char *)((void *)this)) + 48)));
    } else {
        v1->f0x24_32 = 0;
        v2 = this->f0x24_32;
        if (v2 != 0) {
            v3 = (void *)this->f0x28_64;
            sub_1418d8b20(((struct s_1409cd730_32 *)(((char *)((void *)v1)) + 32)), v2);
            memcpy(((void *)(v1->f0x28_64)), v3, (uint64_t)v2 << 2);
            v1->f0x24_32 = v2;
        }
        sub_141af35b0(((struct s_140123730_33 *)(((char *)((void *)v1)) + 48)), ((struct s_140040120_33 *)(((char *)((void *)this)) + 48)));
        v4 = ((char *)((void *)v1)) + 64;
        sub_140c7bd70(((struct s_140054850_0 *)(v4)));
        sub_140fb5d10(((struct s_140054850_0 *)(v4)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 64)));
        v1->f0x54_32 = 0;
        v5 = this->f0x54_32;
        if (v5 != 0) {
            v6 = (void *)this->f0x58_64;
            sub_1418d8b20(((struct s_1409cd730_32 *)(((char *)((void *)v1)) + 80)), v5);
            memcpy(((void *)(v1->f0x58_64)), v6, (uint64_t)v5 << 2);
            v1->f0x54_32 = v5;
        }
        v7 = ((char *)((void *)v1)) + 96;
        sub_140c7bd70(((struct s_140054850_0 *)(v7)));
        sub_140fb5d10(((struct s_140054850_0 *)(v7)), ((struct s_1400095e0_32 *)(((char *)((void *)this)) + 96)));
    }
    *(uint128_u *)(((char *)((void *)v1)) + 124) = *(uint128_u *)(((char *)((void *)this)) + 124);
    sub_141af35b0(((struct s_140123730_33 *)(((char *)((void *)v1)) + 192)), ((struct s_140040120_33 *)(((char *)((void *)this)) + 192)));
    v1->f0x98_32 = this->f0x98_32;
    v1->f0x70_8 = this->f0x70_8;
    return v1;
}

struct s_1457276e0_0 *sub_1457276e0(struct s_1457276e0_0 *a1, struct s_1457276e0_1 *a2)
{
    uint64_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (a1->f0x8_16 != a2->f0x8_16 && a1->f0xa_16 != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_145727730(a1, a2);
    return a1;
}

void sub_145727730(struct s_145727730_0 *a1, struct s_145727730_1 *a2)
{
    uint16_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;

    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 != v2) {
        a1->f0x8_16 = v2;
        a1->f0xa_16 = v2;
        if (v2 == 0) {
            a1->f0x0_64 = 0;
            return;
        }
        v3 = sub_144d9c140(4, (uint32_t)v2 << 3);
        a1->f0x0_64 = v3;
        v4 = a1->f0x8_16;
    } else {
        v4 = v1;
        v3 = a1->f0x0_64;
    }
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a2->f0x0_64;
    v6 = 0;
    for (;;) {
        *(uint64_u *)(v3 + v6) = *(uint64_u *)(((char *)(v5)) + v6);
        v6 = v6 + 8;
        if ((uint32_t)v4 << 3 == v6) {
            return;
        }
    }
}
