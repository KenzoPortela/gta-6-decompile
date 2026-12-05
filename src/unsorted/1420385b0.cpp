#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420385b0.h"
#include "unsorted/140051d40.h"
#include "unsorted/14045ca60.h"
#include "unsorted/1407bb060.h"
#include "unsorted/1416b7c00.h"
#include "unsorted/1450bc930.h"

void class_1464767b0::vf6()
{
    struct s_1420385b0_32 *v1;
    struct s_1420385b0_33 *v2;
    struct s_1420385b0_34 *v3;
    uint8_t local_38[32];

    v1 = (struct s_1420385b0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1420385b0_33 *)v1->f0x10_64;
    if (v2 == NULL || v2->f0x30_8 != 3) {
        return;
    }
    v3 = (struct s_1420385b0_34 *)sub_1450bd950(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x1d85_8 & 1) == 0 && v3->f0x76c_32 == 0) {
        sub_1416b80c0(((struct s_140b87830_0 *)(((char *)((void *)v3)) + 672)));
    }
    v3->f0x10a8_32 = 0xbf800000;
    sub_1407bb1c0(((struct s_1403c72a0_45 *)(local_38)));
    *(v256_u *)(((char *)((void *)v3)) + 7568) = *(v256_u *)local_38;
    return;
}
