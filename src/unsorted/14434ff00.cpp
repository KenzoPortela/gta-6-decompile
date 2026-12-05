#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14434ff00.h"
#include "unsorted/14434fe90.h"
#include "unsorted/14434fed0.h"
#include "unsorted/144f97130.h"

struct class_1465e7a60 *class_1465e7a60::vf1()
{
    struct class_1465e7a60 *v1;

    v1 = (struct class_1465e7a60 *)sub_144f97130(48);
    ((struct class_1465e7a60 *)(v1))->ctor();
    v1->f0x8_64 = this->f0x8_64;
    *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
    v1->f0x20_32 = this->f0x20_32;
    return v1;
}
