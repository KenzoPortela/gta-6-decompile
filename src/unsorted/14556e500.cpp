#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14556e500.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/142bc9740.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144de8350.h"

struct class_14633ceb0 *class_14633ceb0::deleting_dtor(uint32_t a2)
{
    void *v1, *v3, *v4, *v6, *v7, *v10, *v12, *v13, *v15, *v16;
    uint32_t v2, v9, v11, v18;
    uint64_t v5, v14;
    struct s_14556e500_33 *v8;
    struct s_14556e500_32 *v17;
    uint32_t local_44;

    this->vt = ((struct class_14633ceb0_vtbl *)((void *)&g_14633ceb0));
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x30_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + 32;
        v4 = v1;
        do {
            v5 = 0;
            v6 = v3;
            do {
                v7 = ((char *)(v4)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b20;
                *(uint8_t *)v7 = 128;
                v8 = ((struct s_1400189b0_35 *)(*(ptr_u *)v6));
                if (v8 == NULL) goto continue_b20;
                v9 = v8->f0x10_32;
                v8->f0x10_32 = v9 - 1;
                if (v9 == 1) {
                    VCALL(v8, 0)(v8, 1);
                }
            continue_b20:
                v5 = v5 + 1;
                v6 = ((char *)(v6)) + 24;
            } while (v5 != 16);
            v4 = ((char *)(v4)) + 400;
            v3 = ((char *)(v3)) + 400;
        } while ((uint64_t)v4 != (uint64_t)v2 * 400 + (uint64_t)v1);
        v1 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    v10 = (void *)this->f0x28_64;
    v11 = this->f0x20_32;
    if (v11 != 0) {
        local_44 = a2;
        v12 = ((char *)(v10)) + 24;
        v13 = v10;
        do {
            v14 = 0;
            v15 = v12;
            do {
                v16 = ((char *)(v13)) + v14;
                if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b5;
                *(uint8_t *)v16 = 128;
                v17 = ((struct s_1400189b0_35 *)(*(ptr_u *)v15));
                if (v17 == NULL) goto continue_b5;
                v18 = v17->f0x10_32;
                v17->f0x10_32 = v18 - 1;
                if (v18 == 1) {
                    VCALL(v17, 0)(v17, 1);
                }
            continue_b5:
                v14 = v14 + 1;
                v15 = ((char *)(v15)) + 16;
            } while (v14 != 16);
            v13 = ((char *)(v13)) + 272;
            v12 = ((char *)(v12)) + 272;
        } while ((uint64_t)v13 != (uint64_t)v11 * 272 + (uint64_t)v10);
        v10 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
