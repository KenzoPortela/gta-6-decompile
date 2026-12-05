#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432d56f0.h"
#include "unsorted/140049600.h"
#include "unsorted/140a790c0.h"
#include "unsorted/140c7b620.h"
#include "unsorted/1416421f0.h"
#include "unsorted/141d918b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145b7ea20.h"

int32_t class_1463e2ce0::vf4()
{
    struct class_1463e2d30 *v1;
    struct s_1432d56f0_32 *v2;
    uint32_t v3, v4, v8, v10, v11, v14, v15, v17;
    uint64_t v5, v9, v12, v16;
    void *v6, *v7, *v13;

    v1 = (struct class_1463e2d30 *)sub_144f97130(4048);
    if (v1 != NULL) {
        ((struct class_1463e2d30 *)(v1))->ctor(this);
    }
    v2 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_148fe1198));
    if (v2 == NULL) {
        v2 = (struct s_1432d56f0_32 *)sub_145b7ea20();
    }
    v3 = v2->f0x14_32;
    v4 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v3 != v2->f0x10_32) {
        v5 = v3;
    } else {
        sub_1416421f0(((struct s_140003fc0_0 *)(((char *)((void *)v2)) + 16)), (v3 > 1 ? v3 >> 1 : 1) + v3);
        v5 = v2->f0x14_32;
    }
    v6 = (void *)v2->f0x18_64;
    v2->f0x14_32 = v5 + 1;
    if (v6 != NULL) {
        *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint32_t)v5 << 2)) = v4;
    }
    v2->f0x22_8 = 1;
    v2->f0x21_8 = v2->f0x20_8;
    v2->f0x24_8 = 1;
    if (this->f0x30_32 <= 49) {
        v7 = (void *)sub_144d9c140(2, 100);
        v8 = this->f0x34_32;
        if (v8 != 0) {
            memcpy(v7, ((void *)(this->f0x38_64)), (uint64_t)v8 << 1);
        }
        v9 = this->f0x38_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        this->f0x38_64 = (uint64_t)v7;
        this->f0x30_32 = 50;
    }
    v10 = this->f0x34_32;
    if (v10 == 50) {
        sub_140c7b620(v1);
        return 0;
    }
    v11 = v10;
    do {
        if (v11 != this->f0x30_32) {
            v12 = v11;
            v13 = (void *)this->f0x38_64;
        } else {
            v14 = (v11 < 2 ? 1 : v11 >> 1) + v11;
            v13 = (void *)sub_144d9c140(2, (uint64_t)v14 << 1);
            v15 = this->f0x34_32;
            if (v15 != 0) {
                memcpy(v13, ((void *)(this->f0x38_64)), (uint64_t)v15 << 1);
            }
            v16 = this->f0x38_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            this->f0x38_64 = (uint64_t)v13;
            this->f0x30_32 = v14;
            v12 = this->f0x34_32;
        }
        this->f0x34_32 = v12 + 1;
        *(uint16_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v12 << 1)) = v11;
        v17 = this->f0x34_32;
        v11 = v17;
    } while (v11 != 50);
    sub_140c7b620(v1);
    return 0;
}
