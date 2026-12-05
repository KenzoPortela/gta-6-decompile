#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1449d2c50.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007de0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14012d480.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140647160.h"
#include "unsorted/140c475e0.h"
#include "unsorted/14187f410.h"
#include "unsorted/141a7c910.h"
#include "unsorted/1449d2e30.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/145819e30.h"

void class_1466a8e70::vf138()
{
    struct s_1402fe410_0 *v1;
    struct s_1449d2c50_32 *v2;
    uint32_t v3, v6, v7, v11, v14, v16;
    uint64_t v4, v9, v15;
    struct s_1449d2c50_33 *v5;
    void *v8;
    struct s_1449d2c50_34 *v10;
    int32_t v12;
    struct s_1449d2c50_35 *v13;
    struct s_141a7d940_0 *v17;
    uint64_t local_50;
    uint8_t local_48[32];

    sub_140c47c80(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 2088)));
    v1 = (struct s_1402fe410_0 *)this->f0x820_64;
    if (v1 != NULL) {
        sub_1402fe410(v1, 1);
    }
    v2 = (struct s_1449d2c50_32 *)this->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x1f0_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7)) {
                v8 = (void *)v5->f0x0_64;
                if (v8 != NULL) {
                    v9 = ((uint64_t)(sub_144dc4490(v2->f0x9c_32)));
                    if (v9 != 0) {
                        sub_144dc4620(((struct s_140005030_32 *)(v9 + 0x3c04)), *(uint32_u *)(((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32 + 156));
                    }
                }
            }
        }
    }
    v10 = (struct s_1449d2c50_34 *)sub_144e24670(v2->f0x9c_32);
    if (v10 != NULL) {
        v11 = this->f0x8f8_32;
        if (v11 != 0) {
            v10->f0xe88_32 = v11;
        }
        v10->f0x134_32 = 0x3fffffff;
        v12 = v10->f0x14_32;
        if (v12 <= -1) {
            v10->f0x14_32 = (uint32_t)v12 & 0x7fffffff;
            if ((v10->f0x30_64 | v10->f0x20_64) != 0) {
                ((fn_t)v10->f0x38_64)(((char *)((void *)v10)) + 32, 63);
            }
        }
    }
    sub_141a7d3c0(this->f0x8ec_32, v2->f0x9c_32);
    v13 = (struct s_1449d2c50_35 *)sub_144fe39f0(v2->f0x9c_32);
    if (v13 != NULL) {
        v13->f0x60_32 = v13->f0x60_32 & 0xffffe7bf;
    }
    sub_14581a980(this, v2, this->f0x8f0_16, 53);
    v14 = v2->f0x9c_32;
    v15 = ((uint64_t)(sub_144ec2d10(v14)));
    if (v15 == 0) {
        v16 = v14;
    } else {
        sub_140647fe0(((struct s_140647fe0_0 *)(v15 + 120)));
        v16 = v2->f0x9c_32;
    }
    v17 = (struct s_141a7d940_0 *)sub_144db7a10(v16);
    if (v17 != NULL) {
        sub_141a7d940(v17, 0.0f);
    }
    this->f0xdc_8 = this->f0xdc_8 + 1;
    local_50 = (uint64_t)this;
    *(ptr_u *)local_48 = &local_50;
    *(ptr_u *)&local_48[8] = (void *)sub_1449d2e30;
    *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    return;
}
