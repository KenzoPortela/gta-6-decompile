#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d2da10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145d73400.h"

void sub_141d2da10(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 * 0xffffffffffffffa8;
    v2 = 8;
    for (;;) {
        sub_145d73400(a1 + v2);
        if (v1 + v2 != -80) {
            v2 = v2 + 88;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
