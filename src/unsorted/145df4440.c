#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145df4440.h"
#include "unsorted/14196f770.h"
#include "unsorted/14548ee10.h"

float sub_145df4440(struct class_1465bf0d0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t v3, v4;

    if (a3 != 0) {
        v1 = a1->f0x1d0_32;
        a1->f0xe8_32 = v1;
        return as_f32(v1);
    }
    v2 = a1->f0x358_8;
    if (a2 != 0 || (v2 & 1) == 0) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(a1->f0x48_64 + 516);
    }
    v4 = a1->f0x31c_32;
    if ((v2 & 0x30) == 16) {
        v3 = a1->f0x334_32;
    }
    sub_14548ee10((void *)a1 + 464, v4, v3, 1.0f, 0);
    v1 = a1->f0x1d0_32;
    a1->f0xe8_32 = v1;
    return as_f32(v1);
}
