#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d670f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0780.h"

void sub_141d670f0(uint64_t a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 8;
    for (;;) {
        sub_144fb0780(a1 + v1);
        if ((uint64_t)((uint32_t)a2 << 4) * 0xfffffffffffffffd + v1 != -40) {
            v1 = v1 + 48;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
