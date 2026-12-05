#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1436cd410.h"
#include "unsorted/144d9a260.h"

void sub_1436cd410(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v7, v9, v11;
    void *v3, *v4, *v6, *v8, *v10;

    v1 = a2;
    v2 = 0;
    do {
        v3 = a1 + v2;
        *(uint32_u *)(v3 + 132) = 0;
        v4 = v3 + 136;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v3 + 128) = 0;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(v3 + 116) = 0;
        v6 = v3 + 120;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(v3 + 112) = 0;
        *(uint64_u *)v6 = 0;
        *(uint32_u *)(v3 + 84) = 0;
        v8 = v3 + 88;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(uint32_u *)(v3 + 80) = 0;
        *(uint64_u *)v8 = 0;
        *(uint32_u *)(v3 + 60) = 0;
        v10 = v3 + 64;
        v11 = *(uint64_u *)v10;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(uint32_u *)(v3 + 56) = 0;
        *(uint64_u *)v10 = 0;
        v2 = v2 + 144;
    } while ((v1 << 4) + (v1 << 7) != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
