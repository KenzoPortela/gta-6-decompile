#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c92030.h"
#include "unsorted/140001000.h"
#include "unsorted/14006d200.h"
#include "unsorted/1406578a0.h"
#include "unsorted/141191450.h"
#include "unsorted/144839e20.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144f7bd40.h"
#include "unsorted/145227760.h"

void class_14670cd30::sub_144c92030(uint8_t a2)
{
    void *v1, *v5, *v13;
    struct s_144c92030_32 *v2;
    uint64_t v3, v4, v15;
    uint8_t v6, v7, v8, v9, v10, v11, v12;
    struct s_144c92030_33 *v14;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_144c92030_32 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
    if (v2 != NULL) {
        v3 = sub_144d9fa40(v2->f0x9c_32);
        if (v3 != 0) {
            v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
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
                                if (v12 == 30) goto L_b14;
                                v7 = v12;
                            }
                        }
                    }
                }
            }
            v13 = *(ptr_u *)(v3 + ((uint64_t)v7 << 3) + 160);
            if (v13 != NULL) {
                v14 = (struct s_144c92030_33 *)this->f0x8_64;
                v15 = ((uint64_t)*(uint32_u *)v14->f0x48_64 << 32) | v14->f0x38_32;
                if (v15 != 0) {
                    if (v14->f0x3d_8 != 1) {
                        if (this->f0x99_8 == 1) {
                            sub_144f7bd40(((struct s_1400716e0_0 *)(((char *)(v13)) + 168)), v15, this->f0x98_8, 2);
                        }
                    } else {
                        sub_144839e20(((struct s_1400716e0_0 *)(((char *)(v13)) + 168)), v15, 2);
                    }
                }
            }
        }
    }
L_b14:
    if (a2 == 0) {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_20);
        sub_141191450(((struct s_141191450_0 *)(local_20)), this);
    }
    return;
}
