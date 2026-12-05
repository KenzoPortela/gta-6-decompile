#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bb9000.h"
#include "unsorted/144d9a260.h"

void sub_145bb9000(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v7;
    void *v2, *v4, *v6;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = a1 + v1;
        if (*(uint16_u *)(v2 + 690) != 0) {
            v3 = *(uint64_u *)(v2 + 680);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        *(uint32_u *)(v2 + 92) = 0;
        v4 = v2 + 96;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v2 + 88) = 0;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(v2 + 12) = 0;
        v6 = v2 + 16;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(v2 + 8) = 0;
        *(uint64_u *)v6 = 0;
        v1 = v1 + 696;
        if ((uint64_t)a2 * 696 == v1) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
