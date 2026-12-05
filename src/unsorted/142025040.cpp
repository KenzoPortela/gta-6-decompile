#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142025040.h"
#include "unsorted/140001000.h"
#include "unsorted/1406817a0.h"
#include "unsorted/14082eeb0.h"
#include "unsorted/1409edf70.h"
#include "unsorted/144da10f0.h"
#include "unsorted/1450cb0e0.h"

void class_146404350::vf87()
{
    struct s_142025040_33 *v1;
    uint32_t v2, v3, v5, v6, v8, v10, v16;
    struct s_142025040_34 *v4;
    void *v7, *v14, *v17;
    int32_t v9, v13;
    struct s_142025040_35 *v11;
    uint64_t v12;
    struct s_1450cb0e0_0 *v15;

    v1 = (struct s_142025040_33 *)sub_144da10f0(*(uint32_u *)(this->f0x10_64 + 156));
    v2 = this->f0x418_32;
    if (v2 == 0x1ffff) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = 0x1ffff;
        } else {
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                v3 = 0x1ffff;
            } else {
                v3 = *(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156);
            }
        }
    }
    if ((this->f0xc1_8 & 0x40) == 0) {
        return;
    }
    v8 = this->f0xd0_32;
    v9 = v1->f0x3d4_32;
    v10 = ((uint32_t)((int32_t)(v8 << 14) >> 20) & 0xffffff00) | (((uint32_t)((int32_t)(v8 << 18) >> 17) & 0xfffff000) | ((int32_t)(v8 << 21) >> 5));
    if (v9 >= 1) {
        v11 = ((struct s_14082eeb0_36 *)(((char *)((void *)v1)) + 984));
        v12 = (uint32_t)v9;
        do {
            if ((v11->f0x0_32 ^ v10) >= 256) goto continue_142025117;
            v13 = v11->f0x4_32;
            if (((uint32_t)v13 & 0x7fffffff) != 0x106b2112) goto continue_142025117;
            if (v13 >= 0) {
                if (v11->f0x8_32 != v3) {
                    v14 = ((char *)((void *)v11)) + 8;
                    *(uint32_u *)v14 = v3;
                }
                return;
            }
            v15 = (struct s_1450cb0e0_0 *)v11->f0x8_64;
            if (v15 == NULL) {
                v16 = 0x106b2112;
            } else {
                sub_1450cb0e0(v15, ((char *)((void *)v11)) + 8);
                v16 = v11->f0x4_32 & 0x7fffffff;
            }
            v11->f0x8_64 = 0;
            v11->f0x4_32 = v16;
            v14 = ((char *)((void *)v11)) + 8;
            *(uint32_u *)v14 = v3;
            return;
        continue_142025117:
            v11 = ((struct s_14082eeb0_36 *)(((char *)((void *)v11)) + 16));
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    if ((uint32_t)v9 != v1->f0x3d0_32) {
        v1->f0x3d4_32 = v9 + 1;
        v17 = ((char *)((void *)v1)) + ((uint64_t)(uint32_t)v9 << 4);
        *(uint32_u *)(((char *)(v17)) + 984) = v10 | 0xff;
        *(uint32_u *)(((char *)(v17)) + 988) = 0x106b2112;
        v14 = ((char *)(v17)) + 992;
        if (*(uint32_u *)v14 != v3) {
            *(uint32_u *)v14 = v3;
        }
    }
    return;
}
