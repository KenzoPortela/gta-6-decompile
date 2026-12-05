#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a95a00.h"
#include "unsorted/141a95a50.h"
#include "unsorted/144d9a260.h"

void sub_141a95a00(void *a1, uint16_t a2)
{
    uint64_t v1;
    void *v2;

    if (a2 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1 + v1;
        sub_141a95a50(*(uint64_u *)(v2 + 56), *(uint16_u *)(v2 + 66));
        v1 = v1 + 80;
    } while ((uint64_t)((uint32_t)a2 << 4) * 5 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
