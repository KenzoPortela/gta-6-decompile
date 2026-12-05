#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145badd90.h"
#include "unsorted/1430c5f20.h"
#include "unsorted/144d9a260.h"

void sub_145badd90(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint16_t v5;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = a1 + v1;
        if (*(uint16_u *)(v2 + 50) != 0) {
            v3 = *(uint64_u *)(v2 + 40);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        if (*(uint16_u *)(v2 + 34) != 0) {
            v4 = *(uint64_u *)(v2 + 24);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        v5 = *(uint16_u *)(v2 + 18);
        if (v5 != 0) {
            sub_1430c5f20(*(uint64_u *)(v2 + 8), v5);
        }
        v1 = v1 + 56;
        if ((uint64_t)a2 * 56 == v1) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
