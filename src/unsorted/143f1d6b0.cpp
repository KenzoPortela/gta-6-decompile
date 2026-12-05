#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143f1d6b0.h"
#include "unsorted/140007980.h"
#include "unsorted/14015aa60.h"
#include "unsorted/140188d30.h"
#include "unsorted/144d9a260.h"

struct class_146562900 *class_146562900::vf0(uint64_t a2)
{
    void *v1, *v4, *v5, *v7, *v8;
    uint32_t v2, v10, v11, v12;
    uint64_t v3, v6, v13, v14, v15;
    struct s_143f1d6b0_32 *v9;
    bool v16;

    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            *(uint32_u *)(((char *)(v4)) + 44) = 0;
            v5 = ((char *)(v4)) + 48;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_144d9c130(v6);
                a2 = (uint32_t)a2;
            }
            *(uint32_u *)(((char *)(v4)) + 40) = 0;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(((char *)(v4)) + 4) = 0;
            v7 = ((char *)(v4)) + 8;
            v8 = *(ptr_u *)v7;
            if ((uint64_t)v1 + 16 + v3 != (uint64_t)v8 && v8 != NULL) {
                sub_144d9c130(((uint64_t)(v8)));
                a2 = (uint32_t)a2;
            }
            *(uint32_u *)v4 = 3;
            *(uint64_u *)v7 = 0;
            v3 = v3 + 72;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 6) != v3);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aafc0));
    v10 = ((uint64_t)this - v9->f0x0_64) / v9->f0x8_32;
    v11 = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    v12 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
    v13 = v9->f0x20_64;
    v9->f0x10_32 = v9->f0x10_32 - 1;
    v14 = v12 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v9->f0x28_64 + (v14 << 2)) = ((uint32_t)v13 & 0x1ffff) | (v12 & 0xfffe0000);
        v15 = v9->f0x20_64;
        v16 = v13 == v15;
        v9->f0x20_64 = v16 ? ((v13 & 0xffffffff00000000) | v14) + 0x100000000 : v15;
        if (v13 != v15) {
            v13 = v16 ? v13 : v15;
        } else {
            break;
        }
    }
    if (v9->f0x18_64 != 0) {
        sub_140189080(v9, this);
    }
    return this;
}
