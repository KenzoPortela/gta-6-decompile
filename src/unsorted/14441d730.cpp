#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14441d730.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144311010.h"
#include "unsorted/14441d680.h"
#include "unsorted/144e6d7e0.h"

int8_t class_146608990::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144311060_0 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_144311060_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_144311060(v1);
        v2 = (*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)v3 >> 5) << 2) + 20) >> ((uint32_t)v3 & 0x1f)) & 1;
    }
    return v2;
}
