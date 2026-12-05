#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e7bd80.h"
#include "unsorted/140325270.h"
#include "unsorted/141adc9b0.h"
#include "unsorted/1435b8d00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144faf710.h"

struct class_14638d738 *class_14638d738::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14638d738::dtor()
{
    uint32_t v1, v5, v11, v13;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v7, v12, v16, v17;
    struct s_1435b8d00_0 *v9;
    struct s_144fb0030_0 *v10;
    struct s_142e7bdb0_32 *v14, *v15;

    this->vt = ((struct class_14638d738_vtbl *)((void *)&g_14638d738));
    v1 = this->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x20_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 5)(v4);
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
        v5 = this->f0x1c_32;
        if (v5 != 0) {
            v6 = (void *)this->f0x20_64;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(((char *)(v6)) + v7);
                if (v8 != NULL) {
                    VCALL(v8, 0)(v8, 1);
                }
                v7 = v7 + 8;
            } while ((uint64_t)v5 << 3 != v7);
        }
    }
    v9 = (struct s_1435b8d00_0 *)this->f0x10_64;
    if (v9 != NULL) {
        sub_1435b8d00(v9);
        sub_144d9c130(((uint64_t)(v9)));
    }
    this->f0x10_64 = 0;
    v10 = (struct s_144fb0030_0 *)this->f0x8_64;
    if (v10 != NULL) {
        sub_144fb0030(v10);
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x8_64 = 0;
    v11 = this->f0x30_32;
    if (v11 != 0) {
        v12 = 0;
        v13 = v11;
        do {
            v14 = ((struct s_142e7bdb0_32 *)(*(ptr_u *)(this->f0x28_64 + (v12 << 3))));
            if (v14 == NULL) goto continue_b17;
            do {
                v15 = (struct s_142e7bdb0_32 *)v14->f0x10_64;
                sub_144d9c130(((uint64_t)(v14)));
                v14 = v15;
            } while (v14 != NULL);
            v13 = this->f0x30_32;
        continue_b17:
            v12 = v12 + 1;
        } while (v12 < v13);
    }
    v16 = this->f0x28_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    this->f0x28_64 = 0;
    this->f0x38_32 = 0;
    this->f0x30_32 = 0;
    this->f0x1c_32 = 0;
    v17 = this->f0x20_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    return;
}
