#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bb4d70.h"
#include "unsorted/14016d020.h"
#include "unsorted/14031f740.h"
#include "unsorted/141dbc1d0.h"
#include "unsorted/145bb4de0.h"

uint64_t class_1461a9af0::vf13(struct s_140173500_0 *a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t local_38[20];

    if (this->f0x88_32 != 0 && this->f0x8c_32 != 0) {
        v1 = a2->f0x18_32;
        *(uint32_u *)&local_38[16] = a2->f0x10_32;
        *(uint128_t *)local_38 = *(uint128_u *)a2;
        sub_141dbc1d0(((struct s_140005030_32 *)(((char *)((void *)this)) + 136)), v1, ((struct s_140003340_34 *)(local_38)));
    }
    this->f0xc0_8 = 1;
    return ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf13(a2, a3);
}
