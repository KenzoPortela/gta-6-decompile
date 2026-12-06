#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458ea0d0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/1430be660.h"

void class_1463cb8a0::vf1()
{
    struct s_1458ea0d0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1458ea0d0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1); return;
        }
    }
    return;
}
