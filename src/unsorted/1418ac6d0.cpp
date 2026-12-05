#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418ac6d0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1406b1ad0.h"
#include "unsorted/144d9a260.h"

void class_14659d650::vf3(struct s_1418ac800_1 *a2)
{
    struct s_1418ac6d0_32 *v1;
    uint64_t v2, v3, v4, v6, v11, v13;
    bool v5;
    void *v7, *v8, *v10, *v12;
    uint16_t v9;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ebe8));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            *(uint32_u *)v8 = 0;
            v9 = this->f0x10_16;
            v10 = (void *)this->f0x8_64;
            if (v9 != this->f0x12_16) {
                v11 = v9;
                v12 = v10;
            } else {
                v13 = (uint64_t)v9 << 3;
                v12 = (void *)sub_144d9c140(8, v13 + 128);
                memcpy(v12, v10, v13);
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                this->f0x12_16 = v9 + 16;
                this->f0x8_64 = (uint64_t)v12;
                v11 = this->f0x10_16;
            }
            this->f0x10_16 = v11 + 1;
            *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v11 << 3)) = v8;
            sub_1418ac800(((struct s_1406b1b60_0 *)(v8)), a2); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

void sub_1418ac800(struct s_1418ac800_0 *a1, struct s_1418ac800_1 *a2)
{
    a1->f0x0_32 = a2->f0x20_32;
    *(uint128_u *)(((char *)((void *)a1)) + 4) = *(uint128_u *)(((char *)((void *)a2)) + 36);
    a1->f0x14_64 = a2->f0x34_64;
    return;
}
