#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432d7590.h"
#include "unsorted/140049600.h"
#include "unsorted/140a790c0.h"
#include "unsorted/1416421f0.h"
#include "unsorted/141d99410.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145b89550.h"

void class_1463e5fd0::vf4()
{
    struct class_1463e29f0 *v1;
    void *v2, *v7, *v12, *v17, *v26;
    uint32_t v3, v5, v8, v9, v11, v13, v15, v18, v19, v21, v23, v24;
    uint64_t v4, v6, v10, v14, v16, v20, v25;
    struct s_1432d7590_32 *v22;

    v1 = (struct class_1463e29f0 *)sub_144f97130(152);
    if (v1 != NULL) {
        ((struct class_1463e29f0 *)(v1))->ctor(this);
    }
    if (this->f0x10_32 <= 5) {
        v2 = (void *)sub_144d9c140(4, 24);
        v3 = this->f0x14_32;
        if (v3 != 0) {
            memcpy(v2, ((void *)(this->f0x18_64)), (uint64_t)v3 << 2);
        }
        v4 = this->f0x18_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        this->f0x18_64 = (uint64_t)v2;
        this->f0x10_32 = 6;
    }
    v5 = this->f0x14_32;
    if (v5 <= 5) {
        v6 = v5;
        do {
            if ((uint32_t)v6 != this->f0x10_32) {
                v7 = (void *)this->f0x18_64;
            } else {
                v8 = ((uint32_t)v6 < 2 ? 1 : (uint32_t)v6 >> 1) + (uint32_t)v6;
                v7 = (void *)sub_144d9c140(4, v8 << 2);
                v9 = this->f0x14_32;
                if (v9 != 0) {
                    memcpy(v7, ((void *)(this->f0x18_64)), (uint64_t)v9 << 2);
                }
                v10 = this->f0x18_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                this->f0x18_64 = (uint64_t)v7;
                this->f0x10_32 = v8;
                v6 = this->f0x14_32;
            }
            this->f0x14_32 = v6 + 1;
            *(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 2)) = 0xe4df46d5;
            v11 = this->f0x14_32;
            v6 = v11;
        } while (v11 < 6);
    }
    if (this->f0x20_32 <= 5) {
        v12 = (void *)sub_144d9c140(4, 24);
        v13 = this->f0x24_32;
        if (v13 != 0) {
            memcpy(v12, ((void *)(this->f0x28_64)), (uint64_t)v13 << 2);
        }
        v14 = this->f0x28_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        this->f0x28_64 = (uint64_t)v12;
        this->f0x20_32 = 6;
    }
    v15 = this->f0x24_32;
    if (v15 <= 5) {
        v16 = v15;
        do {
            if ((uint32_t)v16 != this->f0x20_32) {
                v17 = (void *)this->f0x28_64;
            } else {
                v18 = ((uint32_t)v16 < 2 ? 1 : (uint32_t)v16 >> 1) + (uint32_t)v16;
                v17 = (void *)sub_144d9c140(4, v18 << 2);
                v19 = this->f0x24_32;
                if (v19 != 0) {
                    memcpy(v17, ((void *)(this->f0x28_64)), (uint64_t)v19 << 2);
                }
                v20 = this->f0x28_64;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                this->f0x28_64 = (uint64_t)v17;
                this->f0x20_32 = v18;
                v16 = this->f0x24_32;
            }
            this->f0x24_32 = v16 + 1;
            *(uint32_u *)(((char *)(v17)) + ((uint64_t)(uint32_t)v16 << 2)) = 0x57a4a1ca;
            v21 = this->f0x24_32;
            v16 = v21;
        } while (v21 < 6);
    }
    v22 = ((struct s_140a79160_32 *)(*(ptr_u *)&g_148568190));
    if (v22 == NULL) {
        v22 = (struct s_1432d7590_32 *)sub_145b89550();
    }
    v23 = v22->f0x14_32;
    v24 = v1 != NULL ? (uint32_t)(uint64_t)v1 - *(uint32_u *)&g_14ab83ec0 : 0;
    if (v23 == v22->f0x10_32) {
        sub_1416421f0(((struct s_140003fc0_0 *)(((char *)((void *)v22)) + 16)), (v23 > 1 ? v23 >> 1 : 1) + v23);
        v25 = v22->f0x14_32;
    } else {
        v25 = v23;
    }
    v26 = (void *)v22->f0x18_64;
    v22->f0x14_32 = v25 + 1;
    if (v26 != NULL) {
        *(uint32_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 2)) = v24;
    }
    v22->f0x22_8 = 1;
    v22->f0x21_8 = v22->f0x20_8;
    v22->f0x24_8 = 1;
    return;
}
