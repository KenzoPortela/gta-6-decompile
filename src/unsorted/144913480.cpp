#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144913480.h"
#include "unsorted/140034db0.h"
#include "unsorted/1404c2f00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"

void class_146697d70::vf4()
{
    struct s_144913480_32 *v1;
    uint32_t v2;

    v1 = (struct s_144913480_32 *)this->f0x130_64;
    v2 = v1->f0x30_32;
    v1->f0x30_32 = v2 - 1;
    if (v2 == 1) {
        sub_144e3f350(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x130_64 = 0;
    return;
}
