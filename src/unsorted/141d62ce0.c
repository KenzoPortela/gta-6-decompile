#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d62ce0.h"
#include "unsorted/14203ff00.h"
#include "unsorted/144d9a260.h"

void sub_141d62ce0(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)a2 * 0xfffffffffffffeb0;
    v2 = 8;
    for (;;) {
        sub_14203ff00(a1 + v2);
        if (v1 + v2 != -328) {
            v2 = v2 + 336;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
