#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458232e0.h"
#include "unsorted/140018d40.h"
#include "unsorted/140070400.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1408050b0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140abbdb0.h"
#include "unsorted/14130ca10.h"
#include "unsorted/141aace60.h"
#include "unsorted/141aace70.h"
#include "unsorted/141aace80.h"
#include "unsorted/141aace90.h"
#include "unsorted/141aacea0.h"
#include "unsorted/141aaceb0.h"
#include "unsorted/141aacec0.h"
#include "unsorted/141aacee0.h"
#include "unsorted/141aacf00.h"
#include "unsorted/141aacf20.h"
#include "unsorted/141aacf40.h"
#include "unsorted/141aacf60.h"
#include "unsorted/141aacf80.h"
#include "unsorted/141aacfa0.h"
#include "unsorted/141aacfc0.h"
#include "unsorted/141aacfe0.h"
#include "unsorted/1430bdd00.h"
#include "unsorted/1430c5030.h"

void class_1465d2a20__vf3(uint64_t a1, uint64_t a2, struct s_1458232e0_2 *a3)
{
    struct class_1463cac30 *v1;
    void *v2;

    v1 = (struct class_1463cac30 *)sub_14130ca10();
    if (v1 == NULL) {
        v2 = ((char *)((void *)a3)) + 72;
        v1 = NULL;
    } else {
        ((struct class_1463cac30 *)(v1))->ctor();
        v2 = ((char *)((void *)a3)) + 72;
    }
    sub_1408e2990(v2, ((struct s_1400016d0_33 *)(v1)));
    a3->f0x68_8 = 1;
    return;
}

struct class_1463cac30 *class_1463cac30::ctor()
{
    void *v1;
    uint8_t local_19;

    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 560;
    this->vt = ((struct class_1463cac30_vtbl *)((void *)&g_1463cac30));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)v1))->ctor();
    local_19 = 0;
    sub_1458233c0(((struct s_1430c5030_0 *)(((char *)((void *)this)) + 656)), v1, &local_19);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x120;
    if ((*(uint8_t *)&g_14a955034 & 1) == 0) {
        *(uint64_u *)&g_14a955030 = *(uint64_u *)&g_14a955030 | 0x100000000;
    }
    if ((*(uint64_u *)&g_14a9550b0 & 0x100000000) == 0) {
        *(uint64_u *)&g_14a9550b0 = *(uint64_u *)&g_14a9550b0 | 0x100000000;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}

struct s_1458233c0_0 *sub_1458233c0(struct s_1458233c0_0 *a1, void *a2, void *a3)
{
    uint8_t v1;

    v1 = *(uint8_t *)a3;
    a1->f0x0_64 = sub_141aacea0(v1);
    a1->f0x8_64 = sub_141aacec0(v1);
    a1->f0x10_64 = sub_141aaceb0(v1);
    a1->f0x18_64 = sub_141aace60(v1);
    a1->f0x20_64 = sub_141aace70(v1);
    a1->f0x28_64 = sub_141aacee0(v1);
    a1->f0x30_64 = sub_141aacf00(v1);
    a1->f0x38_64 = sub_141aacf20(v1);
    a1->f0x40_64 = sub_141aacf40(v1);
    a1->f0x48_64 = sub_141aacf60(v1);
    a1->f0x50_64 = sub_141aacf80(v1);
    a1->f0x58_64 = sub_141aace80(v1);
    a1->f0x60_64 = sub_141aacfa0(v1);
    a1->f0x68_64 = sub_141aacfc0(v1);
    a1->f0x70_64 = sub_141aacfe0(v1);
    a1->f0x78_64 = sub_141aace90(v1);
    a1->f0x80_64 = (uint64_t)a2;
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 136)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 160)));
    sub_1408e4be0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 184)));
    a1->f0xd0_8 = a1->f0xd0_8 & 0xe0;
    a1->f0xd4_32 = (uint32_t)sub_1458234d0(*(uint8_t *)a3);
    return a1;
}

int32_t sub_1458234d0(uint8_t a1)
{
    uint32_t v1;
    uint32_t local_8;
    uint32_t local_4;

    local_4 = 1;
    local_8 = 0;
    v1 = *(uint32_u *)sub_145823500(a1, ((uint64_t)(&local_8)), ((uint64_t)(&local_4)));
    return v1;
}

void *sub_145823500(uint8_t a1, uint64_t a2, uint64_t a3)
{
    return (void *)(a1 == 1 ? a3 : a2);
}
