#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cfa530.h"
#include "unsorted/1436cd090.h"
#include "unsorted/144d9a260.h"

void sub_141cfa530(uint64_t a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 8;
    for (;;) {
        sub_1436cd090(a1 + v1);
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
