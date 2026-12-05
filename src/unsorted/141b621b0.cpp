#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b621b0.h"
#include "unsorted/14199cea0.h"
#include "unsorted/141aca740.h"
#include "unsorted/144d9a260.h"

void class_1461f8a28::dtor()
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v16, *v19, *v20,
        *v22, *v25, *v26, *v28, *v31, *v32, *v34, *v37, *v38;
    uint64_t v15, v18, v21, v24, v27, v30, v33, v36, v39, v40;
    uint32_t v17, v23, v29, v35;

    this->vt = ((struct class_1461f8a28_vtbl *)((void *)&g_1461f8a28));
    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        this->f0x8_64 = 0;
    }
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
        this->f0x10_64 = 0;
    }
    v3 = (void *)this->f0x18_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
        this->f0x18_64 = 0;
    }
    v4 = (void *)this->f0x20_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
        this->f0x20_64 = 0;
    }
    v5 = (void *)this->f0x28_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
        this->f0x28_64 = 0;
    }
    v6 = (void *)this->f0x30_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
        this->f0x30_64 = 0;
    }
    v7 = (void *)this->f0x38_64;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1);
        this->f0x38_64 = 0;
    }
    v8 = (void *)this->f0x40_64;
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, 1);
        this->f0x40_64 = 0;
    }
    v9 = (void *)this->f0x48_64;
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 1);
        this->f0x48_64 = 0;
    }
    v10 = (void *)this->f0x50_64;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
        this->f0x50_64 = 0;
    }
    v11 = (void *)this->f0x58_64;
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, 1);
        this->f0x58_64 = 0;
    }
    v12 = (void *)this->f0x60_64;
    if (v12 != NULL) {
        VCALL(v12, 0)(v12, 1);
        this->f0x60_64 = 0;
    }
    v13 = (void *)this->f0x68_64;
    if (v13 != NULL) {
        VCALL(v13, 0)(v13, 1);
        this->f0x68_64 = 0;
    }
    v14 = (void *)this->f0x70_64;
    if (v14 != NULL) {
        VCALL(v14, 0)(v14, 1);
        this->f0x70_64 = 0;
    }
    v15 = this->f0x78_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    v16 = (void *)this->f0xa0_64;
    v17 = this->f0x9c_32;
    if (v17 != 0) {
        v18 = 0;
        do {
            v19 = ((char *)(v16)) + v18;
            *(uint32_u *)(((char *)(v19)) + 4) = 0;
            v20 = ((char *)(v19)) + 8;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint32_u *)v19 = 0;
            *(uint64_u *)v20 = 0;
            v18 = v18 + 16;
        } while ((uint64_t)v17 << 4 != v18);
        v16 = (void *)this->f0xa0_64;
    }
    this->f0x9c_32 = 0;
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    this->f0xa0_64 = 0;
    this->f0x98_32 = 0;
    v22 = (void *)this->f0x90_64;
    v23 = this->f0x8c_32;
    if (v23 != 0) {
        v24 = 0;
        do {
            v25 = ((char *)(v22)) + v24;
            *(uint32_u *)(((char *)(v25)) + 4) = 0;
            v26 = ((char *)(v25)) + 8;
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)v25 = 0;
            *(uint64_u *)v26 = 0;
            v24 = v24 + 16;
        } while ((uint64_t)v23 << 4 != v24);
        v22 = (void *)this->f0x90_64;
    }
    this->f0x8c_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    this->f0x90_64 = 0;
    this->f0x88_32 = 0;
    v28 = (void *)this->f0xa0_64;
    v29 = this->f0x9c_32;
    if (v29 != 0) {
        v30 = 0;
        do {
            v31 = ((char *)(v28)) + v30;
            *(uint32_u *)(((char *)(v31)) + 4) = 0;
            v32 = ((char *)(v31)) + 8;
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            *(uint32_u *)v31 = 0;
            *(uint64_u *)v32 = 0;
            v30 = v30 + 16;
        } while ((uint64_t)v29 << 4 != v30);
        v28 = (void *)this->f0xa0_64;
    }
    this->f0x9c_32 = 0;
    if (v28 != NULL) {
        sub_144d9c130(((uint64_t)(v28)));
    }
    this->f0x98_32 = 0;
    this->f0xa0_64 = 0;
    v34 = (void *)this->f0x90_64;
    v35 = this->f0x8c_32;
    if (v35 != 0) {
        v36 = 0;
        do {
            v37 = ((char *)(v34)) + v36;
            *(uint32_u *)(((char *)(v37)) + 4) = 0;
            v38 = ((char *)(v37)) + 8;
            v39 = *(uint64_u *)v38;
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
            *(uint32_u *)v37 = 0;
            *(uint64_u *)v38 = 0;
            v36 = v36 + 16;
        } while ((uint64_t)v35 << 4 != v36);
        v34 = (void *)this->f0x90_64;
    }
    this->f0x8c_32 = 0;
    if (v34 != NULL) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    if (this->f0x82_16 != 0) {
        v40 = this->f0x78_64;
        if (v40 != 0) {
            sub_144d9c130(v40); return;
        }
    }
    return;
}
