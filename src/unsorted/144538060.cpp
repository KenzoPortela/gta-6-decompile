#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144538060.h"
#include "unsorted/14240fc80.h"
#include "unsorted/144537e40.h"

uint64_t class_14662f6a0::vf15(uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_14240fc80(((void *)(v1)), a2, local_4);
    }
    return v2;
}
