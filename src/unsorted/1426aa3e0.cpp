#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426aa3e0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140394aa0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/144d9dab0.h"

void class_1462b0740::vf2()
{
    int32_t v1, v3, v6, v8;
    int64_t v2, v7;
    void *v4, *v5, *v9;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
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
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v5 = ((char *)((void *)this)) + 216;
    sub_140004b40(((struct s_140004b40_0 *)(v5)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    v6 = this->f0xd4_32;
    if (v6 >= 1) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = *(ptr_u *)(((char *)((void *)this)) + 128 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v7 << 1) + 204) << 4) + 8);
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 1);
                v8 = this->f0xd4_32;
            }
            v7 = v7 + 1;
        } while (v7 < v8);
    }
    this->f0xd4_32 = 0;
    this->f0xc0_64 = 0x3000200010000;
    this->f0xc8_16 = 4;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14ab7f9a0)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v5))); return;
}
