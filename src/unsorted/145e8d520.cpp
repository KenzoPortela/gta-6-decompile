#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e8d520.h"
#include "unsorted/141a22760.h"
#include "unsorted/144b41d60.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ecf830.h"

void class_1466dac00::vf31()
{
    uint64_t v1, v2;
    struct s_145e8d520_34 *v3;
    struct s_145e8d520_35 *v4;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    v1 = this->f0x10_64 + 156;
    v2 = sub_144e63d10(*(uint32_u *)v1) + 568;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xf7;
    v3 = (struct s_145e8d520_34 *)sub_144dd79f0(*(uint32_u *)v1);
    if (v3 != NULL) {
        v4 = (struct s_145e8d520_35 *)v3->f0x11e8_64;
        if (v4 != NULL) {
            v4->f0x2a70_16 = 256;
        }
    }
    sub_144ecf9b0(); return;
}
