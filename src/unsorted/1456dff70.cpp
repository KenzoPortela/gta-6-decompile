#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456dff70.h"
#include "unsorted/14016d020.h"
#include "unsorted/14031f740.h"
#include "unsorted/1408e9120.h"
#include "unsorted/1408e92a0.h"

int32_t class_1461a9af0::vf5(struct s_140173500_0 *a2)
{
    uint32_t v1;
    uint8_t local_28[20];

    if (this->f0x70_32 != 0 && this->f0x74_32 != 0) {
        v1 = a2->f0x18_32;
        *(uint32_u *)&local_28[16] = a2->f0x10_32;
        *(uint128_t *)local_28 = *(uint128_u *)a2;
        if ((uint8_t)sub_1408e92a0(((struct s_140005030_32 *)(((char *)((void *)this)) + 112)), v1, ((struct s_140003340_34 *)(local_28))) == 0) {
            return 0;
        }
    }
    return ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf5(a2);
}
