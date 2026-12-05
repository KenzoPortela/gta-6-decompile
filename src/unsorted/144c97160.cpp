#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c97160.h"
#include "unsorted/140ac3850.h"
#include "unsorted/141b45d00.h"
#include "unsorted/144c96cf0.h"

int8_t class_14670c180::vf56(void *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_48[48];

    ((void (*)(FD_ANYARGS))sub_141b45d00)(this, 0.0,   &v1);
    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_48[12] = 0x3f800000;
    *(uint64_u *)&local_48[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_48[40] = 0x3f8000003f800000;
    v2 = sub_140ac3850(((struct s_140ac3850_0 *)(this->f0x8_64 + 288)), v1, local_48);
    if ((uint8_t)v2 != 0) {
        *(uint128_t *)a2 = *(uint128_t *)local_48;
    }
    return v2;
}
