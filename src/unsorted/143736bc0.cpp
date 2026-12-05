#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143736bc0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14183f490.h"
#include "unsorted/141a4f8b0.h"
#include "unsorted/143464800.h"

int8_t class_1464edd10__vf6(uint64_t a1, struct s_143736bc0_1 *a2, void *a3)
{
    struct s_143736bc0_32 *v1;
    uint32_t v2;
    struct s_143736bc0_33 *v3;
    uint64_t v4, v5, v6, v8;
    bool v7;
    void *v9, *v10;
    uint8_t local_108[164];

    v1 = (struct s_143736bc0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x28_8 & 2) == 0) {
        return 0;
    }
    sub_14183f490(((struct s_14183f490_0 *)(local_108)), v1);
    v2 = v1->f0x10_32;
    if (v2 == 243 || v2 == 148) {
        *(uint32_u *)&local_108[160] = 43;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v3->f0x20_64;
        v7 = v4 == v6;
        v3->f0x20_64 = v7 ? (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v3->f0x10_32 = v3->f0x10_32 + 1;
            v8 = v3->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v3->f0x30_32;
            v9 = (void *)v3->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v10);
            }
            ((struct class_146409ab0 *)((struct class_146409ab0 *)v10))->ctor(((struct s_1404e9720_34 *)(local_108)));
            *(ptr_u *)a3 = v10;
            return 1;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
