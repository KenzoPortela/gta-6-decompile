#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f65320.h"
#include "unsorted/144d9a260.h"

void sub_141f65320(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = a2;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 490) == 0) goto continue_b2;
        v4 = *(uint64_u *)(v3 + 480);
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    continue_b2:
        v2 = v2 + 520;
    } while ((v1 << 9) + (v1 << 3) != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
