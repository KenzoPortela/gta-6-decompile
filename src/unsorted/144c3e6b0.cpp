#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c3e6b0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140661a20.h"
#include "unsorted/141191450.h"
#include "unsorted/144c3e580.h"
#include "unsorted/145227760.h"

void class_146709230::vf42(uint64_t a2, uint32_t a3)
{
    struct s_140665910_0 *v1;
    uint64_t local_18;

    if (a3 != 0) {
        return;
    }
    if (this->f0x98_8 == 1) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_18);
        v1 = (struct s_140665910_0 *)local_18;
        if (v1 != NULL) {
            sub_140665910(v1, 0, 0);
            sub_141191450(((struct s_141191450_0 *)(v1)), this);
        }
    }
    this->f0x98_8 = 0;
    return;
}
