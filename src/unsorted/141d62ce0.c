#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d62ce0.h"
#include "unsorted/14203ff00.h"
#include "unsorted/144d9a260.h"

void sub_141d62ce0(uint64_t a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 8;
    for (;;) {
        sub_14203ff00(a1 + v1);
        if ((uint64_t)a2 * 0xfffffffffffffeb0 + v1 != -328) {
            v1 = v1 + 336;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
