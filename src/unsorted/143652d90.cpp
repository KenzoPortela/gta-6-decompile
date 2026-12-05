#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143652d90.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402d6680.h"
#include "unsorted/140ca90e0.h"
#include "unsorted/144d9a260.h"

struct class_14647d7b0 *class_14647d7b0::vf3(uint64_t a2)
{
    void *v1;
    uint32_t v2, v6, v7, v8;
    uint64_t v3, v4, v9, v10, v11;
    struct s_143652d90_32 *v5;
    bool v12;

    this->vt = ((struct class_14647d7b0_vtbl *)((void *)&g_14647d7b0));
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)(v1)) + v3 + 104);
            if (v4 != 0) {
                ((fn_t)v4)(((uint64_t)v1 + 23 + v3) & 0xfffffffffffffff0);
            }
            v3 = v3 + 112;
        } while ((uint64_t)v2 * 112 != v3);
        v1 = (void *)this->f0x28_64;
        a2 = (uint32_t)a2;
    }
    this->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if ((uint32_t)a2 == 0) {
        return this;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v6 = ((uint64_t)this - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v10 = v8 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
        v11 = v5->f0x20_64;
        v12 = v9 == v11;
        v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
        if (v9 != v11) {
            v9 = v12 ? v9 : v11;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, this);
    }
    return this;
}
