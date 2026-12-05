#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432d13f0.h"
#include "unsorted/144d9a260.h"

void sub_1432d13f0(void *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v8;
    void *v2, *v3, *v5, *v7;

    v1 = 0;
    do {
        v2 = a1 + v1;
        *(uint32_u *)(v2 + 36) = 0;
        v3 = v2 + 40;
        v4 = *(uint64_u *)v3;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint32_u *)(v2 + 32) = 0;
        *(uint64_u *)v3 = 0;
        *(uint32_u *)(v2 + 20) = 0;
        v5 = v2 + 24;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)(v2 + 16) = 0;
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(v2 + 4) = 0;
        v7 = v2 + 8;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)v2 = 0;
        *(uint64_u *)v7 = 0;
        v1 = v1 + 64;
    } while ((uint64_t)a2 << 6 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
