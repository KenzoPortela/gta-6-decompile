#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f67a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void sub_141f67a00(void *a1, uint32_t a2)
{
    uint64_t v1, v3;
    void *v2;

    v1 = 0;
    do {
        v2 = a1 + v1;
        if (*(uint16_u *)(v2 + 50) == 0) goto continue_b2;
        v3 = *(uint64_u *)(v2 + 40);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    continue_b2:
        sub_144fb0750(*(uint64_u *)(v2 + 16));
        sub_144fb0750(*(uint64_u *)(v2 + 8));
        sub_144fb0750(*(uint64_u *)v2);
        v1 = v1 + 152;
    } while ((uint64_t)a2 * 152 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
