#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459e10f0.h"
#include "unsorted/140007d70.h"
#include "unsorted/14006b940.h"
#include "unsorted/1404933f0.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/1407e32a0.h"
#include "unsorted/140d44340.h"
#include "unsorted/140e12db0.h"
#include "unsorted/14134b0a0.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/1423f4a80.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/1452713f0.h"
#include "unsorted/1452a9350.h"
#include "unsorted/1453758b0.h"
#include "unsorted/1453c08a0.h"
#include "unsorted/145824370.h"
#include "unsorted/1459a0670.h"
#include "unsorted/1459e1330.h"

int32_t class_1461dd630::vf3(uint32_t a2)
{
    void *v1;
    struct s_1459e10f0_32 *v2;

    *(uint64_u *)&g_147599c78 = ((uint64_u)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), 0x93286d1e, 183)));
    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147599c80)), 0x1596c59e, 500.0f);
    sub_145824480(((struct class_1461dcdf0 *)(this)), a2);
    sub_1459e11f0(((struct s_14134b0f0_0 *)(((char *)((void *)this)) + 1536)), a2);
    v1 = ((char *)((void *)this)) + 1584;
    sub_1459e1270(((struct class_1461dccc0 *)(v1)));
    v2 = ((struct s_1404fbb70_58 *)(*(ptr_u *)&g_147599c78));
    if (v2 == NULL) {
        sub_1459a06c0(((struct class_1461d7020 *)(v1)), a2);
    } else {
        sub_1459e1220(((struct class_1461d7020 *)(v1)), a2, v2->f0x4_64);
    }
    sub_1459e11b0(((struct s_140494100_0 *)(((char *)((void *)this)) + 48)));
    this->f0x7e5_64 = 0;
    this->f0x7e0_64 = 0;
    return 0;
}

void sub_1459e11b0(struct s_1459e11c0_0 *a1)
{
    sub_1459e11c0(a1); return;
}

void sub_1459e11c0(struct s_1459e11c0_0 *a1)
{
    a1->f0x334_64 = 0;
    sub_140494100(a1);
    sub_140494120(a1);
    sub_1452a9350(a1); return;
}

uint64_t sub_1459e11f0(struct s_1459e11f0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    sub_1458244c0(((struct s_1404cd4d0_0 *)(a1)), a2);
    v1 = *(uint64_u *)&g_14aab7e58;
    a1->f0x18_64 = v1;
    a1->f0x20_32 = 0;
    return v1;
}

int32_t sub_1459e1220(struct s_1459e1220_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    a1->f0x18_32 = a2;
    v1 = sub_144e66270((uint32_t)a3);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    return sub_1453c08a0(((struct s_14132ad80_0 *)(g_147591548 + (int64_t)(int32_t)a1->f0x18_32 * 24)), a3);
}

void sub_1459e1270(struct s_1459e1270_0 *a1)
{
    ((struct class_1465fb480 *)((struct class_1465fb480 *)((uint64_t)a1 + 32)))->vf2();
    ((struct class_1461dccc0 *)((struct class_1461dccc0 *)a1))->vf2();
    a1->f0x108_64 = *(uint64_u *)&g_14aab7e58;
    a1->f0x198_64 = 0x3f8000003f800000;
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 344)), 0.001f, 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 360)), 0.001f, 1);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 376)), 0.001f, 1);
    sub_145271bd0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 288)), 0x12ad333e);
    a1->f0x1a0_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 272) = 0;
    return;
}
