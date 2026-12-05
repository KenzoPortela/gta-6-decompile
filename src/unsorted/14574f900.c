#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14574f900.h"
#include "unsorted/144d9a260.h"

void sub_14574f900(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5;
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
        if (*(uint16_u *)(v3 + 26) != 0) {
            v4 = *(uint64_u *)(v3 + 16);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)(v3 + 10) != 0) {
            v5 = *(uint64_u *)v3;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        v2 = v2 + 40;
        if ((v1 << 3) + (v1 << 5) == v2) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
