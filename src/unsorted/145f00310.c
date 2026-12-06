#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f00310.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140155f70.h"

int32_t class_1465616f0__vf3(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    uint8_t v2;

    v1 = (uint64_t)a2 * 568;
    v2 = *(uint8_t *)(g_14abbf406 + v1);
    if (v2 == 255) {
        v3 = v2;
    } else {
        v3 = (uint32_t)v2 << 4;
        v4 = *(uint64_u *)(g_14abbf3e0 + v1) + v3;
        *(uint64_u *)v4 = a3;
        *(uint64_u *)(v4 + 8) = a4;
    }
    return v3;
}
