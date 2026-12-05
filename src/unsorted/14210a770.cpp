#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14210a770.h"
#include "unsorted/140004b40.h"
#include "unsorted/140668d50.h"
#include "unsorted/14467aae0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f9fd70.h"

void class_14665f830::vf31()
{
    uint64_t v1, v6;
    void *v2, *v3;
    uint32_t v4, v5;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    if ((this->f0x341_8 & 8) != 0) {
        sub_14467aae0(*(uint32_u *)(this->f0x10_64 + 156));
    }
    v1 = sub_144fa1860(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = (void *)(v1 + 4076);
    *(uint8_t *)v2 = *(uint8_t *)v2 | 4;
    v3 = (void *)(v1 + 3657);
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0x7f;
    v4 = this->f0x480_32;
    v5 = v4 & 0x3fffff;
    if (v5 <= 127) {
        v6 = (uint64_t)v5 * 24;
        if (*(uint32_u *)(g_149e3f848 + v6) == v4) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_149e40600)));
            *(uint128_u *)(g_149e3f840 + v6) = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40600)));
        }
    }
    this->f0x480_32 = 0;
    sub_144ecf9b0(); return;
}
