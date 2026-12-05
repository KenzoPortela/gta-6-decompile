#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14378e8d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140086830.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408a62e0.h"
#include "unsorted/140a21470.h"
#include "unsorted/14378e810.h"
#include "unsorted/144f3e760.h"

int32_t class_14650e660::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    struct s_14378e8d0_32 *v1;
    uint32_t v2;
    struct s_14378e8d0_33 *v3;
    uint8_t v4;
    uint64_t v5;

    v1 = (struct s_14378e8d0_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 != NULL) {
        v3 = (struct s_14378e8d0_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v3 != NULL) {
            v4 = this->f0x10_8;
            v5 = sub_1408a62e0(v3->f0x550_32);
            v2 = ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | (uint8_t)(((uint8_t)v5 ^ v4) + 1);
        }
    }
    return v2;
}
