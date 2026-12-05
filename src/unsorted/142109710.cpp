#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142109710.h"
#include "unsorted/140001000.h"
#include "unsorted/14040c660.h"
#include "unsorted/14082eeb0.h"
#include "unsorted/14082f0d0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/1450cb0e0.h"

void class_14665a9a0::vf87()
{
    struct s_142109710_33 *v1;
    uint32_t v2, v4, v6, v7, v10, v16;
    uint64_t v3, v12;
    struct s_142109710_34 *v5;
    void *v8, *v14, *v17;
    int32_t v9, v13;
    struct s_142109710_35 *v11;
    struct s_1450cb0e0_0 *v15;

    v1 = (struct s_142109710_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = this->f0x598_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0x1ffff;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = 0x1ffff;
        } else {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            if (((v6 >> 17) & 0x3ff) != v2 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7)) {
                v4 = 0x1ffff;
            } else {
                v8 = (void *)v5->f0x0_64;
                if (v8 == NULL) {
                    v4 = 0x1ffff;
                } else {
                    v4 = *(uint32_u *)(((char *)(v8)) + (uint32_t)v3 * v5->f0x8_32 + 156);
                    sub_14082f0d0(v1->f0x8_64);
                }
            }
        }
    }
    if ((this->f0xc1_8 & 0x40) == 0) {
        return;
    }
    v9 = v1->f0x3d4_32;
    v10 = (int32_t)(this->f0xd0_32 << 21) >> 5;
    if (v9 >= 1) {
        v11 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
        v12 = (uint32_t)v9;
        do {
            if ((v11->f0x0_32 ^ v10) >= 256) goto continue_1421097dc;
            v13 = v11->f0x4_32;
            if (((uint32_t)v13 & 0x7fffffff) != 0x6f175677) goto continue_1421097dc;
            if (v13 >= 0) {
                if (v11->f0x8_32 != v4) {
                    v14 = ((char *)((void *)v11)) + 8;
                    *(uint32_u *)v14 = v4;
                }
                return;
            }
            v15 = (struct s_1450cb0e0_0 *)v11->f0x8_64;
            if (v15 == NULL) {
                v16 = 0x6f175677;
            } else {
                sub_1450cb0e0(v15, ((char *)((void *)v11)) + 8);
                v16 = v11->f0x4_32 & 0x7fffffff;
            }
            v11->f0x8_64 = 0;
            v11->f0x4_32 = v16;
            v14 = ((char *)((void *)v11)) + 8;
            *(uint32_u *)v14 = v4;
            return;
        continue_1421097dc:
            v11 = ((struct s_14082eeb0_36 *)(((char *)((void *)v11)) + 16));
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    if ((uint32_t)v9 != v1->f0x3d0_32) {
        v1->f0x3d4_32 = v9 + 1;
        v17 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v9 << 4);
        *(uint32_u *)(((char *)(v17)) + 984) = v10 | 0xff;
        *(uint32_u *)(((char *)(v17)) + 988) = 0x6f175677;
        v14 = ((char *)(v17)) + 992;
        if (*(uint32_u *)v14 != v4) {
            *(uint32_u *)v14 = v4;
        }
    }
    return;
}
