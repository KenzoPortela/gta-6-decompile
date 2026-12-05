#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ba2510.h"
#include "unsorted/140094f60.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c2e10.h"
#include "unsorted/140eca8d0.h"
#include "unsorted/14207ebd0.h"
#include "unsorted/1447c2ff0.h"
#include "unsorted/144fd5ea0.h"

void class_146530210::vf17(struct class_14667b360 *a2, uint64_t a3, uint128_t a4, uint64_t a5)
{
    void *v1;
    struct s_143ba2510_32 *v2;
    struct class_14667b290 *v3;
    float v4;
    uint128_t local_38;

    local_38 = *(uint128_t *)a5;
    ((struct class_146530160 *)((struct class_146530160 *)this))->vf17(a2, a3, a4, ((uint64_t)(&local_38)));
    if (this->f0x128_8 == 1) {
        if ((this->f0x14_8 & 1) != 0) {
            v1 = (void *)a2->f0x70_64;
            v2 = ((struct s_143ba2510_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)this->f0x12c_16 << 3))));
            v3 = ((struct class_14667b290 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)this->f0x12e_16 << 3))));
            sub_144fd5ea0(v3, as_f32((uint32_t)a4) * v2->f0x2c_f32);
            v4 = v2->f0x14_f32 - v2->f0x2c_f32;
            sub_1447cbd20(v3, v4 + v4); return;
        }
    }
    return;
}
