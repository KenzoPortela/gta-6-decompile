#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b842a0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140609a20.h"
#include "unsorted/140f22120.h"
#include "unsorted/142c252e0.h"

uint64_t class_1466e14f0::vf8(struct s_140003fc0_0 *a2)
{
    struct s_144b842a0_32 *v1;
    uint64_t v2, v3;

    sub_142c25790(a2, this->f0x30_32);
    v1 = (struct s_144b842a0_32 *)this->f0x38_64;
    if (v1 != NULL) {
        sub_142c25790(a2, v1->f0x0_32);
        v1 = (struct s_144b842a0_32 *)this->f0x38_64;
        if (v1->f0x10_16 != 0) {
            v2 = 0;
            v3 = 0;
            do {
                sub_142c25790(a2, *(uint32_u *)(v1->f0x8_64 + v2));
                v1 = (struct s_144b842a0_32 *)this->f0x38_64;
                v3 = v3 + 1;
                v2 = v2 + 16;
            } while (v3 < v1->f0x10_16);
        }
    }
    return (uint64_t)v1;
}
