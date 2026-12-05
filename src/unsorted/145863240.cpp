#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145863240.h"
#include "unsorted/1401a1a90.h"
#include "unsorted/1417508f0.h"
#include "unsorted/14419df00.h"
#include "unsorted/144618ae0.h"
#include "unsorted/144f97130.h"

struct class_1465b0d60 *class_146640880::vf2()
{
    struct class_1465b0d60 *v1;

    v1 = (struct class_1465b0d60 *)sub_144f97130(96);
    if (v1 != NULL) {
        ((struct class_1465b0d60 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b0d60 *class_1465b0d60::ctor(struct class_146640880 *a2)
{
    ((struct class_1465b0700 *)((struct class_1465b0700 *)this))->ctor_2(((struct s_140f31930_1 *)(a2)));
    this->vt = ((struct class_1465b0d60_vtbl *)((void *)&g_1465b0d60));
    this->f0x38_64 = (uint64_t)a2;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x50_64 = 0;
    this->f0x5c_32 = 0x1ffff;
    return this;
}
