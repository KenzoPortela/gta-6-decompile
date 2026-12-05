#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cd8870.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14020c490.h"
#include "unsorted/142cd87c0.h"
#include "unsorted/144762140.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/1452247f0.h"
#include "unsorted/145311e80.h"

uint64_t class_14634f450::vf20(struct s_14004dc20_0 *a2)
{
    struct s_142cd8870_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;
    uint8_t local_48[64];

    sub_145224aa0(((struct s_1400ff690_0 *)(local_48)), ((struct s_1400016d0_33 *)(sub_144e6ea20(a2, this->f0x20_32))));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_48))) != 0) {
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
                ((struct class_146671fc0 *)((struct class_146671fc0 *)v8))->ctor(((struct s_14048a690_39 *)(local_48)), 0, 0);
                return (uint64_t)v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return 0;
}
