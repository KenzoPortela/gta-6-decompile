#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e32030.h"
#include "unsorted/140034db0.h"
#include "unsorted/14019a000.h"
#include "unsorted/140327f80.h"
#include "unsorted/14067aab0.h"
#include "unsorted/144e32090.h"
#include "unsorted/144e32150.h"

uint64_t class_14655e3d0::vf8(struct s_140034e90_1 *a2, struct s_140328060_0 *a3)
{
    uint64_t v1;

    v1 = ((struct class_14668c330 *)((struct class_14668c330 *)this))->vf8(a2, a3);
    this->f0x48_64 = (uint64_t)a2;
    return v1;
}

uint64_t class_14668c330::vf8(struct s_140034e90_1 *a2, struct s_140328060_0 *a3)
{
    sub_144e32150(this, a3);
    return sub_144e32090((void *)this + 32, a3, a2, 0);
}
