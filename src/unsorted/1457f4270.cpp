#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457f4270.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14050cb50.h"
#include "unsorted/14082e1a0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140a72420.h"
#include "unsorted/140a725b0.h"
#include "unsorted/140f20360.h"
#include "unsorted/1411b95f0.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/14130ca10.h"
#include "unsorted/141914fc0.h"
#include "unsorted/1419a5950.h"
#include "unsorted/141bca850.h"
#include "unsorted/141d5b770.h"
#include "unsorted/142cba0b0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/145155df0.h"
#include "unsorted/14529f340.h"
#include "unsorted/14546c910.h"

void sub_1457f4270(struct class_146519440 *a1)
{
    struct class_146516e30 *v1;

    v1 = (struct class_146516e30 *)sub_14130ca10();
    if (v1 != NULL) {
        ((struct class_146516e30 *)(v1))->ctor(((char *)((void *)a1)) + 448);
    }
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v1)), 0); return;
}

struct class_146519cc0 *class_146519cc0::ctor()
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146519cc0_vtbl *)((void *)&g_146519cc0));
    this->f0x118_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x11c_64 = *(uint64_u *)&g_14aaf3f98;
    this->f0x124_64 = *(uint64_u *)&g_14aaf3fa0;
    *(uint64_u *)(((char *)((void *)this)) + 300) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 308) = 0xffffffff00000000;
    this->f0x13c_8 = 0;
    sub_140406f40(((struct s_140406f40_0 *)(((char *)((void *)this)) + 320)));
    this->f0x1c0_64 = 0;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 456));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x7e;
    if ((*(uint8_t *)&g_14a95501f & 0x40) == 0) {
        *(uint64_u *)&g_14a955018 = *(uint64_u *)&g_14a955018 | 0x4000000000000000;
    }
    if ((*(uint64_u *)&g_14a955098 & 0x4000000000000000) == 0) {
        *(uint64_u *)&g_14a955098 = *(uint64_u *)&g_14a955098 | 0x4000000000000000;
    }
    return this;
}

void sub_1457f4390(struct class_146519440 *a1)
{
    sub_144ecf9d0(((struct s_1401774e0_36 *)(a1)));
    if (a1->f0x373_8 == 1) {
        if (*(uint8_t *)(((char *)(sub_142cba0e0(((struct class_146402ad0 *)(((char *)((void *)a1)) + 448))))) + 1) != 1) {
            sub_144ecf9b0(); return;
        }
        if ((a1->f0xd0_32 & 0xfe000000) == 0xc000000) {
            a1->f0xca_8 = a1->f0xca_8 | 2;
        }
    }
    sub_1419a66d0(a1);
    sub_144ecf9b0(); return;
}

void sub_1457f43f0(struct s_1457f43f0_0 *a1)
{
    struct s_14529f360_0 *v1;
    uint8_t local_400[144];
    uint8_t local_370[864];

    sub_1411b96e0(a1->f0x9c_32, 28, 1);
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a1->f0x9c_32);
    if (v1 != NULL) {
        ((struct class_14641c458 *)((struct class_14641c458 *)local_370))->ctor_4(6, 0xffffffff, 0);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_400)), ((struct class_14641c458 *)(local_370)));
        class_14641c458__dtor((struct class_14641c458 *)local_370);
    }
    return;
}

void sub_1457f4470(struct class_146519440 *a1, uint32_t a2)
{
    void *v1, *v2;
    struct s_1457f4470_32 *v3;

    if (a2 == 1) {
        if (a1->f0x373_8 == 0) {
            v1 = (void *)a1->f0x170_64;
            v2 = (void *)a1->f0x168_64;
            if (((v1 == v2) | (v1 == NULL)) == 1) {
                sub_141915410(a1);
                v1 = (void *)a1->f0x170_64;
                v2 = (void *)a1->f0x168_64;
            }
            if (v1 == v2) {
                if ((uint8_t)VCALL(v2, 3)(v2)   == 0) {
                    return;
                }
                a1->f0x238_32 = a1->f0xd8_32;
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                return;
            }
        }
    }
    v3 = (struct s_1457f4470_32 *)sub_1457f4520(((struct class_14632f570 *)(a1->f0x20_64)), a1->f0x68_32);
    if (v3 != NULL) {
        v3->f0x13c_8 = 1;
        return;
    }
    sub_14546c910(((struct s_1401774e0_36 *)(a1)), a2); return;
}

void *sub_1457f4520(struct s_1457f4520_0 *a1, uint32_t a2)
{
    void *v1;

    if (a2 == 0 || a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (a1->f0xd0_32 & 0x7ff) == 126 ? (void *)a1 : NULL;
    }
    return v1;
}

struct class_146516e30 *class_146516e30::ctor(void *a2)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146516e30_vtbl *)((void *)&g_146516e30));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_64 = (uint64_t)a2;
    this->f0x120_64 = 0;
    this->f0x128_32 = 0xffffffff;
    this->f0x12c_16 = 0;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 304));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xe5;
    if ((*(uint8_t *)&g_14a95502c & 0x20) == 0) {
        *(uint64_u *)&g_14a955028 = *(uint64_u *)&g_14a955028 | 0x2000000000;
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x2000000000) == 0) {
        *(uint64_u *)&g_14a9550a8 = *(uint64_u *)&g_14a9550a8 | 0x2000000000;
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}
