#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416a9610.h"
#include "unsorted/140c714b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

void sub_1416a9610(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 * 0xffffffffffffff30;
    v2 = 48;
    for (;;) {
        ((struct class_1466415c0 *)((struct class_1466415c0 *)(a1 + v2)))->dtor();
        if (v1 + v2 != -160) {
            v2 = v2 + 208;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
