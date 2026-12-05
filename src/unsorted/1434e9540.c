#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1434e9540.h"
#include "unsorted/140005a50.h"
#include "unsorted/1401d5fa0.h"

int8_t sub_1434e9540(struct class_146415300 *a1, int8_t a2, struct s_1434e9540_2 *a3, uint8_t a4)
{
    uint8_t v1;

    v1 = (a2 > -1) | (a4 ^ 1);
    if (v1 == 0) {
        a1->f0x2b0_8 = a1->f0x2b0_8 | 2;
        a1->f0x350_32 = a3->f0x0_32;
        a1->f0x354_32 = a3->f0x4_32;
        a1->f0x358_32 = a3->f0x8_32;
    }
    return v1;
}
