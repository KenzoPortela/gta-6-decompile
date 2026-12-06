#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f2c0c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004850.h"
#include "unsorted/140344ca0.h"
#include "unsorted/145a532b0.h"

uint64_t class_1466899e0::vf52(struct s_140004850_16 *a2)
{
    struct s_145f2c0c0_32 *v1;

    v1 = (struct s_145f2c0c0_32 *)this->f0x8_64;
    if (v1->f0x130_32 == 1) {
        v1 = (struct s_145f2c0c0_32 *)sub_145a532b0(this, a2);
    }
    *(uint64_u *)((void *)this + 304) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)this + 312) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)this + 320) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)this + 328) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)this + 336) = 0x7fc000007fc00000;
    *(uint64_u *)((void *)this + 344) = 0x7fc000007fc00000;
    return (uint64_t)v1;
}
