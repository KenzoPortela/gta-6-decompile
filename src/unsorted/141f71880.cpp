#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f71880.h"
#include "unsorted/140447ab0.h"
#include "unsorted/141515520.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144f3cc90.h"

int8_t class_1461dc790::vf24()
{
    uint64_t v1, v4, v5;
    struct s_141f71880_33 *v2;
    uint32_t v3;

    v1 = this->f0x40_64 + 656;
    v2 = (struct s_141f71880_33 *)sub_144f3d090(((struct s_1401eadd0_0 *)(*(uint64_u *)v1)));
    if (v2 == NULL) {
        return ((uint8_t)(uint64_t)v2 | 1) & 1;
    }
    v3 = v2->f0x9c_32;
    v2 = (struct s_141f71880_33 *)sub_144da28f0(v3);
    if ((uint8_t)(uint64_t)v2 != 0) {
        v2 = ((struct s_141f71880_33 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            v4 = v2->f0x340_64;
            if (v4 != 0) {
                v5 = ((uint64_t)(sub_141515520(v3)));
                v2 = (struct s_141f71880_33 *)((v5 & 0xffffffffffffff00) | (uint8_t)(v4 != v5));
                return ((uint8_t)(uint64_t)v2 | 0) & 1;
            }
        }
    }
    return ((uint8_t)(uint64_t)v2 | 1) & 1;
}
