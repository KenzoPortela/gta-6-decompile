#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422a5f90.h"
#include "unsorted/140669c40.h"
#include "unsorted/142261740.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/1457988c0.h"

struct class_146310470 *class_146310470::class_1461a4170__deleting_dtor(uint32_t a2)
{
    void *v1;
    uint64_t v2;
    uint64_t local_20;

    sub_1422625b0(((struct s_141f69030_32 *)(((char *)((void *)this)) + 448)));
    v1 = ((char *)((void *)this)) + 456;
    v2 = *(uint64_u *)v1;
    sub_144fc9930(&local_20, 0);
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    sub_144fd9d80(local_20);
    *(uint64_u *)v1 = 0;
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
