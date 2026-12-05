#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446644d0.h"
#include "unsorted/1437abed0.h"
#include "unsorted/144eda0b0.h"

void sub_1446644d0(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    if ((a2 & 1) != 0) {
        v1 = sub_144eda700(a1);
        if (v1 != 0) {
            v2 = (void *)(v1 + 0xf870);
            sub_1437abf50(v2);
            sub_1437abfd0(v2); return;
        }
    }
    return;
}
