#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d21420.h"
#include "unsorted/142f15320.h"

void *class_14639d3c0::vf13(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x38_64;
    if (v1 == NULL) {
        *(uint64_u *)a2 = 0x100000000;
    } else {
        VCALL(v1, 13)(v1);
    }
    return a2;
}
