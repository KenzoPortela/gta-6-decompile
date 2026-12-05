#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426f2bd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141785540.h"
#include "unsorted/1426f2a80.h"
#include "unsorted/145eb9b70.h"

void class_146221f30::vf140()
{
    struct class_146221f30 *v1;

    v1 = (struct class_146221f30 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146221f30 *)(v1))->ctor(this->f0xb8_32, this->f0xbc_32, this->f0xd0_32, ((uint64_t)(((char *)((void *)this)) + 212)));
        *(uint128_t *)(((char *)((void *)v1)) + 192) = *(uint128_t *)(((char *)((void *)this)) + 192);
        sub_145eb9b70(v1, this->f0xdc_8, this->f0xd8_32, this->f0xdd_8, this->f0xde_8);
    }
    return;
}
