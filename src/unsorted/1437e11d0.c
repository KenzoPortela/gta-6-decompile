#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437e11d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140090e10.h"
#include "unsorted/14205aeb0.h"
#include "unsorted/1437e1330.h"
#include "unsorted/144d9a260.h"

int32_t sub_1437e11d0(struct s_1437e11d0_0 *a1, uint32_t a2, struct s_1437e11d0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t rax;
    uint32_t v1, v2, v7, v8, v9, v10, v13, v14;
    uint8_t v3, v5;
    uint128_t v4;
    struct s_1437e11d0_32 *v6;
    uint64_t v11, v15;
    void *v12, *v16;

    v1 = a5;
    v2 = a6;
    v3 = a2 == 0;
    if (((a4 == 0) | v3) != 0) {
        return (rax & 0xffffffffffffff00) | v3;
    }
    ((void (*)(FD_ANYARGS))sub_1437e1330)(a1, a2,   &v4);
    v5 = a3->f0x30_8;
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
    v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
    v8 = a1->f0x4c_32;
    v9 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
    v10 = v2 == 0 ? v2 : *(uint32_u *)&g_14abbef40 + v2;
    if (v8 != a1->f0x48_32) {
        v11 = v8;
        v12 = (void *)a1->f0x50_64;
    } else {
        v13 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        v12 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v13 * 44,   &v4);
        v14 = a1->f0x4c_32;
        if (v14 != 0) {
            memcpy(v12, a1->f0x50_64, (uint64_t)v14 * 44);
            v4 = __clobbered_xmm0;
        }
        v15 = a1->f0x50_64;
        if (v15 != 0) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v15,   &v4);
        }
        a1->f0x50_64 = (uint64_t)v12;
        a1->f0x48_32 = v13;
        v11 = a1->f0x4c_32;
    }
    a1->f0x4c_32 = v11 + 1;
    v16 = v12 + (uint64_t)(uint32_t)v11 * 44;
    *(uint32_u *)v16 = a2;
    *(uint32_u *)(v16 + 4) = v9;
    *(uint32_u *)(v16 + 8) = v1;
    *(uint32_u *)(v16 + 12) = a4;
    *(uint32_u *)(v16 + 16) = v10;
    *(uint128_u *)(v16 + 20) = v_eq32x4(v4, v4);
    *(uint64_u *)(v16 + 36) = 0xffffffffffffffff;
    return sub_14205aeb0(a1);
}
