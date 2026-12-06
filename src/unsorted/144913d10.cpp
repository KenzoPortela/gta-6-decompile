#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144913d10.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140034db0.h"
#include "unsorted/1448db950.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"

void class_14669cd90::vf4()
{
    struct s_144913d10_32 *v1;
    uint32_t v2, v4;
    struct s_144913d10_33 *v3;

    v1 = (struct s_144913d10_32 *)this->f0xd0_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        this->f0xd0_64 = 0;
    }
    v3 = (struct s_144913d10_33 *)this->f0xc8_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
        if (v4 == 1) {
            sub_144e3f350(v3);
            sub_144d9c130(v3, 64);
        }
        this->f0xc8_64 = 0;
    }
    return;
}
