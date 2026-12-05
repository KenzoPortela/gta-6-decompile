#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145765f60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145eb5d20.h"

void sub_145765f60(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint16_t v3;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = a1 + v1;
        v3 = *(uint16_u *)(v2 + 10);
        if (v3 != 0) {
            sub_145eb5d20(*(uint64_u *)v2, v3);
        }
        v1 = v1 + 16;
        if ((uint64_t)a2 << 4 == v1) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
