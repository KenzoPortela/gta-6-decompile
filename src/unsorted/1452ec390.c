#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452ec390.h"
#include "unsorted/140095a70.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/145293400.h"

int8_t sub_1452ec390(struct class_146501de0 *a1)
{
    uint8_t v1, v2;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;

    local_21 = 0;
    local_22 = 0;
    local_23 = 0;
    sub_145293400(sub_144e91330(a1), &local_23, &local_21, &local_22);
    v1 = a1->f0x9c_8 & 0xf7;
    a1->f0x9d_8 = (a1->f0x9d_8 & 0xf) | (local_23 << 4);
    a1->f0x9e_8 = (a1->f0x9e_8 & 0xfe) | local_22;
    v2 = local_21 << 3;
    a1->f0x9c_8 = v1 | v2;
    return v2;
}
