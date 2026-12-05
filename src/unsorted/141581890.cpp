#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141581890.h"
#include "unsorted/1403929d0.h"
#include "unsorted/140ac4660.h"
#include "unsorted/1415816e0.h"
#include "unsorted/141581780.h"
#include "unsorted/141581790.h"
#include "unsorted/1415817a0.h"

int8_t class_1466266f0::vf2(struct s_1415816e0_1 *a2)
{
    void *v1, *v2;
    struct s_141581780_0 *v3;
    uint64_t v4;
    uint128_t v5;

    v1 = (void *)this->f0x4b8_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 2)(v1)   != 0) goto L_1415818b9;
    }
    v2 = (void *)this->f0x4c0_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v2, 2)(v2)   == 0) {
        return 0;
    }
L_1415818b9:
    v3 = (struct s_141581780_0 *)a2->f0x4a0_64;
    v4 = sub_141581780(v3);
    v5 = sub_141581790(((struct s_140006c10_32 *)(v3)));
    sub_1415817a0(((struct s_140bf2610_0 *)(((char *)((void *)this)) + 40)), a2->f0x4b8_f64 - this->f0x468_f64, insert128(v5, as_u64((double)as_f32((uint32_t)v5)), 0, 64), (uint32_t)v4);
    return 1;
}
