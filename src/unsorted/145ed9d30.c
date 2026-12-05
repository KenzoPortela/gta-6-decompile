#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ed9d30.h"
#include "unsorted/144d9a260.h"

void sub_145ed9d30(void *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5;
    void *v2;

    v1 = 0;
    do {
        v2 = a1 + v1;
        if (*(uint16_u *)(v2 + 50) != 0) {
            v3 = *(uint64_u *)(v2 + 40);
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
        }
        if (*(uint16_u *)(v2 + 34) != 0) {
            v4 = *(uint64_u *)(v2 + 24);
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        if (*(uint16_u *)(v2 + 18) == 0) goto continue_b6;
        v5 = *(uint64_u *)(v2 + 8);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    continue_b6:
        v1 = v1 + 56;
    } while ((uint64_t)a2 * 56 != v1);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
