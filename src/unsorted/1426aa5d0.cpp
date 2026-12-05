#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426aa5d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140394aa0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/144d9dab0.h"

void class_1462b0740::vf7()
{
    int32_t v1, v3;
    int64_t v2, v6;
    void *v4, *v5, *v7;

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
    if ((int32_t)this->f0xd4_32 > 0) {
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(((char *)((void *)this)) + 128 + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v6 << 1) + 204) << 4) + 8);
            if (v7 != NULL) {
                if (this->vt->vf1(this, v7, 1)   != (uint64_t)v7) {
                    VCALL(v7, 0)(v7, 1);
                }
            }
            v6 = v6 + 1;
            if (v6 >= (int32_t)this->f0xd4_32) break;
        }
    }
    this->f0xd4_32 = 0;
    this->f0xc0_64 = 0x3000200010000;
    this->f0xc8_16 = 4;
    sub_144d9dab0(((struct s_140004b40_0 *)(v5))); return;
}
