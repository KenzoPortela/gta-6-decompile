#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b041c0.h"
#include "unsorted/14225fe60.h"
#include "unsorted/1422bbae0.h"
#include "unsorted/1422cb7a0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14530d380.h"
#include "unsorted/145869710.h"

void class_1461b9510::vf15()
{
    uint64_t v1;
    struct class_14619d780 *v2;

    v1 = ((uint64_t)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)))));
    v2 = (struct class_14619d780 *)sub_144f97130(48);
    if (v2 != NULL) {
        ((struct class_14619d780 *)(v2))->ctor(v1);
    }
    this->f0x40_64 = (uint64_t)v2;
    return;
}

struct class_14619d780 *class_14619d780::ctor(uint64_t a2)
{
    ((struct class_14630d900 *)((struct class_14630d900 *)this))->ctor(a2);
    this->vt = ((struct class_14619d780_vtbl *)((void *)&g_14619d780));
    this->f0x28_64 = 0;
    return this;
}
