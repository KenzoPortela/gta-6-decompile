#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142881cf0.h"
#include "unsorted/14245c960.h"
#include "unsorted/142881c80.h"
#include "unsorted/144d9a260.h"

struct class_1462fba00 *class_1462fba00::deleting_dtor(uint32_t a2)
{
    struct s_142881cf0_32 *v1, *v3;
    uint32_t v2, v6, v12;
    uint64_t v4, v7, v10, v13, v16, v17, v18;
    void *v5, *v8, *v9, *v11, *v14, *v15;

    this->vt = ((struct class_1462fba00_vtbl *)((void *)&g_1462fba00));
    v1 = (struct s_142881cf0_32 *)this->f0x40_64;
    v2 = this->f0x3c_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v3->f0x34_32 = 0;
            v4 = v3->f0x38_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v3->f0x30_32 = 0;
            v3->f0x38_64 = 0;
            v5 = (void *)v3->f0x20_64;
            v6 = v3->f0x1c_32;
            if (v6 != 0) {
                v7 = 0;
                do {
                    v8 = ((char *)(v5)) + v7;
                    *(uint32_u *)(((char *)(v8)) + 12) = 0;
                    v9 = ((char *)(v8)) + 16;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)(((char *)(v8)) + 8) = 0;
                    *(uint64_u *)v9 = 0;
                    v7 = v7 + 24;
                } while (((uint64_t)v6 << 3) + ((uint64_t)v6 << 4) != v7);
                v5 = (void *)v3->f0x20_64;
            }
            v3->f0x1c_32 = 0;
            if (v5 != NULL) {
                sub_144d9c130(((uint64_t)(v5)));
            }
            v3->f0x18_32 = 0;
            v3->f0x20_64 = 0;
            v3 = ((struct s_142461f90_38 *)(((char *)((void *)v3)) + 64));
        } while ((uint64_t)v3 != ((uint64_t)v2 << 6) + (uint64_t)v1);
        v1 = (struct s_142881cf0_32 *)this->f0x40_64;
    }
    this->f0x3c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    v11 = (void *)this->f0x30_64;
    v12 = this->f0x2c_32;
    if (v12 != 0) {
        v13 = 0;
        do {
            v14 = ((char *)(v11)) + v13;
            *(uint32_u *)(((char *)(v14)) + 12) = 0;
            v15 = ((char *)(v14)) + 16;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(((char *)(v14)) + 8) = 0;
            *(uint64_u *)v15 = 0;
            v13 = v13 + 24;
        } while (((uint64_t)v12 << 3) + ((uint64_t)v12 << 4) != v13);
        v11 = (void *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    this->f0x1c_32 = 0;
    v17 = this->f0x20_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    this->f0x18_32 = 0;
    this->f0x20_64 = 0;
    this->f0xc_32 = 0;
    v18 = this->f0x10_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
