#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426edac0.h"
#include "unsorted/140007980.h"
#include "unsorted/140019da0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/141948690.h"
#include "unsorted/14253df80.h"
#include "unsorted/1426e3a30.h"
#include "unsorted/144695e10.h"
#include "unsorted/1452dfc40.h"

int8_t class_1462184c0::vf50(uint64_t a2, struct s_1426e3a30_2 *a3)
{
    struct s_1426edac0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;
    uint128_t v9;
    uint32_t local_5c;
    uint8_t local_58[24];
    uint8_t local_38[24];

    sub_140019da0(this->f0xa4_32, &local_5c);
    if (local_5c == 0) {
        sub_141948690(local_58);
    } else {
        *(uint64_u *)&local_58[16] = this->f0xb0_64;
        *(uint128_t *)local_58 = *(uint128_u *)(((char *)((void *)this)) + 160);
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = *(uint128_t *)local_58;
            *(uint64_u *)&local_38[16] = *(uint64_u *)&local_58[16];
            *(uint128_t *)local_38 = v9;
            ((struct class_14665e680 *)((struct class_14665e680 *)v8))->ctor(((struct s_140001550_33 *)(local_38)));
            sub_1452dfc40(a3, ((struct s_1401774e0_36 *)(v8)));
            a3->f0x15_8 = 0;
            a3->f0x10_32 = 434;
            return ((a3->f0x0_64 != 0) | a3->f0x18_8) & 1;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
