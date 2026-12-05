#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e045b0.h"
#include "unsorted/144d9a260.h"

void sub_141e045b0(void *a1, uint16_t a2)
{
    uint64_t v1, v4, v6, v8;
    void *v2, *v3, *v5, *v7;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1 + v1;
        *(uint32_u *)(v2 + 76) = 0;
        v3 = v2 + 80;
        v4 = *(uint64_u *)v3;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint32_u *)(v2 + 72) = 0;
        *(uint64_u *)v3 = 0;
        *(uint32_u *)(v2 + 60) = 0;
        v5 = v2 + 64;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)(v2 + 56) = 0;
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(v2 + 28) = 0;
        v7 = v2 + 32;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)(v2 + 24) = 0;
        *(uint64_u *)v7 = 0;
        v1 = v1 + 96;
    } while ((uint64_t)((uint32_t)a2 << 5) * 3 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
