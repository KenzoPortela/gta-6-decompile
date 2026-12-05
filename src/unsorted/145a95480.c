#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a95480.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/144d9a260.h"

void sub_145a95480(void *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v8;
    void *v2, *v3, *v5, *v7;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = a1 + v1;
        *(uint32_u *)(v2 + 148) = 0;
        v3 = v2 + 152;
        v4 = *(uint64_u *)v3;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint32_u *)(v2 + 144) = 0;
        *(uint64_u *)v3 = 0;
        sub_140cb9ac0(a1 + 72 + v1);
        v5 = v2 + 80;
        v6 = *(uint64_u *)v5;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint64_u *)v5 = 0;
        sub_140cb9ac0(a1 + 56 + v1);
        v7 = v2 + 64;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint64_u *)v7 = 0;
        v1 = v1 + 248;
        if ((uint64_t)a2 * 248 == v1) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
