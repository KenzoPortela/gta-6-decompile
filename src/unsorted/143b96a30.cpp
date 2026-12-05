#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b96a30.h"
#include "unsorted/14207dbb0.h"
#include "unsorted/143b78d10.h"
#include "unsorted/144d9a260.h"

struct class_14652f1d8 *class_14652f1d8::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v6;
    uint16_t v2, v11;
    void *v3, *v5, *v7, *v8, *v9, *v10;

    this->vt = ((struct class_14652f1d8_vtbl *)((void *)&g_14652f1d8));
    if (this->f0x4a_16 != 0) {
        v1 = this->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x32_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x28_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 42) != 0) {
                v6 = *(uint64_u *)(((char *)(v5)) + 32);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            v7 = ((char *)(v5)) + 16;
            v8 = *(ptr_u *)v7;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1);
            }
            *(uint64_u *)v7 = 0;
            v9 = ((char *)(v5)) + 8;
            v10 = *(ptr_u *)v9;
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            *(uint64_u *)v9 = 0;
            v4 = v4 + 112;
        } while ((uint64_t)v2 * 112 != v4);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    v11 = this->f0x1a_16;
    if (v11 != 0) {
        sub_143b78dc0(((struct s_143b78dc0_0 *)(this->f0x10_64)), v11);
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
