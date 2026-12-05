#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14243e6b0.h"
#include "unsorted/140001000.h"

int32_t sub_14243e6b0(struct s_14243e6b0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = 0;
    while (*(uint8_t *)((void *)a1 + v2 + 212) == 0) {
        v2 = v2 + 208;
        if ((uint64_t)v1 * 208 == v2) {
            return 0xffffffff;
        }
    }
    return (uint32_t)(v2 >> 4) * 0xc4ec4ec5;
}
