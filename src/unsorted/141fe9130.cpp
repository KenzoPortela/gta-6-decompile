#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe9130.h"
#include "unsorted/1408e8d70.h"

void *class_14639afb0::vf14(void *a2)
{
    uint64_t v1;
    void *v2;

    if (this->f0x23_8 == 1) {
        v1 = 0x100000001;
    } else {
        v2 = (void *)this->f0x8_64;
        if (v2 != NULL) {
            VCALL(v2, 14)(v2);
            return a2;
        }
        v1 = 0x100000000;
    }
    *(uint64_u *)a2 = v1;
    return a2;
}
