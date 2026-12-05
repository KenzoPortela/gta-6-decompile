#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14364d130.h"
#include "unsorted/14080b2a0.h"

void *class_14647cc90::vf14(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x58_64;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
    } else {
        VCALL(v1, 1)(v1);
    }
    return a2;
}
