#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142428100.h"
#include "unsorted/142418c10.h"
#include "unsorted/142427ef0.h"

uint64_t class_1461dc8b0::vf15(int32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_4[4];

    v1 = *(uint64_u *)(this->f0x48_64 + 16);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)(sub_142418c10(((void *)(v1)), (uint32_t)a2, local_4)));
    }
    return v2;
}
