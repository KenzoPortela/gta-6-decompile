#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b14380.h"
#include "unsorted/140008d70.h"
#include "unsorted/14157d2a0.h"
#include "unsorted/144da62a0.h"
#include "unsorted/144da6330.h"
#include "unsorted/145ca75b0.h"

struct class_1461d0380 *class_1461d0380::ctor(void *a2)
{
    uint64_t v1, v2;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->vt = ((struct class_1461d0380_vtbl *)((void *)&g_1461d0380));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 32);
    sub_145ca7ac0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 48);
    if (this->f0x38_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_14157d2a0(((void *)(this->f0x30_64 + v1)));
            v2 = v2 + 1;
            v1 = v1 + 8;
        } while (v2 < this->f0x38_16);
    }
    return this;
}
