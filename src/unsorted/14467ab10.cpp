#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14467ab10.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1407637d0.h"
#include "unsorted/145bf5fe0.h"

struct class_146673230 *sub_14467ab10(void *a1)
{
    struct s_14467ab10_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v9;
    struct class_146673230 *v8;
    uint16_t v10;
    uint8_t local_20[9];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(ptr_u *)local_20 = (void *)&g_146674730;
    *(uint8_t *)&local_20[8] = 1;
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
            v8 = ((struct class_146673230 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146673230 *)(v8))->ctor(a1, ((struct s_145bf6240_1 *)(local_20)));
            v9 = ((char *)((void *)v8)) + 352;
            v10 = *(uint16_u *)v9;
            if ((~(uint32_t)v10 & 0x406) != 0) {
                *(uint16_u *)v9 = v10 | 0x406;
            }
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
