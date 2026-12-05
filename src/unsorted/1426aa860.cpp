#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426aa860.h"
#include "unsorted/140001000.h"
#include "unsorted/140742b00.h"
#include "unsorted/1452e25d0.h"

void class_1462b0790::dtor()
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    struct s_1452e2b10_0 *v7;
    struct s_1452e2b10_0 *v8;

    this->vt = ((struct class_1462b0790_vtbl *)((void *)&g_1462b0790));
    v1 = this->f0x5c_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)this)) + 8 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v2 << 1) + 84) << 4) + 8);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1);
                v3 = this->f0x5c_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    this->f0x5c_32 = 0;
    this->f0x48_64 = 0x3000200010000;
    this->f0x50_16 = 4;
    v5 = (struct s_1452e2b10_0 *)this->f0x40_64;
    if (v5 != NULL) {
        sub_1452e2b10(v5, this->f0x38_16);
    }
    this->f0x40_64 = 0;
    v6 = (struct s_1452e2b10_0 *)this->f0x30_64;
    if (v6 != NULL) {
        sub_1452e2b10(v6, this->f0x28_16);
    }
    this->f0x30_64 = 0;
    v7 = (struct s_1452e2b10_0 *)this->f0x20_64;
    if (v7 != NULL) {
        sub_1452e2b10(v7, this->f0x18_16);
    }
    this->f0x20_64 = 0;
    v8 = (struct s_1452e2b10_0 *)this->f0x10_64;
    if (v8 != NULL) {
        sub_1452e2b10(v8, this->f0x8_16);
    }
    this->f0x10_64 = 0;
    return;
}
