#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bd7030.h"
#include "unsorted/141bd7090.h"
#include "unsorted/144d9a260.h"

void sub_141bd7030(uint64_t a1, uint16_t a2)
{
    uint64_t v1;

    if (a2 == 0) {
        return;
    }
    v1 = 8;
    for (;;) {
        sub_141bd7090(a1 + v1);
        if ((uint64_t)a2 * 0xfffffffffffffe18 + v1 != -480) {
            v1 = v1 + 488;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
