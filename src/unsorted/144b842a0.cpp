#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b842a0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140609a20.h"
#include "unsorted/140f22120.h"
#include "unsorted/142c252e0.h"

void class_1466e14f0::vf8(struct s_140003fc0_0 *a2)
{
    struct s_144b842a0_32 *v1, *v2;
    uint64_t v3, v4;

    sub_142c25790(a2, this->f0x30_32);
    v1 = (struct s_144b842a0_32 *)this->f0x38_64;
    if (v1 != NULL) {
        sub_142c25790(a2, v1->f0x0_32);
        v2 = (struct s_144b842a0_32 *)this->f0x38_64;
        if (v2->f0x10_16 != 0) {
            v3 = 0;
            v4 = 0;
            do {
                sub_142c25790(a2, *(uint32_u *)(v2->f0x8_64 + v3));
                v2 = (struct s_144b842a0_32 *)this->f0x38_64;
                v4 = v4 + 1;
                v3 = v3 + 16;
            } while (v4 < v2->f0x10_16);
        }
    }
    return;
}
