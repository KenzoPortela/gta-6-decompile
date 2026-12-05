#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a19a90.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14005b0b0.h"
#include "unsorted/140dd1620.h"
#include "unsorted/141a267b0.h"
#include "unsorted/141cc8570.h"
#include "unsorted/141cc8640.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e634f0.h"
#include "unsorted/1450bb4a0.h"

int32_t sub_145a19a90(struct s_145a19a90_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint8_t v1;
    void *v2;
    uint32_t v3, v6;
    struct s_145a19a90_32 *v4;
    struct class_146535450 *v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8;
    if (v1 == 2) {
        return sub_141cc8570(a1);
    }
    if (v1 != 3) {
        if (v1 == 4) {
            if ((uint8_t)((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->class_14633e180__vf124_off1(10.0f, 1, 0.0, 0, 0, 0, a2, 0, 0) != 0) {
                return (rsi & 0xffffffffffffff00) | 1;
            }
            v2 = (void *)sub_1450bb780(a1->f0x9c_32);
            if (v2 != NULL) {
                VCALL(v2, 59)(v2, 1, 2, 0);
                return 0;
            }
        }
    } else {
        v3 = a1->f0x9c_32;
        v4 = (struct s_145a19a90_32 *)sub_144e23bb0(v3);
        if (v4 == NULL || (v4->f0x10_8 & 3) == 0) {
            v5 = (struct class_146535450 *)sub_144e63d10(v3);
            if (v5 != NULL) {
                if ((uint8_t)sub_141cc8640(((struct s_141cc8640_0 *)(v5)), 10.0f, 1, 0, 1) == 0) {
                    ((struct class_146535450 *)(v5))->vf59(1, 2, 0);
                    v6 = 0;
                } else {
                    v6 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
                }
                return v6;
            }
        }
    }
    return 0;
}
