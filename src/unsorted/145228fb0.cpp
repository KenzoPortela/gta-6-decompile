#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145228fb0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14008e810.h"
#include "unsorted/1401ef950.h"
#include "unsorted/140269d30.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14049e200.h"
#include "unsorted/140c2e350.h"
#include "unsorted/144f97130.h"

void *sub_145228fb0(struct s_145228fb0_0 *a1)
{
    void *v1, *v8;
    struct s_145228fb0_32 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    struct class_14633d7c0 *v9, *v12;
    uint32_t v10, v11;

    v1 = (void *)a1->f0xa10_64;
    if (v1 != NULL) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6cae0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v1 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v1);
            }
            ((struct class_1463cbb20 *)((struct class_1463cbb20 *)v1))->ctor();
            v9 = (struct class_14633d7c0 *)a1->f0xa18_64;
            if (v9 != NULL) {
                v10 = v9->f0x8_32;
                v9->f0x8_32 = v10 - 1;
                if (v10 == 1) {
                    v9->vt->vf1(v9);
                    v11 = v9->f0xc_32;
                    v9->f0xc_32 = v11 - 1;
                    if (v11 == 1) {
                        v9->vt->vf2(v9);
                    }
                }
            }
            a1->f0xa10_64 = (uint64_t)v1;
            if (v1 != NULL) {
                v12 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v12 != NULL) {
                    v12->f0x8_64 = 0x100000001;
                    v12->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v12->f0x10_64 = (uint64_t)v1;
                    a1->f0xa18_64 = (uint64_t)v12;
                    return v1;
                }
            }
            v12 = NULL;
            a1->f0xa18_64 = (uint64_t)v12;
            return v1;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
