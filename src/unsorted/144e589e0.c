#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e589e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/144e58a90.h"
#include "unsorted/145f0a320.h"

void *sub_144e589e0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v6, v7, v8, v9;
    void *v2, *v5;
    struct s_144e589e0_32 *v4;

    if (a1 == 0) {
        return NULL;
    }
    v1 = 0;
    v2 = a2;
    v3 = a3;
    for (;;) {
        v4 = *(ptr_u *)(a2 + v1);
        v5 = (void *)v4->f0x0_64;
        v6 = *(uint64_u *)(v5 + 120);
        if (v6 != (uint64_t)class_1465ea210__vf15) {
            if ((uint8_t)((fn_t)v6)(v4, 3, (uint32_t)a3)   != 0) break;
            v2 = (void *)__clobbered_rdx;
            v3 = __clobbered_r8;
        } else {
            if (v4->f0x28_32 != 3) goto continue_b7;
            v7 = *(uint64_u *)(v5 + 96);
            if (v7 != (uint64_t)class_1465ea210__vf12) {
                v8 = ((fn_t)v7)(v4, v2, v3, v6);
                v2 = (void *)__clobbered_rdx;
                v3 = __clobbered_r8;
            } else {
                v8 = class_1465ea210__vf12((struct class_1465ea210 *)v4);
            }
            if ((uint32_t)v8 == (uint32_t)a3) break;
        }
    continue_b7:
        v1 = v1 + 8;
        if ((uint64_t)a1 << 3 == v1) {
            return NULL;
        }
    }
    v9 = v4->f0x20_64;
    return (void *)(v9 == 0 ? v9 : (uint64_t)v4);
}
