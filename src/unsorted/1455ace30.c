#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455ace30.h"
#include "unsorted/140299fc0.h"
#include "unsorted/1411ae720.h"

float sub_1455ace30(struct s_1455ace30_0 *a1, struct s_1455ace30_1 *a2)
{
    uint32_t v1;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = a2->f0x10_32;
    a1->f0x8_32 = a2->f0x20_32;
    a1->f0xc_32 = a2->f0x30_32;
    a1->f0x10_32 = a2->f0x4_32;
    a1->f0x14_32 = a2->f0x14_32;
    a1->f0x18_32 = a2->f0x24_32;
    a1->f0x1c_32 = a2->f0x34_32;
    a1->f0x20_32 = a2->f0x8_32;
    a1->f0x24_32 = a2->f0x18_32;
    a1->f0x28_32 = a2->f0x28_32;
    v1 = a2->f0x38_32;
    a1->f0x2c_32 = v1;
    return as_f32(v1);
}
