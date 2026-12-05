#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e2690.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140379840.h"
#include "unsorted/1409f0200.h"
#include "unsorted/1415976d0.h"
#include "unsorted/144e24610.h"
#include "unsorted/144e24670.h"

void class_1461f7650::vf134()
{
    uint32_t v1, v3;
    struct s_1424e2690_32 *v2;
    struct s_1424e2690_33 *v4;
    uint64_t v5, v6, v7, v9;
    bool v8;
    void *v10, *v11;
    uint64_t local_18;

    v1 = this->f0x9c_32;
    if ((uint8_t)sub_144e24610(v1, 25) == 0) {
        return;
    }
    v2 = (struct s_1424e2690_32 *)sub_144e24670(v1);
    v3 = v2->f0x10_32;
    if (!((v3 >> 25) & 1)) {
        v2->f0x10_32 = v3 | 0x2000000;
        if ((v2->f0x30_64 | v2->f0x20_64) != 0) {
            ((fn_t)v2->f0x38_64)(((char *)((void *)v2)) + 32, 25);
        }
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = v4->f0x20_64;
        v8 = v5 == v7;
        v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
        if (v5 == v7) {
            v4->f0x10_32 = v4->f0x10_32 + 1;
            v9 = v4->f0x28_64 + v6;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
            v10 = (void *)v4->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v11);
            }
            ((struct class_1466b34f0 *)((struct class_1466b34f0 *)v11))->ctor(0);
            local_18 = (uint64_t)v11;
            sub_140379840(((struct s_1400016d0_33 *)(this)), &local_18);
            return;
        }
        v5 = v8 ? v5 : v7;
    }
    __trap("bp");
}
