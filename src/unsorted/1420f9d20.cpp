#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f9d20.h"
#include "unsorted/1405f2360.h"
#include "unsorted/1408b98e0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/14513cab0.h"

uint64_t class_14662d250::vf31()
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)this + 136;
    if (sub_144da31b0(v1) != 0 && this->f0x14f0_8 == 1) {
        sub_1405f2360(sub_144da31b0(v1));
        sub_14513ccb0(v1, 0);
    }
    v2 = (void *)this + 144;
    v3 = sub_144da31b0(v2);
    if (v3 != 0 && this->f0x14f0_8 == 1) {
        sub_1405f2360(sub_144da31b0(v2));
        v3 = sub_14513ccb0(v2, 0);
    }
    this->f0x14f0_8 = 0;
    return v3;
}
