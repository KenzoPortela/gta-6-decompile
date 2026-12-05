#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a17400.h"
#include "unsorted/144d9a260.h"

void sub_145a17400(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a2;
    v2 = 0;
    for (;;) {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 42) != 0) {
            v4 = *(uint64_u *)(v3 + 32);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        v2 = v2 + 48;
        if ((v1 << 4) + (v1 << 5) == v2) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
