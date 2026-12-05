#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144695ec0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1426edac0.h"
#include "unsorted/144695e10.h"
#include "unsorted/1450e0d10.h"

struct class_14665e680 *class_14665e680::vf4()
{
    struct s_144695ec0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_14665e680 *v8;
    uint32_t v9;
    uint8_t local_28[8];
    uint8_t local_20[16];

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
            v8 = ((struct class_14665e680 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x128_32;
            *(uint32_u *)local_28 = 0;
            *(uint32_u *)&local_28[4] = v9;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_20)), 0);
            ((struct class_14665e680 *)(v8))->ctor(((struct s_140001550_33 *)(local_28)));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
