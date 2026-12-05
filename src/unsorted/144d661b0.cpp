#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d661b0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140014c20.h"
#include "unsorted/140d04c30.h"
#include "unsorted/140d078b0.h"
#include "unsorted/144d644e0.h"

void *class_146740eb0::vf27(void *a2)
{
    struct s_144d661b0_32 *v1;
    struct s_144d661b0_33 *v2;

    ((struct class_14673d360 *)((struct class_14673d360 *)this))->vf27(a2);
    v1 = ((struct s_144d661b0_32 *)(*(ptr_u *)a2));
    v1->f0x60_32 = this->f0x60_32;
    v1->f0x64_8 = this->f0x64_8;
    v1->f0xa0_64 = this->f0xa0_64;
    if ((void *)v1 != this) {
        v2 = (struct s_144d661b0_33 *)this->f0x68_64;
        if (v2 != NULL) {
            v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1445dbb40(((char *)((void *)v1)) + 104);
        v1->f0x68_64 = this->f0x68_64;
    }
    *(uint128_u *)(((char *)((void *)v1)) + 144) = *(uint128_u *)(((char *)((void *)this)) + 144);
    *(v256_u *)(((char *)((void *)v1)) + 112) = *(v256_u *)(((char *)((void *)this)) + 112);
    v1->f0xa8_32 = this->f0xa8_32;
    v1->f0xac_8 = this->f0xac_8;
    v1->f0xad_8 = this->f0xad_8;
    return a2;
}
