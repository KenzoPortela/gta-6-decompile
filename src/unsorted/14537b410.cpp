#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14537b410.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/140439b40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec6510.h"
#include "unsorted/14527ccc0.h"

void class_146187b70::dtor_6()
{
    uint32_t v1, v8;
    void *v2, *v4, *v5, *v7, *v10, *v11, *v13, *v15;
    uint64_t v3, v6, v9, v12, v14, v16, v17;

    this->vt = ((struct class_146187b70_vtbl *)((void *)&g_146187b70));
    sub_144ec6720();
    v1 = this->f0x44_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x48_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + v3;
            *(uint32_u *)(((char *)(v4)) + 20) = 0;
            v5 = ((char *)(v4)) + 24;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(((char *)(v4)) + 16) = 0;
            v3 = v3 + 64;
        } while ((uint64_t)v1 << 6 != v3);
    }
    sub_144ec6670();
    v7 = (void *)this->f0x48_64;
    v8 = this->f0x44_32;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            *(uint32_u *)(((char *)(v10)) + 36) = 0;
            v11 = ((char *)(v10)) + 40;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(((char *)(v10)) + 32) = 0;
            *(uint64_u *)v11 = 0;
            *(uint32_u *)(((char *)(v10)) + 20) = 0;
            v13 = ((char *)(v10)) + 24;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(((char *)(v10)) + 16) = 0;
            *(uint64_u *)v13 = 0;
            *(uint32_u *)(((char *)(v10)) + 4) = 0;
            v15 = ((char *)(v10)) + 8;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v15 = 0;
            v9 = v9 + 64;
        } while ((uint64_t)v8 << 6 != v9);
        v7 = (void *)this->f0x48_64;
    }
    this->f0x44_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    if (this->f0x30_8 == 1) {
        v17 = this->f0x38_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    sub_14527df60(((struct s_140076200_34 *)(((char *)((void *)this)) + 8))); return;
}
