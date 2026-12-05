#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142040710.h"
#include "unsorted/140001000.h"
#include "unsorted/140040480.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140c81290.h"
#include "unsorted/141195380.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f9fd70.h"

void class_1464caef0::vf162()
{
    uint32_t v1, v4, v5, v9;
    uint64_t v2, v6, v10;
    struct s_142040710_32 *v3;
    struct s_140c83160_0 *v7;
    void *v8;
    struct s_142040710_33 *v11;
    uint8_t local_38[16];

    this->f0xab9_8 = 0;
    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        return;
    }
    v7 = ((struct s_140040480_0 *)(*(ptr_u *)&g_14a9b3e18));
    *(uint128_t *)local_38 = 0;
    sub_140c83160(v7, v6 + (uint32_t)v2 * v3->f0x8_32, ((struct s_140003fc0_0 *)(local_38)), this->f0x24_32);
    v8 = *(ptr_u *)&local_38[8];
    v9 = *(uint32_u *)&local_38[4];
    if (v9 != 0) {
        v10 = 0;
        do {
            v11 = ((struct class_1464de9c0 *)(*(ptr_u *)(((char *)(v8)) + v10)));
            if ((uint8_t)sub_144f9fed0(v11) != 0 || v11->f0x70_32 == 23) {
                this->f0xab9_8 = 1;
            }
            v10 = v10 + 8;
        } while ((uint64_t)v9 << 3 != v10);
    }
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    return;
}
