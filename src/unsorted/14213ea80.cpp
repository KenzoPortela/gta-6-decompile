#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14213ea80.h"
#include "unsorted/140001000.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f9fd70.h"

void class_1466d57e0::vf31()
{
    struct s_14213ea80_32 *v1;
    uint64_t v2;

    sub_144ecf9d0(((struct s_1401774e0_36 *)(this)));
    if (this->f0x104_32 == 2) {
        v1 = (struct s_14213ea80_32 *)this->f0x10_64;
        if (v1 != NULL) {
            v2 = sub_144fa1860(v1->f0x9c_32) + 3648;
            *(uint8_t *)v2 = *(uint8_t *)v2 & 0xf7;
        }
    }
    sub_144ecf9b0(); return;
}
