#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d32540.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000a690.h"
#include "unsorted/140de50d0.h"
#include "unsorted/1414f2170.h"
#include "unsorted/144edc640.h"

void class_146374ef0__vf7(uint64_t a1, struct s_142d32540_1 *a2, struct s_142d32540_2 *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_142d32540_32 *v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = (struct s_142d32540_32 *)sub_1414f2740(a3->f0x0_64, a3->f0x8_32);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_140de5ee0(a2->f0x9c_32);
    if (v3 != 0) {
        if (sub_144edc640(v2->f0x9c_32) != 0) {
            v4 = v3 + (uint64_t)v1 * 1392 + 1450;
            if (*(uint8_t *)v4 == 1) {
                VCALL(v2, 57)(v2, 0);
                *(uint8_t *)v4 = 0;
            }
        }
    }
    return;
}
