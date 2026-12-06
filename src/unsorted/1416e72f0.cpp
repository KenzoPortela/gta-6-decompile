#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416e72f0.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140669c40.h"
#include "unsorted/141601940.h"
#include "unsorted/1416e7370.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/14530d380.h"

uint64_t class_1461b6df0::vf15()
{
    void *v1;

    v1 = (void *)this + 136;
    sub_14066b310(v1, sub_14530dc70(this->f0x30_64));
    return ((struct class_1461b6ee0 *)((struct class_1461b6ee0 *)this))->vf15();
}

uint64_t class_1461b6ee0::vf15()
{
    void *v1;
    uint64_t v2;

    sub_144ec8b40();
    v1 = (void *)sub_141601b80();
    v2 = sub_1416e7370(v1, this->f0x68_32);
    return this->vt->vf19__purecall(this, (uint32_t)v2);
}
