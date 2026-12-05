#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f12080.h"
#include "unsorted/1418abd90.h"
#include "unsorted/144f61e40.h"

void class_14639f2f0::vf18(void *a2, void *a3, void *a4)
{
    uint16_t v1;
    void *v2, *v5, *v7, *v9;
    uint64_t v3, v6, v8, v10;
    struct s_142f12080_32 *v4;

    *(uint8_t *)a4 = *(uint8_t *)a4 | this->f0x14_8;
    v1 = this->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x20_64;
    v3 = 0;
    do {
        v4 = ((struct s_142f12080_32 *)(*(ptr_u *)(((char *)(v2)) + v3)));
        if (v4 == NULL) goto continue_b15;
        if ((uint8_t)sub_144f61e40((uint8_t)v4->f0x10_32) != 0) goto continue_b15;
        v5 = (void *)v4->f0x8_64;
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = VCALL(v5, 46)(v5);
            if ((uint32_t)v6 != 1) {
                v7 = (void *)v4->f0x8_64;
                if (v7 != NULL) {
                    v8 = VCALL(v7, 47)(v7);
                    v9 = (void *)v4->f0x8_64;
                    *(uint32_u *)a2 = *(uint32_u *)a2 + (uint32_t)v8;
                    if (v9 == NULL) {
                        v6 = (uint32_t)v6;
                    } else {
                        v10 = VCALL(v9, 50)(v9);
                        v6 = (uint32_t)v6;
                        if ((uint8_t)v10 != 0) {
                            *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
                        }
                    }
                }
            } else if ((v4->f0x10_8 & 1) != 0) {
                v6 = 1;
                *(uint32_u *)a2 = *(uint32_u *)a2 + 1;
            } else {
                v6 = 1;
            }
        }
        *(uint32_u *)a3 = *(uint32_u *)a3 + (uint32_t)v6;
    continue_b15:
        v3 = v3 + 8;
    } while ((uint32_t)v1 << 3 != v3);
    return;
}
