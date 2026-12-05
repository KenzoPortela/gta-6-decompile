#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459ca8b0.h"
#include "unsorted/140086830.h"
#include "unsorted/1401ad270.h"
#include "unsorted/140613060.h"
#include "unsorted/140613120.h"
#include "unsorted/140a21470.h"
#include "unsorted/141cb3340.h"
#include "unsorted/14378ff40.h"

int32_t class_14650e1b0::vf5(struct s_140086830_43 *a2)
{
    struct s_140613120_0 *v1;
    uint64_t v2, v4;
    struct s_140613120_0 *v3;

    v1 = ((struct s_140613120_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 8)));
    v2 = sub_140613060(v1, ((struct s_1400016d0_33 *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))));
    v3 = ((struct s_140613120_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 8)));
    v4 = sub_141cb3340(v3, ((struct s_1400016d0_33 *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))));
    return (uint32_t)v4 >= this->f0x14_32 ? (uint32_t)(uint8_t)(2 - ((uint32_t)v2 == this->f0x10_32)) : 2;
}
