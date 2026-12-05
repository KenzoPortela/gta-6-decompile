#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142852bc0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140ba1e50.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/1418af500.h"
#include "unsorted/141b36c20.h"
#include "unsorted/144d9a260.h"

void class_1462fbce0::sub_142852bc0()
{
    struct class_1462f7e48 *v1;
    uint32_t v2, v6;
    void *v3, *v7, *v8;
    struct s_142852bc0_32 *v4;
    uint64_t v5, v9, v10;
    struct s_142852bc0_33 *v11;
    uint64_t local_78;
    uint8_t local_70[24];

    v1 = ((struct class_1462f7e48 *)(*(ptr_u *)&g_14a94b7a8));
    *(uint128_u *)(((char *)((void *)v1)) + 380) = *(uint128_u *)(((char *)((void *)this)) + 24);
    v1->f0x18c_32 = this->f0x28_32;
    v1->f0x194_32 = this->f0x2c_32;
    v1->f0x190_8 = this->f0x30_8;
    v1->f0x191_8 = this->f0x31_8;
    v2 = this->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)this->f0x10_64;
    v4 = ((struct s_142852bc0_32 *)(((char *)(v3)) + 16));
    for (;;) {
        v5 = *(uint64_u *)(((char *)((void *)v4)) - 16);
        local_78 = v5;
        *(uint128_u *)local_70 = 0;
        v6 = *(uint32_u *)(((char *)((void *)v4)) - 4);
        if (v6 == 0) {
            v7 = NULL;
        } else {
            v8 = (void *)v4->f0x0_64;
            v9 = (uint64_t)v6 << 2;
            v7 = (void *)sub_144d9c140(4, v9);
            *(ptr_u *)&local_70[8] = v7;
            if (v7 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)local_70 = v6;
            memcpy(v7, v8, v9);
            *(uint32_u *)&local_70[4] = v6;
        }
        v10 = v4->f0x8_64;
        *(uint64_u *)&local_70[16] = v10;
        v11 = (struct s_142852bc0_33 *)sub_141b36c20((uint32_t)v5);
        if (v11 != NULL) {
            sub_142852d10(((char *)((void *)v11)) + 168, ((struct s_1400095e0_32 *)(local_70)));
            v11->f0x144_64 = v10;
            v11->f0x140_32 = (uint32_t)(v5 >> 32);
        }
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
        if ((uint64_t)v4 + 16 != ((uint64_t)v2 << 5) + (uint64_t)v3) {
            v4 = ((struct s_142852bc0_32 *)(((char *)((void *)v4)) + 32));
        } else {
            break;
        }
    }
    return;
}

void sub_142852d10(void *a1, struct s_142852d10_1 *a2)
{
    void *v1, *v8;
    uint64_t v2, v3;
    uint32_t v4, v6, v7;
    struct s_142852d10_32 *v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    v2 = 0;
    do {
        v3 = v2 << 2;
        *(uint32_u *)(((char *)(a1)) + v3) = *(uint32_u *)(((char *)(v1)) + v3);
        v2 = v2 + 1;
    } while (v2 < a2->f0x4_32);
    v4 = *(uint32_u *)(((char *)(a1)) + 148);
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) == 0) {
        if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
            v8 = (void *)v5->f0x0_64;
            if (v8 != NULL) {
                sub_1418af500(a1, ((struct s_1400016d0_33 *)(((char *)(v8)) + v6 * v5->f0x8_32))); return;
            }
        }
    }
    return;
}
