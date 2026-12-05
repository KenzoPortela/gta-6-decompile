#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142828d30.h"
#include "unsorted/140001000.h"
#include "unsorted/140040480.h"
#include "unsorted/14025cfe0.h"
#include "unsorted/144e72cf0.h"
#include "unsorted/1451ae730.h"
#include "unsorted/1452340d0.h"
#include "unsorted/1452efd70.h"
#include "unsorted/1453219e0.h"

int32_t sub_142828d30(struct s_142828d30_0 *a1)
{
    uint64_t rbx;
    struct s_1453219e0_0 *v1;
    uint64_t v2, v4, v10, v15, v16;
    uint32_t v3, v6, v7, v8, v17;
    struct s_142828d30_32 *v5;
    void *v9, *v11, *v12;
    uint8_t v13, v14;
    struct s_145234970_0 *v18;

    if (a1->f0x24_32 == 0) {
        rbx = 0;
        return rbx;
    }
    v1 = (void *)a1 + 160;
    v2 = 0;
    do {
        if ((uint8_t)sub_1453219e0(v1) == 0) goto continue_b16;
        v3 = *(uint32_u *)((void *)v1 - 40);
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_b16;
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 == NULL) goto continue_b16;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        v7 = (v6 >> 17) & 0x3ff;
        if (v7 != v3 >> 22) goto continue_b16;
        v8 = v5->f0x30_32;
        if ((v6 & v8) != v8) goto continue_b16;
        v9 = (void *)v5->f0x0_64;
        if (v9 == NULL) goto continue_b16;
        v10 = (uint32_t)v4 * v5->f0x8_32;
        v11 = v9 + v10;
        v12 = v11 + 48;
        v13 = *(uint8_t *)v12;
        if (v13 != 3) {
            v14 = v13;
        } else {
            v15 = sub_1451ae730(v11, __noarg, __noarg, v7);
            if (v15 != 0) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
                return rbx;
            }
            v14 = *(uint8_t *)v12;
        }
        if (v14 != 2) goto continue_b16;
        v16 = sub_145234970(v11, 0, 0);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (v16 != 0) {
            return rbx;
        }
        v17 = *(uint32_u *)(v11 + 156);
        if ((uint8_t)sub_1452efd70(v17) == 0) goto continue_b16;
        v18 = (struct s_145234970_0 *)sub_144e72cf0(v17);
        if (v18 != NULL) {
            if (sub_145234970(v18, 0, 0) != 0) {
                return rbx;
            }
        }
    continue_b16:
        v2 = v2 + 1;
        v1 = (void *)v1 + 192;
    } while (v2 < a1->f0x24_32);
    rbx = 0;
    return rbx;
}
