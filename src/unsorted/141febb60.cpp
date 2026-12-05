#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141febb60.h"
#include "unsorted/14000aa70.h"
#include "unsorted/141d24f50.h"
#include "unsorted/145ab1680.h"

void class_1463a38c0::vf1(struct s_141febb60_1 *a2)
{
    struct s_141febb60_32 *v1;
    struct s_141febb60_33 *v2;
    uint32_t v3, v5, v6, v7, v14, v17;
    void *v4, *v11, *v13, *v16;
    uint64_t v8, v9, v12, v15;
    uint16_t v10;

    v1 = (struct s_141febb60_32 *)a2->f0x8_64;
    v2 = (struct s_141febb60_33 *)v1->f0x38_64;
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
    v11 = (void *)v2->f0x30_64;
    v12 = v9 + 16;
    do {
        v13 = ((char *)(v4)) + v12;
        v14 = *(uint32_u *)v13;
        v15 = 0;
        do {
            if (*(uint32_u *)(((char *)(v11)) + (v15 << 3)) != v14) goto continue_141febc0f;
            if ((uint8_t)sub_145ab1680(((struct s_1400df830_33 *)(v1->f0x30_64))) == 0) break;
            v16 = ((char *)(v13)) + 8;
            *(uint64_u *)v16 = *(uint64_u *)v16 + v1->f0x18_64;
            break;
        continue_141febc0f:
            v15 = v15 + 1;
        } while (v10 != v15);
        if (v6 == v5) {
            v17 = v5;
            goto continue_b17;
        }
        v17 = v6 + 1;
        for (;;) {
            if (v17 >= v5) {
                if (v17 == v5) {
                    v17 = v5;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf)))) break;
            v17 = v17 + 1;
        }
    continue_b17:
        v12 = (uint64_t)(v17 >> 4) * 400 + (v17 & 0xf) * 24 + 16;
        v6 = v17;
    } while (v12 != v8 + 16);
    return;
}
