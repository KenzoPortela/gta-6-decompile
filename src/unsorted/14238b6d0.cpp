#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14238b6d0.h"
#include "unsorted/14238b630.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

struct class_1461c22c0 *class_1461c22c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;
    uint64_t local_28;

    this->vt = ((struct class_1461c22c0_vtbl *)((void *)&g_1461c22c0));
    v1 = this->f0x10_64;
    this->f0xc_32 = 0;
    sub_144fc9930(&local_28, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_28);
    this->f0x10_64 = 0;
    this->f0x8_32 = 0;
    sub_144fc9930(&local_28, 0);
    sub_144fd9d80(local_28);
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
