#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447622c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/142cd8870.h"
#include "unsorted/144762140.h"

struct class_146671fc0 *class_146671fc0::vf4()
{
    struct s_1447622c0_32 *v1;
    uint64_t v2, v3, v4, v6, v11;
    bool v5;
    void *v7;
    struct class_146671fc0 *v8;
    uint32_t v9, v14, v15;
    uint8_t v10;
    struct s_1447622c0_33 *v12;
    struct s_144762140_2 *v13;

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
            v8 = ((struct class_146671fc0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            v9 = this->f0x180_32;
            v10 = this->f0x1b0_8;
            v11 = (uint64_t)v9 & 0x1ffff;
            if (v11 != 0x1ffff) {
                v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
                if (v12 == NULL) {
                    v13 = NULL;
                } else {
                    v14 = v12->f0x30_32;
                    v15 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                    v13 = (struct s_144762140_2 *)((((v9 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0);
                }
            } else {
                v13 = NULL;
            }
            ((struct class_146671fc0 *)(v8))->ctor(((struct s_14048a690_39 *)(((char *)((void *)this)) + 304)), v13, v10);
            *(uint32_u *)(((char *)((void *)v8)) + 440) = this->f0x1b8_32;
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
