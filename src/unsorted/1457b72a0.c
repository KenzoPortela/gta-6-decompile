#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457b72a0.h"
#include "unsorted/1428ddd50.h"
#include "unsorted/144d9a260.h"

void sub_1457b72a0(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    void *v3, *v4;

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
        *(uint32_u *)(v3 + 28) = 0;
        v4 = v3 + 32;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v3 + 24) = 0;
        *(uint64_u *)v4 = 0;
        sub_1428ddd50(a1 + 8 + v2);
        v2 = v2 + 48;
        if ((v1 << 4) + (v1 << 5) == v2) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
