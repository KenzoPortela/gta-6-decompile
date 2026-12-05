#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418abd90.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14080bae0.h"
#include "unsorted/1418abdd0.h"

void class_14639f2f0::vf5(struct s_1400095e0_32 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    ((struct class_1463a0030 *)((struct class_1463a0030 *)this))->vf5(a2);
    v1 = this->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            v4 = v3 + 8;
            v5 = *(uint64_u *)(((char *)(v2)) + v3) + 16;
            *(uint32_u *)v5 = *(uint32_u *)v5 | 0x200000;
            v3 = v4;
        } while ((uint32_t)v1 << 3 != v3);
    }
    return;
}
