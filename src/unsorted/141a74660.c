#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a74660.h"
#include "unsorted/140005d90.h"
#include "unsorted/1400b1e90.h"
#include "unsorted/140132370.h"

int8_t sub_141a74660(uint32_t a1)
{
    struct s_141a74660_32 *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(ptr_u *)&g_14abb6910;
    v2 = sub_140132650(v1->f0x8_32, v1->f0x10_64, a1);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = (*(uint8_t *)v2 & 0x10) >> 4;
    }
    return v3;
}
