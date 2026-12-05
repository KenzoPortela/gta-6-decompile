#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145eb5d20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145eb5cd0.h"

void sub_145eb5d20(void *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint16_t v3;

    v1 = 0;
    do {
        v2 = a1 + v1;
        v3 = *(uint16_u *)(v2 + 10);
        if (v3 != 0) {
            sub_145eb5cd0(*(uint64_u *)v2, v3);
        }
        v1 = v1 + 16;
    } while ((uint64_t)a2 << 4 != v1);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
