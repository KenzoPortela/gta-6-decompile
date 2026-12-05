#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14557c740.h"
#include "unsorted/1407ca390.h"
#include "unsorted/144da42e0.h"
#include "unsorted/1450b59f0.h"

void sub_14557c740(struct class_1465005b0 *a1, uint8_t a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x24_32;
    if ((uint8_t)sub_144da4370(v1) != a2) {
        sub_1450b6bd0(a1);
        v2 = a1->f0x24_32;
    } else {
        v2 = v1;
    }
    a1->f0x24_32 = a2 | v2;
    return;
}
