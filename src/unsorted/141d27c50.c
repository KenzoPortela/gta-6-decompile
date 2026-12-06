#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d27c50.h"
#include "unsorted/1436cb350.h"
#include "unsorted/144d9a260.h"

void sub_141d27c50(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 3) * 0xfffffffffffffff7;
    v2 = 8;
    for (;;) {
        sub_1436cb350(a1 + v2);
        if (v1 + v2 != -64) {
            v2 = v2 + 72;
        } else {
            break;
        }
    }
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
