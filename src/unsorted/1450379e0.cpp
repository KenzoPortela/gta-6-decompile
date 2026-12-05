#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450379e0.h"
#include "unsorted/140111480.h"
#include "unsorted/14017eb60.h"
#include "unsorted/1404b8210.h"
#include "unsorted/144efdc80.h"

void class_14668b920::vf5(struct s_140111490_0 *a2)
{
    uint64_t v1, v2;
    uint8_t local_28[28];

    sub_144efdc80(((struct s_140311890_0 *)(((char *)((void *)this)) + 64)), ((struct s_1408661b0_32 *)(local_28)), 1.0f);
    v1 = *(uint64_u *)local_28;
    v2 = *(uint64_u *)&local_28[8];
    if (((v2 != 0) & (v1 != 0)) == 1) {
        sub_14017eb60(a2, *(uint32_u *)&local_28[24], v1, v2); return;
    }
    return;
}
