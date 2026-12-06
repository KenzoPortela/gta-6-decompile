#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143642c10.h"
#include "unsorted/143642ba0.h"
#include "unsorted/144381710.h"
#include "unsorted/144f97130.h"

uint64_t class_146483e70::vf1()
{
    void *v1;
    uint128_t local_18;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf2)(this)   != 0) {
        v1 = (void *)sub_144f97130(8);
        if (v1 != NULL) {
            local_18 = *(uint128_t *)((void *)this + 16);
            sub_144381710(v1, this->f0x8_32, &local_18);
            return (uint64_t)v1;
        }
    }
    return 0;
}
