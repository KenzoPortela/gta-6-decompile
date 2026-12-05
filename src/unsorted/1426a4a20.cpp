#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426a4a20.h"
#include "unsorted/140001000.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141ad1b30.h"
#include "unsorted/144dc06e0.h"

struct class_146278470 *class_146278470::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146278470_vtbl *)((void *)&g_146278470));
    this->f0x10_32 = 487;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

int32_t sub_1426a4a80(void)
{
    return 79;
}

int8_t class_146278470__vf115(uint64_t a1, uint64_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = *(uint32_u *)&g_1477b71a8;
    *(uint32_u *)a4 = *(uint32_u *)&g_1477b71ac;
    return 1;
}

uint128_t class_146278470__vf116(void)
{
    float v1;

    v1 = f32_max_x86(*(float_u *)&g_1477b718c, *(float_u *)&g_1477b7194);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v1), (uint128_t)as_u32(v1), u128(0x41f0000041f00000, 0x41f0000041f00000));
}

void class_146278470::vf140()
{
    struct class_146278470 *v1;

    v1 = (struct class_146278470 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146278470 *)(v1))->ctor_2();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return;
}

uint64_t class_146278470__vf147(void)
{
    return (uint64_t)&g_1477b7178;
}

struct class_146278470 *class_146278470::ctor_2()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146278470_vtbl *)((void *)&g_146278470));
    this->f0x10_32 = 487;
    return this;
}
