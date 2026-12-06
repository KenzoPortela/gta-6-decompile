#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe9100.h"
#include "unsorted/1410940d0.h"
#include "unsorted/1413e5f90.h"

uint64_t class_14639c870::vf1()
{
    uint64_t rdx;
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
        rdx = __clobbered_rdx;
    }
    return sub_1413e5f90(this, rdx);
}
