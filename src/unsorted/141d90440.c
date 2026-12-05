#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d90440.h"
#include "unsorted/144d9a260.h"

void sub_141d90440(void *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2, *v3;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = 0;
    do {
        v2 = a1 + v1;
        *(uint32_u *)(v2 + 12) = 0;
        v3 = v2 + 16;
        v4 = *(uint64_u *)v3;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint32_u *)(v2 + 8) = 0;
        *(uint64_u *)v3 = 0;
        v1 = v1 + 32;
    } while ((uint64_t)a2 << 5 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
