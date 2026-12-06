#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fbd6c0.h"
#include "unsorted/140669c40.h"
#include "unsorted/141513d20.h"
#include "unsorted/141513d50.h"
#include "unsorted/144f97130.h"

uint64_t class_1463100a0::vf47()
{
    struct class_14630f7a0 *v1;

    v1 = (struct class_14630f7a0 *)this->f0xf0_64;
    if (v1 == NULL) {
        v1 = (struct class_14630f7a0 *)sub_144f97130(64);
        if (v1 != NULL) {
            ((struct class_14630f7a0 *)(v1))->ctor();
        }
        this->f0xf0_64 = (uint64_t)v1;
    }
    return sub_14066bb50(v1);
}
