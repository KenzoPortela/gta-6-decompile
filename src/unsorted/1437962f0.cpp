#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437962f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140086830.h"
#include "unsorted/1406d3150.h"
#include "unsorted/140a21470.h"
#include "unsorted/143796230.h"
#include "unsorted/14433da60.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144f874e0.h"
#include "unsorted/14548c060.h"

int8_t class_14650c9f0::vf5(struct s_140086830_43 *a2)
{
    uint8_t v1, v5;
    struct s_140a22d30_0 *v2;
    struct s_1437962f0_32 *v3;
    uint64_t v4;
    uint32_t v6, v7;
    uint128_t local_38;

    v1 = a2->f0x8_8;
    v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
    v3 = (struct s_1437962f0_32 *)sub_140a22d30(v2, v1);
    if ((uint8_t)sub_14548c060(v3) == 0) {
        v4 = sub_144f874e0(v3->f0x9c_32);
        if ((uint8_t)v4 == 0) {
            return 2;
        }
        v5 = v1;
    } else {
        v6 = v3->f0x9c_32;
        local_38 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        if ((uint8_t)sub_14433da60(&local_38, v6) != 0) {
            v7 = 1;
            return 2 - (v7 == this->f0x10_8);
        }
        v2 = ((struct s_1406d3150_0 *)(*(ptr_u *)a2->f0x0_64));
        v5 = a2->f0x8_8;
    }
    v7 = (uint8_t)sub_144ead8e0(((struct s_1400016d0_33 *)(sub_140a22d30(v2, v5))), 0);
    return 2 - (v7 == this->f0x10_8);
}
