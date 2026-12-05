#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446bd840.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/141495030.h"
#include "unsorted/141bd6660.h"
#include "unsorted/14576f300.h"

struct class_14666aed0 *class_14666aed0::vf4()
{
    struct s_1446bd840_32 *v1;
    uint64_t v2, v3, v4, v6, v11;
    bool v5;
    void *v7;
    struct class_14666aed0 *v8;
    uint32_t v9, v10, v13, v14;
    struct s_1446bd840_33 *v12;
    struct s_141bd6660_1 *v15;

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
            v8 = ((struct class_14666aed0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x128_32;
            v10 = this->f0x158_32;
            v11 = (uint64_t)v9 & 0x1ffff;
            if (v11 != 0x1ffff) {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v12 != NULL) {
                    v13 = v12->f0x30_32;
                    v14 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                    v15 = (struct s_141bd6660_1 *)((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | ((v14 & v13) ^ v13)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0);
                    ((struct class_14666aed0 *)(v8))->ctor(v15, v10);
                    return v8;
                }
            }
            v15 = NULL;
            ((struct class_14666aed0 *)(v8))->ctor(v15, v10);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
