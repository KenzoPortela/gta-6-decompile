#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143642db0.h"
#include "unsorted/143642d40.h"
#include "unsorted/144381620.h"
#include "unsorted/144f97130.h"

uint64_t class_14647e0f0::vf1()
{
    void *v1;
    uint128_t local_18;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf2)(this)   != 0) {
        v1 = (void *)sub_144f97130(8);
        if (v1 != NULL) {
            local_18 = *(uint128_t *)((void *)this + 16);
            sub_144381620(v1, this->f0x20_32, this->f0x8_32, &local_18);
            return (uint64_t)v1;
        }
    }
    return 0;
}
