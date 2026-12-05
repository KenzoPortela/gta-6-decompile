#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e33a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140c12350.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"

struct class_146207e90 *class_146207e90::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v7, v10;
    uint16_t v2, v8;
    void *v3, *v5, *v6, *v9, *v11;
    struct s_1450cb0e0_0 *v12;

    this->vt = ((struct class_146207e90_vtbl *)((void *)&g_146207e90));
    v1 = this->f0x18_64;
    if (v1 != 0) {
        ((fn_t)v1)(this->f0x20_64);
    }
    v2 = this->f0x4a_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x40_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            v6 = ((char *)(v5)) + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(((char *)(v5)) + 16) = 0;
            v4 = v4 + 32;
        } while ((uint32_t)v2 << 5 != v4);
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    v8 = this->f0x3a_16;
    if (v8 != 0) {
        v9 = (void *)this->f0x30_64;
        v10 = 0;
        do {
            v11 = ((char *)(v9)) + v10;
            v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)v11));
            if (v12 != NULL) {
                sub_1450cb0e0(v12, v11);
            }
            v10 = v10 + 8;
            *(uint64_u *)v11 = 0;
        } while ((uint32_t)v8 << 3 != v10);
        if (v9 != NULL) {
            sub_144d9c130(((uint64_t)(v9)));
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
