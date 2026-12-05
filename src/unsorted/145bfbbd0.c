#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bfbbd0.h"
#include "unsorted/144d9a260.h"

void sub_145bfbbd0(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5;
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
        if (*(uint16_u *)(v2 + 58) != 0) {
            v3 = *(uint64_u *)(v2 + 48);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        if (*(uint16_u *)(v2 + 42) != 0) {
            v4 = *(uint64_u *)(v2 + 32);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)(v2 + 26) != 0) {
            v5 = *(uint64_u *)(v2 + 16);
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
        }
        v1 = v1 + 64;
        if ((uint64_t)a2 << 6 == v1) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
