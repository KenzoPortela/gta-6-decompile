#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff2130.h"
#include "unsorted/1401a7520.h"
#include "unsorted/1409cc560.h"

void sub_141ff2130(struct class_1463c0050 *a1, uint8_t a2)
{
    uint32_t v1;

    if (a2 != 0) {
        v1 = 0xffffffff;
    } else if ((uint8_t)sub_1409cca30(a1->f0x1e0_64, a1->f0x3f0_64) != 0) {
        v1 = 1;
    } else {
        v1 = 0xffffffff;
    }
    a1->f0x604_32 = v1;
    a1->f0x608_32 = 1;
    return;
}
