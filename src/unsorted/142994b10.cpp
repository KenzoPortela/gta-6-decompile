#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142994b10.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/14003bf10.h"
#include "unsorted/141fba200.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144e6ff70.h"

void class_146309050::vf20(uint32_t a2, struct s_140005030_32 *a3)
{
    uint32_t v1, v2, v4, v7, v9, v12, v13, v14, v16, v17, v18, v19, v21;
    uint64_t v3, v10, v11;
    struct s_142994b10_33 *v5;
    void *v6, *v8, *v15;
    struct s_142994b10_35 *v20;
    uint32_t local_58;
    uint8_t local_54[20];

    *(ptr_u *)&local_54[4] = a3;
    sub_144e6ff70(((struct class_1461ced80 *)(this)), a2, a3);
    v1 = a2 & 0x3fffff;
    *(ptr_u *)&local_54[12] = this;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    if (this->f0xbc_32 <= v2) {
        return;
    }
    v3 = *(uint64_u *)(*(uint64_u *)&local_54[12] + 192) + ((uint64_t)v2 << 4);
    v4 = *(uint32_u *)v3;
    if (v4 == 0) {
        return;
    }
    v5 = ((struct s_140005030_32 *)(*(ptr_u *)&local_54[4]));
    v6 = *(ptr_u *)&g_149dd7c58;
    v7 = *(uint32_u *)&g_149dd7c60;
    v8 = *(ptr_u *)&g_149dd7c48;
    v9 = v5->f0x0_32;
    v10 = v5->f0x4_32;
    local_58 = (*(uint32_u *)&g_149dd7bd4 & 0x3f) << 22;
    v11 = 0;
    v12 = v4;
    do {
        v13 = *(uint32_u *)(*(uint64_u *)(v3 + 8) + (v11 << 2));
        v14 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)(v13 % v7) << 2));
        for (;;) {
            if (v14 != -1) {
                v15 = ((char *)(v8)) + (uint64_t)v14 * 12;
                if (*(uint32_u *)v15 != v13) goto continue_142994bcb;
                v16 = *(uint32_u *)(((char *)(v15)) + 4);
                if (v16 != -1) {
                    v17 = v16 & 0x3fffff;
                    if (v17 != 0x3fffff) {
                        sub_144d9edb0(*(uint32_u *)(*(uint64_u *)&local_54[12] + 8), local_54, v17 | local_58);
                        if ((uint32_t)v10 == v9) {
                            v18 = v9;
                            break;
                        }
                        v19 = *(uint32_u *)local_54;
                        v20 = ((struct s_140001550_33 *)(*(ptr_u *)&local_54[4]));
                        v21 = v10 + 1;
                        v20->f0x4_32 = v21;
                        *(uint32_u *)(((char *)((void *)v20)) + ((uint64_t)(uint32_t)v10 << 2) + 8) = v19;
                        v12 = *(uint32_u *)v3;
                        v18 = v21;
                        break;
                    }
                }
            }
            v18 = v10;
            break;
        continue_142994bcb:
            v14 = *(uint32_u *)(((char *)(v15)) + 8);
        }
        v11 = v11 + 1;
        v10 = v18;
    } while (v11 < v12);
    return;
}
