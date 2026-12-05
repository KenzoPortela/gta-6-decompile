#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143734a30.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14020c490.h"
#include "unsorted/142eacce0.h"
#include "unsorted/1437349a0.h"
#include "unsorted/144e6d7e0.h"

int8_t class_1464ee510::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_143734a30_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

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
            ((struct class_146392d10 *)((struct class_146392d10 *)v8))->ctor(((uint64_t)(sub_144e6ea00(a2, this->f0x10_32))));
            *(ptr_u *)a3 = v8;
            return 1;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
