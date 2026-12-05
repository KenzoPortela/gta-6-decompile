#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d62c80.h"
#include "unsorted/1436ccd30.h"
#include "unsorted/144d9a260.h"

void sub_141d62c80(uint64_t a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 8;
    for (;;) {
        sub_1436ccd30(a1 + v1);
        if ((uint64_t)((uint32_t)a2 << 3) * 0xfffffffffffffffb + v1 != -32) {
            v1 = v1 + 40;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
