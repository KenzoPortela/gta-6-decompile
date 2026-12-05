#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443f85b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1430b0cf0.h"
#include "unsorted/1443f8540.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14512aa90.h"

int8_t class_146618eb0::vf4(struct s_1443f85b0_1 *a2)
{
    struct s_14512aa90_0 *v1;
    struct s_1443f85b0_32 *v2;
    uint64_t v3, v5, v9;
    uint32_t v4, v7, v8;
    struct s_1443f85b0_33 *v6;

    v1 = (struct s_14512aa90_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443f85b0_32 *)a2->f0x50_64;
    if (v2 == NULL || v2->f0x10_32 != 175) {
        return 0;
    }
    v3 = ((uint64_t)(sub_14512aa90(v1, __noarg, __noarg, __noarg)));
    v4 = v2->f0x130_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 != 0x1ffff) {
        v6 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 != NULL) {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v9 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
            if (v3 == v9) {
                return 1;
            }
            return 0;
        }
    }
    v9 = 0;
    if (v3 == v9) {
        return 1;
    }
    return 0;
}
