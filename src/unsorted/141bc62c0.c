#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bc62c0.h"
#include "unsorted/144d9a260.h"

void sub_141bc62c0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    void *v3, *v4;

    v1 = a2;
    v2 = 0;
    do {
        v3 = a1 + v2;
        *(uint32_u *)(v3 + 20) = 0;
        v4 = v3 + 24;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v3 + 16) = 0;
        *(uint64_u *)v4 = 0;
        v2 = v2 + 40;
    } while ((v1 << 3) + (v1 << 5) != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
