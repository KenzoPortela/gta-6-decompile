#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d12d90.h"
#include "unsorted/144d9a260.h"

void sub_141d12d90(void *a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;

    if (a2 == 0) {
        if (a1 == NULL) {
            return;
        }
        sub_144d9c130(a1); return;
    }
    v1 = 0;
    do {
        v2 = a1 + v1;
        if (*(uint16_u *)(v2 + 34) == 0) goto continue_b5;
        v3 = *(uint64_u *)(v2 + 24);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    continue_b5:
        v1 = v1 + 56;
    } while ((uint64_t)a2 * 56 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
