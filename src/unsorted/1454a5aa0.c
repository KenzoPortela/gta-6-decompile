#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454a5aa0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140283c10.h"
#include "unsorted/140a6e770.h"
#include "unsorted/141147e20.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/145647140.h"

void sub_1454a5aa0(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1454a5aa0_32 *v1;
    uint32_t v2, v3, v7, v10, v11, v12, v13;
    void *v4;
    uint64_t v5, v8, v14;
    struct s_1454a5aa0_33 *v6;
    struct s_1454a5aa0_34 *v9;
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = *(ptr_u *)&g_147f0a490;
    *(uint32_u *)&local_58[4] = 0;
    v2 = v1->f0x5164_32;
    __chkstk();
    *(ptr_u *)&local_58[8] = (void *)local_58 - ((((uint64_t)v2 << 3) + 15) & 0xfffffffffffffff0);
    *(uint32_u *)local_58 = v2;
    sub_144f12a60(local_58);
    v3 = *(uint32_u *)&local_58[4];
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&local_58[8];
    v5 = 0;
    do {
        v6 = *(ptr_u *)(v4 + (v5 << 3));
        if (v6 == NULL) goto continue_b12;
        v7 = v6->f0x18_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) goto continue_b12;
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 == NULL) goto continue_b12;
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        v11 = (v10 >> 17) & 0x3ff;
        if (v11 != v7 >> 22) goto continue_b12;
        v12 = v9->f0x30_32;
        v13 = v10 & v12;
        if (v13 != v12 || v9->f0x0_64 == 0) goto continue_b12;
        v14 = *(uint64_u *)(v6->f0x0_64 + 24);
        if (v14 != (uint64_t)class_1463cbb20__vf3) {
            if (v14 != (uint64_t)sub_141148520) {
                *(ptr_u *)&local_58[16] = v6;
                if ((uint8_t)((fn_t)v14)(*(uint64_u *)&local_58[16], v9, v13, v11)   == 0) goto continue_b12;
                v6 = *(ptr_u *)&local_58[16];
            } else if (v6->f0x138_8 != 1) goto continue_b12;
        } else if ((v6->f0x7fc_8 & 1) == 0) goto continue_b12;
        if (v6->f0x137_8 != 1) goto continue_b12;
        if ((v6->f0x24_32 | v6->f0xac_32) != 0) {
            VCALL(v6, 7)(v6);
        }
    continue_b12:
        v5 = v5 + 1;
    } while (v3 != v5);
    return;
}
