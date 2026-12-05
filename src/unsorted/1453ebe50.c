#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453ebe50.h"
#include "unsorted/1405db2b0.h"
#include "unsorted/140810f10.h"
#include "unsorted/1453ebea0.h"

void sub_1453ebe50(struct class_1463da560 *a1)
{
    uint16_t v1;
    uint8_t v2;

    v1 = a1->f0x10_16;
    if (v1 == 4) {
        v2 = a1->f0x12_16 == 0;
    } else {
        v2 = 0;
    }
    if (v1 != 3 && v2 == 0 && v1 >= 2 && a1->f0x60_32 != 0) {
        sub_140813660(a1, 0);
    }
    sub_1453ebea0(a1); return;
}
