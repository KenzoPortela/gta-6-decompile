#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420cbe50.h"
#include "unsorted/1401883f0.h"

void class_1465e6b60::vf1(void *a2)
{
    void *v1, *v2;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (void *)this->f0x20_64;
    *(v256_u *)local_38 = *(v256_u *)a2;
    VCALL(v1, 1)(v1, local_38);
    v2 = (void *)this->f0x28_64;
    *(v256_u *)local_58 = *(v256_u *)a2;
    VCALL(v2, 1)(v2, local_58);
    return;
}
