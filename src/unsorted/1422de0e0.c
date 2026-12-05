#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422de0e0.h"
#include "unsorted/140b83ec0.h"

int8_t sub_1422de0e0(struct s_1422de0e0_0 *a1, float a2)
{
    uint8_t v1;

    v1 = (a1->f0x452_8 & 0xf9) | 2;
    a1->f0x452_8 = v1;
    a1->f0x45c_32 = as_u32(a2);
    return v1;
}
