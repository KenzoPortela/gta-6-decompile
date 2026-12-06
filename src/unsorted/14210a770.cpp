#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14210a770.h"
#include "unsorted/140004b40.h"
#include "unsorted/140668d50.h"
#include "unsorted/14467aae0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f9fd70.h"

uint64_t class_14665f830::vf31()
{
    uint64_t v1, v7, v8;
    void *v2, *v4;
    uint8_t v3;
    uint32_t v5, v6;

    sub_144ecf9d0(this);
    if ((this->f0x341_8 & 8) != 0) {
        sub_14467aae0(*(uint32_u *)(this->f0x10_64 + 156));
    }
    v1 = sub_144fa1860(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = (void *)(v1 + 4076);
    v3 = atomic_or8((uint64_t)v2, 4);
    v4 = (void *)(v1 + 3657);
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0x7f;
    v5 = this->f0x480_32;
    v6 = v5 & 0x3fffff;
    if (v6 <= 127) {
        v7 = (uint64_t)v6 * 24;
        if (*(uint32_u *)(g_149e3f848 + v7) == v5) {
            v8 = v7 + (uint64_t)g_149e3f840;
            sub_140004b40(&g_149e40600);
            *(uint128_u *)v8 = 0;
            sub_144d9dab0(&g_149e40600);
        }
    }
    this->f0x480_32 = 0;
    return sub_144ecf9b0();
}
