#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c2f6d0.h"
#include "unsorted/14079a840.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/142abf290.h"
#include "unsorted/142aeb1e0.h"
#include "unsorted/142afc550.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1451a42f0.h"
#include "unsorted/1453c7f30.h"

uint64_t sub_143c2f6d0(void)
{
    struct s_143c2f6d0_32 *v1;
    struct s_1451a42f0_0 *v2;
    uint32_t v3, v4, v9, v13, v14, v16, v17, v18, v22, v23;
    uint64_t v5, v6, v8, v19, v20, v21;
    void *v7, *v10, *v15;
    struct s_1453c7f30_0 *v11;
    bool v12;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];

    sub_144f61f00(&local_5c);
    v1 = (struct s_143c2f6d0_32 *)sub_144f61f30(local_5c);
    v2 = (struct s_1451a42f0_0 *)v1->f0x268_64;
    if (v2 == NULL) {
        local_68 = 0xfb9ed3d410edb0d9;
        v3 = v1->f0x248_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = v1->f0x250_64;
            v6 = v4 & 0x10edb0d9;
            v7 = (void *)(v5 + (v6 << 4));
            v8 = *(uint64_u *)v7;
            if (v8 != 0xfb9ed3d410edb0d9 && v8 != 0) {
                do {
                    v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v4;
                    v7 = (void *)(v5 + (v6 << 4));
                    v8 = *(uint64_u *)v7;
                } while (v8 != 0 && v8 != 0xfb9ed3d410edb0d9);
            }
            if (v8 != 0) {
                v9 = ((uint64_t)v7 - v5) >> 4;
                for (;;) {
                    if (v3 == v9) break;
                    v10 = (void *)(v5 + ((uint64_t)v9 << 4));
                    if (*(uint64_u *)v10 == 0) goto continue_143c2f7a4;
                    if (v9 == v3) break;
                    v2 = *(ptr_u *)(v10 + 8);
                    v1->f0x268_64 = (uint64_t)v2;
                    if (v2 != NULL) goto L_b18;
                    return 0;
                continue_143c2f7a4:
                    v9 = v9 + 1;
                }
            }
        }
        v2 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0xfb9ed3d410edb0d9);
        if (v2 == NULL) {
            v1->f0x268_64 = 0;
            return 0;
        }
        sub_140c27880((void *)v1 + 584, local_58, &local_68);
        if (*(uint8_t *)&local_58[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v2;
        }
        v1->f0x268_64 = (uint64_t)v2;
    }
L_b18:
    v11 = (struct s_1453c7f30_0 *)sub_140aeb590(*(uint32_u *)&g_147bd1c8c, 0, v2);
    v12 = v11 == NULL;
    if (v12) {
        v13 = 0xffffffff;
    } else {
        v13 = (uint32_t)sub_145171ec0(v11);
    }
    v14 = *(uint32_u *)&g_147bd1c88;
    v15 = *(ptr_u *)&g_147bd1c90;
    v16 = v14 << 4;
    if (v16 == 0) {
        v17 = 0;
    } else {
        v17 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v17 >> 4) * 656 + (v17 & 0xf)))) break;
            v18 = v17 + 1;
            if (v16 == v18) {
                v17 = v16;
                break;
            }
            v17 = v18;
        }
    }
    v19 = (uint64_t)(v14 & 0xfffffff) * 656;
    v20 = (uint64_t)(v17 >> 4) * 656 + (v17 & 0xf) * 40;
    if (v20 != v19) {
        v21 = v20 + 16;
        v22 = 0;
        do {
            sub_1453c7f30(v11, v22, v15 + v21);
            if (v17 == v16) {
                v23 = v16;
                goto continue_b36;
            }
            v23 = v17 + 1;
            for (;;) {
                if (v23 >= v16) {
                    if (v23 == v16) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v23 >> 4) * 656 + (v23 & 0xf)))) goto continue_b36;
                v23 = v23 + 1;
            }
            v23 = v16;
        continue_b36:
            v21 = (uint64_t)(v23 >> 4) * 656 + (v23 & 0xf) * 40 + 16;
            v22 = v22 + 1;
            v17 = v23;
        } while (v21 != v19 + 16);
    }
    if (v12) {
        return 0;
    }
    sub_145171ef0(v13);
    return (uint64_t)v11;
}
