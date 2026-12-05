#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d67150.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0780.h"

void sub_141d67150(uint64_t a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 40;
    for (;;) {
        sub_144fb0780(a1 + v1);
        if ((uint64_t)((uint32_t)a2 << 3) * 0xfffffffffffffff7 + v1 != -32) {
            v1 = v1 + 72;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
