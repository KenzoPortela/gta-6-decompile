#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d86c40.h"
#include "unsorted/14015d590.h"
#include "unsorted/144d9a260.h"

void sub_141d86c40(void *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v8, v10;
    void *v2, *v3, *v5, *v7, *v9;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = 0;
    do {
        sub_14015d590(a1 + 456 + v1);
        v2 = a1 + v1;
        v3 = v2 + 464;
        v4 = *(uint64_u *)v3;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint32_u *)(v2 + 456) = 0;
        *(uint64_u *)v3 = 0;
        *(uint32_u *)(v2 + 404) = 0;
        v5 = v2 + 408;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)(v2 + 400) = 0;
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(v2 + 388) = 0;
        v7 = v2 + 392;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)(v2 + 384) = 0;
        *(uint64_u *)v7 = 0;
        *(uint32_u *)(v2 + 236) = 0;
        v9 = v2 + 240;
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        *(uint32_u *)(v2 + 232) = 0;
        *(uint64_u *)v9 = 0;
        v1 = v1 + 512;
    } while ((uint64_t)a2 << 9 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
