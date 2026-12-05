#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d24f50.h"
#include "unsorted/14000aa70.h"
#include "unsorted/145ab1680.h"

void class_1463a38c0::vf3(struct s_141d24f50_1 *a2)
{
    struct s_141d24f50_32 *v1;
    struct s_141d24f50_33 *v2;
    uint32_t v3, v5, v6, v7, v15, v21;
    void *v4, *v12, *v14, *v17, *v18;
    uint64_t v8, v9, v11, v13, v16, v19, v20;
    uint16_t v10;

    v1 = (struct s_141d24f50_32 *)a2->f0x8_64;
    v2 = (struct s_141d24f50_33 *)v1->f0x38_64;
    if (v2 == NULL) {
        return;
    }
    v3 = this->f0x30_32;
    v4 = (void *)this->f0x38_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = (uint64_t)(v3 & 0xfffffff) * 400;
    v9 = (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf) * 24;
    if (v9 == v8) {
        return;
    }
    v10 = v2->f0x38_16;
    if (v10 == 0) {
        return;
    }
    v11 = a2->f0x10_64;
    v12 = (void *)v2->f0x30_64;
    v13 = v9 + 16;
    do {
        v14 = ((char *)(v4)) + v13;
        v15 = *(uint32_u *)v14;
        v16 = 0;
        do {
            if (*(uint32_u *)(((char *)(v12)) + (v16 << 3)) != v15) goto continue_141d2500f;
            if ((uint8_t)sub_145ab1680(((struct s_1400df830_33 *)(v1->f0x30_64))) != 0) {
                v17 = ((char *)(v14)) + 8;
                *(uint64_u *)v17 = *(uint64_u *)v17 + v11;
                break;
            }
            if ((a2->f0x24_8 & 0x18) == 0) break;
            v18 = ((char *)(v14)) + 8;
            v19 = *(uint64_u *)v18;
            v20 = v1->f0x18_64;
            if (v19 >= v20) {
                *(uint64_u *)v18 = v19 - v20;
                break;
            }
            *(uint64_u *)v18 = 0;
            break;
        continue_141d2500f:
            v16 = v16 + 1;
        } while (v10 != v16);
        if (v6 == v5) {
            v21 = v5;
            goto continue_b17;
        }
        v21 = v6 + 1;
        for (;;) {
            if (v21 >= v5) {
                if (v21 == v5) {
                    v21 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) break;
            v21 = v21 + 1;
        }
    continue_b17:
        v13 = (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf) * 24 + 16;
        v6 = v21;
    } while (v13 != v8 + 16);
    return;
}
