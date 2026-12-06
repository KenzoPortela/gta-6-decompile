#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419752b0.h"
#include "unsorted/142e5a800.h"
#include "unsorted/144d9a260.h"

void sub_1419752b0(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 3) * 0xfffffffffffffffd;
    v2 = 8;
    for (;;) {
        sub_142e5a800(a1 + v2);
        if (v1 + v2 != -16) {
            v2 = v2 + 24;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
