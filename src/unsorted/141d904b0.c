#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d904b0.h"
#include "unsorted/144d9a260.h"

void sub_141d904b0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    void *v3, *v4;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = a2;
    v2 = 0;
    do {
        v3 = a1 + v2;
        *(uint32_u *)(v3 + 12) = 0;
        v4 = v3 + 16;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v3 + 8) = 0;
        *(uint64_u *)v4 = 0;
        v2 = v2 + 24;
    } while ((v1 << 3) + (v1 << 4) != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
