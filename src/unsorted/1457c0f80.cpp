#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457c0f80.h"
#include "unsorted/141789560.h"
#include "unsorted/144f97130.h"

struct class_1465e7a40 *class_1465e7a40::vf1()
{
    struct class_1465e7a40 *v1;

    v1 = (struct class_1465e7a40 *)sub_144f97130(48);
    ((struct class_1465e7a40 *)(v1))->ctor();
    v1->f0x8_64 = this->f0x8_64;
    *(uint128_t *)(((char *)((void *)v1)) + 16) = *(uint128_t *)(((char *)((void *)this)) + 16);
    v1->f0x20_32 = this->f0x20_32;
    return v1;
}
