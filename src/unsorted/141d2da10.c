#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d2da10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145d73400.h"

void sub_141d2da10(uint64_t a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 8;
    for (;;) {
        sub_145d73400(a1 + v1);
        if ((uint64_t)a2 * 0xffffffffffffffa8 + v1 != -80) {
            v1 = v1 + 88;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
