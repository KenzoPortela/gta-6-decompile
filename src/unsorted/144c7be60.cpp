#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c7be60.h"
#include "unsorted/140001000.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/141ab0c80.h"
#include "unsorted/144c7bda0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/145227760.h"

void class_14670ff60::vf41()
{
    struct s_144c7be60_32 *v1;
    struct s_144c7be60_33 *v2;
    uint64_t v3, v4;
    void *v5;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_144c7be60_34 *v13;
    uint64_t local_10;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_10);
    v1 = (struct s_144c7be60_32 *)local_10;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)VCALL(v1, 17)(v1)   == 0) {
        return;
    }
    v2 = (struct s_144c7be60_33 *)sub_144dd0bd0(v1->f0x110_32);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144d9fa40(v2->f0x9c_32);
    if (v3 == 0) {
        return;
    }
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v5 = (void *)(v3 + v4);
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = ((struct s_141ab0c80_33 *)(*(ptr_u *)(v3 + ((uint64_t)v7 << 3) + 160)));
    if (v13 != NULL) {
        v13->f0x9a_8 = 0;
        v13->f0xa0_32 = 0;
        v13->f0xa6_8 = 0;
        v13->f0xe2_8 = v13->f0xe2_8 | 0xb;
    }
    return;
}
