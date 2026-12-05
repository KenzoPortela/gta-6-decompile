#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e1e6d0.h"
#include "unsorted/141ca8040.h"
#include "unsorted/144d9a260.h"

void sub_141e1e6d0(void *a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = 0;
    do {
        v2 = a1 + v1;
        *(ptr_u *)(v2 + 8) = (void *)&g_14634c598;
        if (*(uint16_u *)(v2 + 50) == 0) goto continue_b4;
        v3 = *(uint64_u *)(v2 + 40);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    continue_b4:
        v1 = v1 + 56;
    } while ((uint64_t)a2 * 56 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
