#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ed5b60.h"
#include "unsorted/140007210.h"
#include "unsorted/140049600.h"
#include "unsorted/1402ad250.h"
#include "unsorted/14096a6c0.h"
#include "unsorted/141421c80.h"
#include "unsorted/142e614b0.h"
#include "unsorted/142e614d0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144ed5c10.h"
#include "unsorted/144ed5c40.h"
#include "unsorted/144ed5c80.h"

void *sub_144ed5b60(uint64_t a1, uint32_t a2, uint32_t a3)
{
    struct s_144ed5b60_32 *v1;
    struct s_141421c80_0 *v2;
    struct s_144ed5b60_33 *v3;
    struct s_144ed5b60_34 *v4;
    int32_t v5;
    struct s_144ed5b60_35 *v6;
    uint64_t v7;

    v1 = (struct s_144ed5b60_32 *)sub_144ed5c10(a1);
    if (v1 != NULL) {
        if (a2 != 0) {
            v2 = *(ptr_u *)&g_1499f7748;
            if (v2 != NULL) {
                v3 = (struct s_144ed5b60_33 *)sub_141421c80(v2, a2);
                if (v3 != NULL && v3->f0x19_8 == 1) {
                    v4 = (struct s_144ed5b60_34 *)sub_142e614d0(v3->f0x2c_32, v3->f0x30_64, v1->f0x20_32);
                    if (v4 != NULL) {
                        if ((int32_t)a3 >= 0) {
                            v5 = v4->f0xc_32;
                            if (v5 > (int32_t)a3) {
                                v6 = (struct s_144ed5b60_35 *)sub_142e614b0((uint32_t)v5, v4->f0x10_64, a3);
                                if (v6 != NULL) {
                                    return (void *)v6->f0x8_64;
                                }
                            }
                        }
                    }
                }
            }
        }
        v7 = sub_144ed5c80(sub_144db62a0(a1), a3);
        return sub_144ed5c40(v1->f0x3c_32, v1->f0x40_64, (uint32_t)v7);
    }
    return NULL;
}
