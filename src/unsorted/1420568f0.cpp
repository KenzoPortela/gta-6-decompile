#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420568f0.h"
#include "unsorted/140007980.h"
#include "unsorted/140031d50.h"
#include "unsorted/140188d30.h"
#include "unsorted/141426fe0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145247960.h"

void class_1463e5de0::vf28()
{
    struct s_1420568f0_32 *v1, *v12;
    uint64_t v2, v3, v8, v9, v10, v13;
    struct s_1420568f0_33 *v4;
    uint32_t v5, v6, v7;
    bool v11;

    v1 = (struct s_1420568f0_32 *)this->f0xf8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = this->f0x420_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
        this->f0x420_64 = 0;
        v1 = (struct s_1420568f0_32 *)this->f0xf8_64;
    }
    v3 = v1->f0x0_64;
    if (v3 != 0) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0848));
        v5 = (v3 - v4->f0x0_64) / v4->f0x8_32;
        v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
        v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
        v8 = v4->f0x20_64;
        v4->f0x10_32 = v4->f0x10_32 - 1;
        v9 = v7 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v8 & 0x1ffff) | (v7 & 0xfffe0000);
            v10 = v4->f0x20_64;
            v11 = v8 == v10;
            v4->f0x20_64 = v11 ? ((v8 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
            if (v8 != v10) {
                v8 = v11 ? v8 : v10;
            } else {
                break;
            }
        }
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, ((void *)(v3)));
        }
        *(uint64_u *)this->f0xf8_64 = 0;
    }
    sub_1452497b0(((struct class_146501de0 *)(this)));
    v12 = (struct s_1420568f0_32 *)this->f0xf8_64;
    v13 = v12->f0x8a0_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    v12->f0x8a0_64 = 0;
    v12->f0x8a8_32 = 0;
    return;
}
