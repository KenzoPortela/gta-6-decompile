#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ebaf00.h"
#include "unsorted/144d9a260.h"

void sub_145ebaf00(void *a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = a1 + v1;
        if (*(uint16_u *)(v2 + 74) != 0) {
            v3 = *(uint64_u *)(v2 + 64);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        v1 = v1 + 88;
        if ((uint64_t)a2 * 88 == v1) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
