#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ade240.h"
#include "unsorted/140d95330.h"

int8_t sub_141ade240(struct s_141ade240_0 *a1)
{
    uint8_t v1;

    a1->f0x7c_64 = 0;
    *(v256_u *)((void *)a1 + 92) = v256(0, 0, 0, 0);
    a1->f0x84_32 = 0xffffffff;
    v1 = (a1->f0x88_8 & 0xc0) | 2;
    a1->f0x88_8 = v1;
    return v1;
}
