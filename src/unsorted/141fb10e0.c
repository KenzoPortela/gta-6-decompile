#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb10e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/144da6540.h"
#include "unsorted/14501bbd0.h"

uint64_t sub_141fb10e0(struct s_141fb10e0_0 *a1)
{
    struct s_141fb10e0_32 *v1;
    uint32_t v2;
    struct s_141fb10e0_34 *v3;
    uint8_t v4;

    v1 = (struct s_141fb10e0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v1 = (struct s_141fb10e0_32 *)sub_144da6540(v1->f0x9c_32);
        if (v1 == NULL) {
            v2 = 0;
        } else {
            v3 = *(ptr_u *)((void *)v1 + 4296);
            if (v3 == NULL) {
                v2 = 0;
            } else {
                v1 = (struct s_141fb10e0_32 *)sub_14501bbd0(v3->f0xfc0_32, v3->f0x1010_8);
                if ((uint8_t)(uint64_t)v1 == 0) {
                    v2 = 0;
                } else {
                    v4 = v3->f0x1028_8 & 4;
                    v1 = (struct s_141fb10e0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | v4);
                    if (v4 != 0) {
                        v2 = a1->f0x3c_32 != 0;
                    } else {
                        v2 = 0;
                    }
                }
            }
        }
    }
    a1->f0x3c_32 = v2;
    a1->f0x40_32 = 0;
    return (uint64_t)v1;
}
