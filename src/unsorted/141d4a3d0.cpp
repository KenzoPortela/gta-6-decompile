#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d4a3d0.h"
#include "unsorted/140218100.h"
#include "unsorted/140218f80.h"
#include "unsorted/140b7bb80.h"
#include "unsorted/141af2150.h"
#include "unsorted/144f62370.h"
#include "unsorted/145b11850.h"

void class_1465e3ad0::vf12(void *a2)
{
    struct s_141d4a3d0_32 *v1;
    struct s_141d4a3d0_34 *v2;
    void *v3, *v7, *v8, *v9;
    int64_t v4;
    int32_t v5;
    struct s_141d4a3d0_35 *v6;
    uint32_t v10;
    uint64_t v11;
    uint8_t local_68[40];

    v1 = ((struct s_140218410_32 *)(*(ptr_u *)a2));
    v2 = ((struct s_140218f80_34 *)(*(ptr_u *)(sub_144f62370(((struct class_146696f80 *)(v1->f0x28_64))) + 144)));
    if (v2 == NULL) {
        return;
    }
    v2->f0x540_32 = 0;
    v2->f0x911_8 = 255;
    if ((int32_t)this->f0x280_32 <= 0) {
        return;
    }
    v3 = ((char *)((void *)this)) + 192;
    v4 = 0;
    for (;;) {
        *(ptr_u *)local_68 = (void *)&g_14669f1f0;
        *(ptr_u *)&local_68[8] = v3;
        *(uint8_t *)&local_68[16] = 1;
        sub_140b7bb80(((struct s_1404b09f0_33 *)(v1)), ((uint64_t)(local_68)), 0);
        if (*(uint8_t *)&local_68[16] == 1) {
            v5 = v2->f0x540_32;
            v6 = ((struct s_141d4a3d0_35 *)(*(ptr_u *)&local_68[8]));
            v2->f0x540_32 = v5 + 1;
            v7 = ((char *)((void *)v2)) + (int64_t)v5 * 112;
            v8 = ((char *)(v7)) + 896;
            if (v6 != v8) {
                v9 = ((char *)(v7)) + 900;
                *(uint32_u *)v9 = 0;
                v10 = v6->f0x4_32;
                if (v10 != 0) {
                    v11 = v6->f0x8_64;
                    *(ptr_u *)&local_68[32] = v6;
                    *(uint64_u *)&local_68[24] = v11;
                    sub_145b11850(((struct s_1400262f0_0 *)(v8)), v10);
                    memcpy(((void *)(*(uint64_u *)(((char *)(v7)) + 904))), ((void *)(*(uint64_u *)&local_68[24])), (uint64_t)v10 << 2);
                    v6 = ((struct s_141d4a3d0_35 *)(*(ptr_u *)&local_68[32]));
                    *(uint32_u *)v9 = v10;
                }
            }
            *(uint64_u *)(((char *)(v7)) + 992) = v6->f0x60_64;
            *(v256_u *)(((char *)(v7)) + 960) = *(v256_u *)(((char *)((void *)v6)) + 64);
        }
        v4 = v4 + 1;
        if (v4 >= (int32_t)this->f0x280_32) break;
        v3 = ((char *)(v3)) + 112;
    }
    return;
}
