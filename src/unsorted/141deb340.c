#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141deb340.h"
#include "unsorted/142057b90.h"
#include "unsorted/144d9a260.h"

void sub_141deb340(uint64_t a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 8;
    for (;;) {
        sub_142057b90(a1 + v1);
        if ((uint64_t)((uint32_t)a2 << 3) * 0xfffffffffffffffd + v1 != -16) {
            v1 = v1 + 24;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
