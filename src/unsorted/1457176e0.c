#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457176e0.h"
#include "unsorted/140669c40.h"
#include "unsorted/14076bde0.h"
#include "unsorted/140db04f0.h"

uint64_t sub_1457176e0(struct class_1461a3e80 *a1)
{
    uint32_t v1;
    struct s_1457176e0_32 *v2;

    v1 = a1->f0x148_32;
    if (((uint8_t)v1 & 8) == 0) {
        return v1;
    }
    a1->f0x148_32 = v1 & 0xfffffff7;
    v2 = (struct s_1457176e0_32 *)sub_14076bf70(a1);
    return sub_14076bfc0(v2->f0x12e4_32, v2->f0x12f8_64, a1->f0x130_32, 1);
}
