#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14453a100.h"
#include "unsorted/142411e60.h"
#include "unsorted/144539ee0.h"

uint64_t class_14662ed50::vf15(uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)(sub_142411e60(((void *)(v1)), a2, local_4)));
    }
    return v2;
}
