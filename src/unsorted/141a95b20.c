#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a95b20.h"
#include "unsorted/140155dd0.h"
#include "unsorted/144d9a260.h"

void sub_141a95b20(void *a1, uint32_t a2)
{
    uint64_t v1, v4;
    void *v2, *v3;
    uint16_t v5;

    v1 = 0;
    do {
        v2 = a1 + v1;
        v3 = v2 + 64;
        v4 = *(uint64_u *)v3;
        *(uint32_u *)(v2 + 60) = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        *(uint32_u *)(v2 + 56) = 0;
        *(uint64_u *)v3 = 0;
        v5 = *(uint16_u *)(v2 + 18);
        if (v5 != 0) {
            sub_140155dd0(*(uint64_u *)(v2 + 8), v5);
        }
        v1 = v1 + 88;
    } while ((uint64_t)a2 * 88 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
