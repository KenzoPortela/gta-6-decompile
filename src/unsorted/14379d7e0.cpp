#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14379d7e0.h"
#include "unsorted/140086830.h"
#include "unsorted/1407e6df0.h"
#include "unsorted/140a21470.h"
#include "unsorted/14379d770.h"
#include "unsorted/144f9fd70.h"

uint64_t class_14650ade0::vf5(struct s_140086830_43 *a2)
{
    uint32_t v1;
    struct s_14379d7e0_33 *v2;
    uint64_t v3, v4, v5;

    v1 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    v2 = (struct s_14379d7e0_33 *)sub_144fa1860(v1);
    v3 = ~v2->f0xe40_64 & this->f0x10_64;
    v4 = (v3 & 0xffffffffffffff00) | 2;
    if (v3 == 0 && (~v2->f0xe48_64 & this->f0x18_64) == 0) {
        v5 = ~v2->f0xe50_64 & this->f0x20_64;
        v4 = (v5 & 0xffffffffffffff00) | (uint8_t)(2 - (v5 == 0));
    }
    return v4;
}
