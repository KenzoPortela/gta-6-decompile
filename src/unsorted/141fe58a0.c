#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe58a0.h"
#include "unsorted/140d11850.h"

int8_t sub_141fe58a0(struct s_141fe58a0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (*(uint32_u *)(a1->f0x0_64 + 112) == 0) {
        return 0;
    }
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = sub_140d157e0(*(uint64_u *)((void *)a1 + v2 + 32));
        if ((uint8_t)v3 != 0) break;
        if (((uint64_t)v1 << 3) - 8 != v2) {
            v2 = v2 + 8;
        } else {
            break;
        }
    }
    return (uint8_t)v3 ^ 1;
}
