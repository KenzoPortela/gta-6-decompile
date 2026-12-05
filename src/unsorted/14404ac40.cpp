#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14404ac40.h"
#include "unsorted/140e1df90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ee4df0.h"

void class_14659d3a0::vf3(struct s_14404ac40_1 *a2, struct s_140e1df90_1 *a3)
{
    uint32_t v1, v3, v4, v6, v10;
    uint64_t v2, v7, v9, v14;
    void *v5, *v8, *v11, *v12, *v13;

    this->f0x18_8 = a2->f0x30_8;
    if ((uint8_t)VCALL(a3, 10)(a3)   == 0) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)(sub_144ee58e0(a3->f0xd0_16)));
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)v2;
        }
    }
    v3 = a2->f0x24_32;
    if (this->f0x8_32 >= v3) {
        v4 = v3;
    } else {
        v5 = (void *)sub_144d9c140(4, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
        v6 = this->f0xc_32;
        if (v6 != 0) {
            memcpy(v5, ((void *)(this->f0x10_64)), ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4));
        }
        v7 = this->f0x10_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_32 = v3;
        v4 = a2->f0x24_32;
    }
    if (v4 == 0) {
        this->sub_140e1df90(a3); return;
    }
    v8 = (void *)a2->f0x28_64;
    v9 = 0;
    do {
        v10 = this->f0xc_32;
        v11 = (void *)this->f0x10_64;
        v12 = ((char *)(v11)) + (uint64_t)v10 * 24;
        this->f0xc_32 = v10 + 1;
        if (v11 != NULL) {
            *(uint128_u *)v12 = 0;
            *(uint32_u *)(((char *)(v12)) + 16) = 0x1ffff;
        }
        v13 = ((char *)(v8)) + v9;
        *(uint8_t *)(((char *)(v12)) + 20) = *(uint8_t *)(((char *)(v13)) + 8);
        v14 = *(uint64_u *)v13;
        v9 = v9 + 16;
        *(uint32_u *)(((char *)(v12)) + 4) = (uint32_t)(v14 >> 32);
        *(uint32_u *)v12 = v14;
        *(uint32_u *)(((char *)(v12)) + 12) = v1;
    } while ((uint64_t)v4 << 4 != v9);
    this->sub_140e1df90(a3); return;
}
