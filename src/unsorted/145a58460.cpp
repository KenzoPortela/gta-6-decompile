#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a58460.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140be8da0.h"
#include "unsorted/14130ca10.h"
#include "unsorted/141a22760.h"
#include "unsorted/141cf42a0.h"
#include "unsorted/1426e3a30.h"
#include "unsorted/144b096f0.h"
#include "unsorted/1452dfc40.h"

int8_t class_146210750::vf50(uint64_t a2, struct s_1426e3a30_2 *a3)
{
    struct s_145a58460_32 *v1;
    uint32_t v2, v3, v4;
    uint32_t local_1c;

    v1 = (struct s_145a58460_32 *)sub_14130ca10();
    ((struct class_1466dac00 *)((struct class_1466dac00 *)v1))->ctor(((struct s_140bb2c30_34 *)(((char *)((void *)this)) + 160)), 0);
    v1->f0x140_8 = (v1->f0x140_8 & 0xfe) | this->f0xc4_8;
    v2 = this->f0xb8_32;
    if (v2 != 0) {
        v3 = this->f0xbc_32;
        if (v3 != 0) {
            v4 = this->f0xc0_32;
            local_1c = v3;
            sub_144b0a8a0(((struct class_1466dac00 *)(v1)), v2, &local_1c, v4);
        }
    }
    sub_1452dfc40(a3, v1);
    a3->f0x15_8 = 1;
    a3->f0x10_32 = 443;
    return ((a3->f0x0_64 != 0) | a3->f0x18_8) & 1;
}
