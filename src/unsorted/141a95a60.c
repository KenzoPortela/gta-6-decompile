#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a95a60.h"
#include "unsorted/140155dd0.h"
#include "unsorted/144d9a260.h"

void sub_141a95a60(void *a1, uint16_t a2)
{
    uint64_t v1;
    void *v2;
    uint16_t v3;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1 + v1;
        v3 = *(uint16_u *)(v2 + 250);
        if (v3 != 0) {
            sub_140155dd0(*(uint64_u *)(v2 + 240), v3);
        }
        v1 = v1 + 256;
    } while ((uint32_t)a2 << 8 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
