#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b386b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/14044cb70.h"
#include "unsorted/144b38450.h"

struct class_1466d8180 *class_1466d8180::vf4()
{
    struct s_144b386b0_32 *v1;
    uint64_t v2, v3, v4, v6, v14;
    bool v5;
    void *v7;
    struct class_1466d8180 *v8;
    uint8_t v9;
    uint32_t v10, v12, v13;
    struct s_144b386b0_33 *v11;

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
            v8 = ((struct class_1466d8180 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x350_8;
            v10 = this->f0x340_32;
            if (v10 != 0x1ffff) {
                v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) == 0 && (v13 & 0x7fe0000) == (v10 & 0xfffe0000)) {
                    v14 = v12 * v11->f0x8_32 + v11->f0x0_64;
                    ((struct class_1466d8180 *)(v8))->ctor(((void *)(this->f0x320_64)), ((void *)(v14)), v9);
                    return v8;
                }
            }
            v14 = 0;
            ((struct class_1466d8180 *)(v8))->ctor(((void *)(this->f0x320_64)), ((void *)(v14)), v9);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
